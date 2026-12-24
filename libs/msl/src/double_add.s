// Double-precision addition.
//
// Doubles are passed and returned as two words, low word first (r0 = low, r1 = high; the second operand in r2,
// r3). GetFloatStatus returns the address of the floating-point status word:
//   bits 0-4    sticky flags: 0x01 invalid, 0x04 overflow, 0x08 underflow, 0x10 inexact
//   bits 8-12   the matching trap enables (0x100, 0x400, 0x800, 0x1000)
//   bits 22-23  rounding: 0 nearest even, 0x400000 up, 0x800000 down, both toward zero
// With a trap enabled the routines call a handler (FloatTrapPairPairToPair, FloatTrapPairToPair, FloatTrapPairToWord,
// FloatTrapWordToWord)
// with an event code (high byte: the event, low byte: the operation) and return its result.

    .text
    .extern .L_dsub_same_sign
    .extern FloatTrapPairPairToPair
    .extern FloatTrapPairToPair
    .extern GetFloatStatus
    .arm

// Adds the doubles r1:r0 and r3:r2 and returns the sum in r1:r0, rounded as the status word says. Operands of different
// sign continue in the subtraction, with the second operand negated; the subtraction comes here the same way. The
// operands stay saved on the stack for the invalid-operation trap.
    .global _dadd
    .type _dadd, @function
_dadd:
    // Save the operands; operands of different sign are a subtraction.
    stmfd sp!, {r0, r1, r2, r3, r4, lr}
    eors ip, r1, r3
    eormi r3, r3, #0x80000000           // different signs: negate the second operand
    bmi .L_dsub_same_sign                     // and subtract
    // Entry from the subtraction (same signs). Order the operands so that |r1:r0| >= |r3:r2|.
    .global .L_dadd_same_sign
.L_dadd_same_sign:
    subs ip, r0, r2
    sbcs lr, r1, r3
    bhs dadd_unpack
    adds r2, r2, ip
    adc r3, r3, lr
    subs r0, r0, ip
    sbc r1, r1, lr
    // Unpack the first operand: ip = sign and exponent, r1:r0 = significand shifted up 11 with the leading one set.
    // Exponent 0 (zero, denormal) or 0x7ff (infinity, NaN) goes to the special cases.
dadd_unpack:
    mov lr, #0x80000000
    mov ip, r1, lsr #20
    orr r1, lr, r1, lsl #11
    orr r1, r1, r0, lsr #21
    mov r0, r0, lsl #11
    movs r4, ip, lsl #21
    cmnne r4, #0x200000
    beq dadd_a_special
    // Unpack the second operand the same way into r4 and r3:r2.
    mov r4, r3, lsr #20
    orr r3, lr, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs lr, r4, lsl #21
    beq dadd_b_small
    // Shift the smaller significand right by the exponent difference, folding the bits shifted out into its lowest bit.
    // Above 32 places only one word is left (the shift stops at 63).
dadd_align:
    subs r4, ip, r4
    beq dadd_sum
    cmp r4, #32
    ble dadd_align_short
    cmp r4, #56
    movge r4, #63                       // 56 or more: only a sticky bit remains
    sub r4, r4, #32
    rsb lr, r4, #32
    orrs lr, r2, r3, lsl lr
    mov r2, r3, lsr r4
    orrne r2, r2, #1
    adds r0, r0, r2
    adcs r1, r1, #0
    blo dadd_pack                       // no carry out
    b dadd_carry
    // A difference of 1 to 32 places: shift across both words.
dadd_align_short:
    rsb lr, r4, #32
    movs lr, r2, lsl lr
    rsb lr, r4, #32
    mov r2, r2, lsr r4
    orr r2, r2, r3, lsl lr
    mov r3, r3, lsr r4
    orrne r2, r2, #1
    // Add the significands. No carry out: the sum is already normalised.
dadd_sum:
    adds r0, r0, r2
    adcs r1, r1, r3
    blo dadd_pack
    // Carry out: shift the sum right one place back through the carry, keeping the bit shifted out, and raise the
    // exponent; reaching 0x7ff overflows.
dadd_carry:
    add ip, ip, #1
    and r4, r0, #1
    movs r1, r1, rrx
    orr r0, r4, r0, rrx
    mov lr, ip, lsl #21
    cmn lr, #0x200000
    beq dadd_overflow
    // Pack: r2 = the 11 bits below the result (bit 31 the rounding bit, the rest sticky), r1:r0 = the rounded-down
    // result. Exact results return here.
dadd_pack:
    movs r2, r0, lsl #21
    mov r0, r0, lsr #11
    orr r0, r0, r1, lsl #21
    add r1, r1, r1
    mov r1, r1, lsr #12
    orr r1, r1, ip, lsl #20
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    // Inexact: trap if enabled, else set the flag and round as the mode says.
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl GetFloatStatus
    mov ip, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [ip]
    tst r3, #0x1000
    bne dadd_trap_inexact
    orr r3, r3, #0x10
    str r3, [ip]
    tst r3, #0x800000
    bne dadd_mode_down
    tst r3, #0x400000
    bne dadd_mode_up
    // Nearest even: round up when the shifted-out bits are above half, or exactly half and the result odd.
    tst r2, #0x80000000                 // below half
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    movs r2, r2, lsl #1
    andeqs r2, r0, #1                   // exactly half and even
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    // Round up the magnitude; carrying into exponent 0x7ff is an overflow.
dadd_round_up:
    adds r0, r0, #1
    adc r1, r1, #0
    mov r2, r1, lsl #1
    cmn r2, #0x200000
    addlo sp, sp, #16
    ldmlofd sp!, {r4, lr}
    bxlo lr
    tst r3, #0x400
    bne dadd_trap_overflow
    orr r3, r3, #0x14
    str r3, [ip]
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
    // Rounding up: only positive results grow.
dadd_mode_up:
    cmp r1, #0
    bpl dadd_round_up
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
    // Rounding down or toward zero: down grows only negative results.
dadd_mode_down:
    tst r3, #0x400000
    addne sp, sp, #16
    ldmnefd sp!, {r4, lr}
    bxne lr
    cmp r1, #0
    bmi dadd_round_up
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
    // First operand has exponent 0 or 0x7ff. lr = its sign. Exponent 0 is handled below; a NaN goes to dadd_a_nan, an
    // infinity is the result unless the second operand is a NaN.
dadd_a_special:
    cmp ip, #0x800
    movge lr, #0x80000000
    movlt lr, #0
    bics ip, ip, #0x800
    beq dadd_a_small
    orrs r4, r0, r1, lsl #1
    bne dadd_a_nan
    mov r4, r3, lsr #20
    mov r3, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs r4, r4, lsl #21
    beq dadd_return_inf
    cmn r4, #0x200000
    bne dadd_return_inf
    orrs r4, r2, r3, lsl #1
    beq dadd_return_inf
    b dadd_b_nan
    // Second operand has exponent 0: zero or denormal.
dadd_b_small:
    cmp r4, #0x800
    movge lr, #0x80000000
    movlt lr, #0
    bic ip, ip, #0x800
    bics r4, r4, #0x800
    beq dadd_both_small
    orrs r4, r2, r3, lsl #1
    bne dadd_b_nan
    b dadd_return_inf
    // First operand has exponent 0. Zero: the result is the second operand. Denormal: it has exponent 1 and no leading
    // one.
dadd_a_small:
    orrs r4, r0, r1, lsl #1
    beq dadd_a_zero
    mov ip, #1
    bic r1, r1, #0x80000000
    mov r4, r3, lsr #20
    mov r3, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs r4, r4, lsl #21
    cmnne r4, #0x200000
    mov r4, r4, lsr #21
    orr r4, r4, lr, lsr #20
    beq dadd_b_small
    orr r3, r3, #0x80000000
    orr ip, ip, lr, lsr #20
    b dadd_align
    // First operand is zero: unpack the second and return it, unless it is a NaN.
dadd_a_zero:
    mov ip, r3, lsr #20
    mov r1, r3, lsl #11
    orr r1, r1, r2, lsr #21
    mov r0, r2, lsl #11
    movs r4, ip, lsl #21
    beq dadd_return_b
    cmn r4, #0x200000
    bne dadd_return_b
    orrs r4, r0, r1, lsl #1
    beq dadd_return_inf
    b dadd_b_nan_in_r1
    // Second operand zero: the result is the first. Denormal: exponent 1, no leading one.
dadd_both_small:
    orrs r4, r2, r3, lsl #1
    beq dadd_return_a
    mov r4, #1
    bic r3, r3, #0x80000000
    cmp r1, #0
    bpl dadd_both_denormal
    orr ip, ip, lr, lsr #20
    orr r4, r4, lr, lsr #20
    b dadd_align
    // Both denormal: add the significands; a carry makes a normal result with exponent 1, otherwise the exponent stays
    // 0 when the sum has no leading one.
dadd_both_denormal:
    adds r0, r0, r2
    adcs r1, r1, r3
    blo dadd_denormal_pack
    add ip, ip, #1
    and r4, r0, #1
    movs r1, r1, rrx
    mov r0, r0, rrx
    orr r0, r0, r4
    // Pack the result and round it as in dadd_pack.
dadd_denormal_pack:
    cmp r1, #0
    subges ip, ip, #1
    movs r2, r0, lsl #21
    mov r0, r0, lsr #11
    orr r0, r0, r1, lsl #21
    add r1, r1, r1
    orr r1, lr, r1, lsr #12
    orr r1, r1, ip, lsl #20
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl GetFloatStatus
    mov ip, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [ip]
    tst r3, #0x1000
    bne dadd_trap_inexact
    orr r3, r3, #0x10
    str r3, [ip]
    tst r3, #0x800000
    bne dadd_mode_down
    tst r3, #0x400000
    bne dadd_mode_up
    tst r2, #0x80000000
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    movs r2, r2, lsl #1
    andeqs r2, r0, #1
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    // Return the second operand.
dadd_return_b:
    mov r1, r3
    mov r0, r2
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
    // The second operand is zero: return the first, repacked.
dadd_return_a:
    cmp r1, #0
    subges ip, ip, #1
    mov r0, r0, lsr #11
    orr r0, r0, r1, lsl #21
    add r1, r1, r1
    orr r1, lr, r1, lsr #12
    orr r1, r1, ip, lsl #20
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
    // Return infinity with the first operand's sign.
dadd_return_inf:
    ldr r1, dadd_inf_high
    orr r1, lr, r1
    mov r0, #0
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
    // First operand is a NaN. A signalling NaN (bit 51 clear) is invalid. A quiet one gives the default NaN, which is
    // invalid only when the second operand is a signalling NaN.
dadd_a_nan:
    tst r1, #0x40000000
    beq dadd_a_signalling
    mov r4, r3, lsr #20
    mov r3, r3, lsl #11
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #11
    movs r4, r4, lsl #21
    beq dadd_default_nan
    cmn r4, #0x200000
    bne dadd_default_nan
    orrs r4, r2, r3, lsl #1
    beq dadd_default_nan
    // Second operand is a NaN: the default NaN, invalid when it is signalling.
dadd_b_nan:
    mov r1, r3                          // its high word is in r3
dadd_b_nan_in_r1:
    mov r3, r1                          // (entry with it in r1)
    mvn r0, #0
    bic r1, r0, #0x80000000
    tst r3, #0x40000000
    addne sp, sp, #16
    ldmnefd sp!, {r4, lr}
    bxne lr
    // Invalid operation: trap if enabled, else set the flag and return the default NaN in r1:r0.
dadd_b_signalling:
    stmfd sp!, {r0, r1, r3, ip, lr}
    bl GetFloatStatus
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, ip, lr}
    ldr r3, [r2]
    tst r3, #0x100
    bne dadd_trap_invalid
    orr r3, r3, #1
    str r3, [r2]
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
    // First operand is a signalling NaN: raise invalid, return the default NaN.
dadd_a_signalling:
    stmfd sp!, {r0, r1, r3, ip, lr}
    bl GetFloatStatus
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, ip, lr}
    ldr r3, [r2]
    tst r3, #0x100
    bne dadd_trap_invalid
    orr r3, r3, #1
    str r3, [r2]
dadd_default_nan:
    mvn r0, #0
    bic r1, r0, #0x80000000
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
    // Overflow while normalising: trap if enabled, else set overflow and inexact. Nearest gives infinity, toward zero
    // the largest finite value, up and down one or the other by the sign.
dadd_overflow:
    cmp ip, #0x800
    movge lr, #0x80000000
    movlt lr, #0
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl GetFloatStatus
    mov ip, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [ip]
    tst r3, #0x400
    bne dadd_trap_overflow_carry
    orr r3, r3, #0x14
    str r3, [ip]
    ldr r1, dadd_inf_high
    orr r1, lr, r1
    mov r0, #0
    tst r3, #0x800000
    bne dadd_overflow_down
    tst r3, #0x400000
    addeq sp, sp, #16
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    subs r0, r0, lr, lsr #31
    sbc r1, r1, #0
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
    // Down or toward zero: start from the largest finite value.
dadd_overflow_down:
    subs r0, r0, #1
    sbc r1, r1, #0
    tst r3, #0x400000
    addne sp, sp, #16
    ldmnefd sp!, {r4, lr}
    bxne lr
    adds r0, r0, lr, lsr #31
    adc r1, r1, #0
    add sp, sp, #16
    ldmfd sp!, {r4, lr}
    bx lr
    // Overflow trap after rounding: pass the result with its exponent wrapped down by 0x600.
dadd_trap_overflow:
    add sp, sp, #16
    sub r1, r1, #0x60000000
    ldr r2, dadd_code_overflow
    bl FloatTrapPairToPair
    ldmfd sp!, {r4, lr}
    bx lr
    // Overflow trap while normalising: pass the result with the exponent 0x1ff.
dadd_trap_overflow_carry:
    add sp, sp, #16
    mov r0, r0, lsr #11
    orr r0, r0, r1, lsl #21
    add r1, r1, r1
    mov r1, r1, lsr #12
    ldr r2, dadd_exp_wrap
    orr r1, r1, r2, lsl #20
    orr r1, r1, lr
    ldr r2, dadd_code_overflow
    bl FloatTrapPairToPair
    ldmfd sp!, {r4, lr}
    bx lr
    // Invalid trap: pass the original operands from the stack.
dadd_trap_invalid:
    ldmfd sp!, {r0, r1, r2, r3}
    ldr ip, dadd_code_invalid
    stmdb sp!, {ip}
    bl FloatTrapPairPairToPair
    add sp, sp, #4
    ldmfd sp!, {r4, lr}
    bx lr
    // Inexact trap: pass the rounded result.
dadd_trap_inexact:
    add sp, sp, #16
    ldr r2, dadd_code_inexact
    bl FloatTrapPairToPair
    ldmfd sp!, {r4, lr}
    bx lr
    // Constant words: the high word of infinity, the event codes and the wrapped exponent.
dadd_inf_high:
    .word 0x7ff00000
dadd_code_overflow:
    .word 0x10000091
dadd_exp_wrap:
    .word 0x000001ff
dadd_code_invalid:
    .word 0x04000091
dadd_code_inexact:
    .word 0x40000091
    .size _dadd, . - _dadd
