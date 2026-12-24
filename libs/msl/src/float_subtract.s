// Single-precision subtraction.
//
// Floats are passed and returned in one register each; the status word from GetFloatStatus and the trap handlers
// are as described in double_add.s.

    .text
    .extern .L_fadd_same_sign
    .extern FloatTrapWordToWord
    .extern FloatTrapWordWordToWord
    .extern GetFloatStatus
    .arm

// Subtracts the float r1 from r0 and returns the difference in r0, rounded as the status word says. The operands and an
// operation number (2) stay saved on the stack for the invalid-operation trap. Operands of different sign continue in
// _fadd, with the second operand negated; _fadd comes here the same way.
    .global _fsub
    .type _fsub, @function
_fsub:
    // Save the operands and the operation number 2; operands of different sign are an addition.
    mov r2, #2
    stmfd sp!, {r0, r1, r2}
    eors r2, r0, r1
    eormi r1, r1, #0x80000000
    bmi .L_fadd_same_sign
    // Entry from _fadd (same signs). Order the operands so that |r0| >= |r1|; swapping them flips the sign of the
    // result.
    .global .L_fsub_same_sign
.L_fsub_same_sign:
    subs ip, r0, r1
    eorlo ip, ip, #0x80000000
    sublo r0, r0, ip
    addlo r1, r1, ip
    // Unpack the first operand: r3 = sign and exponent, r0 = significand shifted up 8 with the leading one set.
    // Exponent 0 or 0xff goes to the special cases.
fsub_unpack:
    mov r2, #0x80000000
    mov r3, r0, lsr #23
    orr r0, r2, r0, lsl #8
    ands ip, r3, #0xff
    cmpne ip, #255
    beq fsub_a_special
    // Unpack the second operand the same way into ip and r1.
    mov ip, r1, lsr #23
    orr r1, r2, r1, lsl #8
    ands r2, ip, #0xff
    beq fsub_b_special
    // Shift the smaller significand right by the exponent difference, folding the bits shifted out into its lowest bit
    // (the shift stops at 31), and subtract. If the difference lost its leading one it is normalised again.
fsub_align:
    subs ip, r3, ip
    beq fsub_same_exponent
    cmp ip, #28
    movge ip, #31
    rsb r2, ip, #32
    movs r2, r1, lsl r2
    mov r1, r1, lsr ip
    orrne r1, r1, #1
    subs r0, r0, r1
    bpl fsub_renormalise
    // Pack: r1 = the 8 bits shifted out (bit 7 the rounding bit). Exact results return here.
    ands r1, r0, #0xff
    add r0, r0, r0
    mov r0, r0, lsr #9
    orr r0, r0, r3, lsl #23
    addeq sp, sp, #12
    bxeq lr
    // Inexact: trap if enabled, else set the flag and round as the mode says; nearest even rounds up when above half,
    // or exactly half and odd.
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl GetFloatStatus
    mov ip, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [ip]
    tst r3, #0x1000
    bne fsub_trap_inexact
    orr r3, r3, #0x10
    str r3, [ip]
    tst r3, #0x800000
    bne fsub_mode_down
    tst r3, #0x400000
    bne fsub_mode_up
    tst r1, #0x80
    addeq sp, sp, #12
    bxeq lr
    ands r1, r1, #0x7f
    andeqs r1, r0, #1
    addne r0, r0, #1
    add sp, sp, #12
    bx lr
    // Rounding up: positive results grow.
fsub_mode_up:
    cmp r0, #0
    addpl r0, r0, #1
    add sp, sp, #12
    bx lr
    // Rounding down or toward zero: down grows only negative results.
fsub_mode_down:
    tst r3, #0x400000
    addne sp, sp, #12
    bxne lr
    cmp r0, #0
    addmi r0, r0, #1
    add sp, sp, #12
    bx lr
    // Equal exponents: the difference is exact. Zero is handled at fsub_zero; otherwise shift the leading one back to
    // bit 31 with clz. If the exponent stays above 0 pack, else shift it into a denormal.
fsub_same_exponent:
    subs r0, r0, r1
    beq fsub_zero
    mov r2, r3, lsl #23
    and r2, r2, #0x80000000
    bic r3, r3, #0x100
    clz ip, r0
    movs r0, r0, lsl ip
    sub r3, r3, ip
    cmp r3, #0
    bgt fsub_same_pack
    rsb r3, r3, #9
    orr r0, r2, r0, lsr r3
    add sp, sp, #12
    bx lr
    // Pack.
fsub_same_pack:
    add r0, r0, r0
    orr r0, r2, r0, lsr #9
    orr r0, r0, r3, lsl #23
    add sp, sp, #12
    bx lr
    // The difference lost its leading one: shift it back with clz. If the exponent stays above 0 round it at
    // fsub_round; otherwise it is a denormal, exact, shifted into place.
fsub_renormalise:
    mov r2, r3, lsl #23
    and r2, r2, #0x80000000
    bic r3, r3, #0x100
    clz ip, r0
    movs r0, r0, lsl ip
    sub r3, r3, ip
    cmp r3, #0
    bgt fsub_round
    rsb r3, r3, #9
    orr r0, r2, r0, lsr r3
    add sp, sp, #12
    bx lr
    // Pack with the sign in r2 and round as at fsub_pack.
fsub_round:
    ands r1, r0, #0xff
    add r0, r0, r0
    orr r0, r2, r0, lsr #9
    orr r0, r0, r3, lsl #23
    addeq sp, sp, #12
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl GetFloatStatus
    mov ip, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [ip]
    tst r3, #0x1000
    bne fsub_trap_inexact
    orr r3, r3, #0x10
    str r3, [ip]
    tst r3, #0x800000
    bne fsub_mode_down
    tst r3, #0x400000
    bne fsub_mode_up
    tst r1, #0x80
    addeq sp, sp, #12
    bxeq lr
    ands r1, r1, #0x7f
    andeqs r1, r0, #1
    addne r0, r0, #1
    add sp, sp, #12
    bx lr
    // First operand has exponent 0 or 0xff. r2 = its sign. Exponent 0 is handled below; a NaN goes to fsub_a_nan;
    // infinity minus infinity is invalid, infinity minus anything else is infinity.
fsub_a_special:
    cmp r3, #0x100
    movge r2, #0x80000000
    movlt r2, #0
    ands r3, r3, #0xff
    beq fsub_a_small
    movs r0, r0, lsl #1
    bne fsub_a_nan
    mov ip, r1, lsr #23
    mov r1, r1, lsl #9
    ands ip, ip, #0xff
    beq fsub_return_inf
    cmp ip, #255
    blt fsub_return_inf
    cmp r1, #0
    beq fsub_invalid
    b fsub_b_nan
    // Second operand has exponent 0 (or 0xff when reached from fsub_a_small); r2 = the sign of the result if it is an
    // infinity.
fsub_b_special:
    cmp ip, #0x100
    movge r2, #0x80000000
    movlt r2, #0
    and r3, r3, #0xff
    ands ip, ip, #0xff
    beq fsub_b_small
fsub_b_inf_or_nan:
    eor r2, r2, #0x80000000
    movs r1, r1, lsl #1
    bne fsub_b_nan
    b fsub_return_inf
    // First operand has exponent 0. Zero: see fsub_a_zero. Denormal: exponent 1, no leading one.
fsub_a_small:
    movs r0, r0, lsl #1
    beq fsub_a_zero
    mov r0, r0, lsr #1
    mov r3, #1
    mov ip, r1, lsr #23
    mov r1, r1, lsl #8
    ands ip, ip, #0xff
    beq fsub_b_small
    cmp ip, #255
    beq fsub_b_inf_or_nan
    orr r1, r1, #0x80000000
    orr r3, r3, r2, lsr #23
    orr ip, ip, r2, lsr #23
    b fsub_align
    // First operand is zero: unpack the second. Zero gives fsub_zero, a NaN the NaN path, infinity infinity, anything
    // else the second operand.
fsub_a_zero:
    mov r3, r1, lsr #23
    mov r0, r1, lsl #9
    ands r2, r3, #0xff
    beq fsub_both_exponent_zero
    cmp r2, #255
    blt fsub_return_b
    cmp r0, #0
    bne fsub_b_nan_a_zero
    b fsub_return_inf
fsub_both_exponent_zero:
    cmp r0, #0
    beq fsub_zero
    b fsub_return_b
    // Second operand has exponent 0. Zero: return the first. Denormal: exponent 1, no leading one.
fsub_b_small:
    movs r1, r1, lsl #1
    beq fsub_return_a
    mov r1, r1, lsr #1
    mov ip, #1
    orr ip, ip, r2, lsr #23
    orr r3, r3, r2, lsr #23
    b fsub_align
    // Return the second operand.
fsub_return_b:
    mov r0, r1
    add sp, sp, #12
    bx lr
    // The second operand is zero: return the first, repacked.
fsub_return_a:
    cmp r0, #0
    subges r3, r3, #1
    add r0, r0, r0
    orr r0, r2, r0, lsr #9
    orr r0, r0, r3, lsl #23
    add sp, sp, #12
    bx lr
    // An exact zero result: +0, or -0 when rounding down.
fsub_zero:
    mov r0, #0
    stmfd sp!, {r0, r1, r2, ip, lr}
    bl GetFloatStatus
    mov r3, r0
    ldmfd sp!, {r0, r1, r2, ip, lr}
    ldr r3, [r3]
    tst r3, #0x800000
    addeq sp, sp, #12
    bxeq lr
    tst r3, #0x400000
    addne sp, sp, #12
    bxne lr
    mov r0, #0x80000000
    add sp, sp, #12
    bx lr
    // Pack the first operand (no branch reaches this block).
    cmp r0, #0
    subges r3, r3, #1
    add r0, r0, r0
    mov r0, r0, lsr #9
    orr r0, r0, r3, lsl #23
    add sp, sp, #12
    bx lr
    // First operand zero, second a NaN: the default NaN. A signalling NaN also sets invalid; this path does not check
    // the trap enable.
fsub_b_nan_a_zero:
    mov r3, r0
    mvn r0, #0x80000000
    tst r3, #0x80000000
    addne sp, sp, #12
    bxne lr
    stmfd sp!, {r0, r1, r3, ip, lr}
    bl GetFloatStatus
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, ip, lr}
    ldr r3, [r2]
    orr r3, r3, #1
    str r3, [r2]
    add sp, sp, #12
    bx lr
    // Return infinity with the sign in r2.
fsub_return_inf:
    mov r0, #0xff000000
    orr r0, r2, r0, lsr #1
    add sp, sp, #12
    bx lr
    // First operand is a NaN. A signalling NaN is invalid. A quiet one gives the default NaN, invalid only when the
    // second operand is a signalling NaN.
fsub_a_nan:
    tst r0, #0x80000000
    beq fsub_invalid
    mov ip, r1, lsr #23
    mov r1, r1, lsl #9
    ands ip, ip, #0xff
    beq fsub_default_nan
    cmp ip, #255
    blt fsub_default_nan
    cmp r1, #0
    beq fsub_default_nan
    // Second operand is a NaN: signalling is invalid, quiet gives the default NaN.
fsub_b_nan:
    tst r1, #0x80000000
    beq fsub_invalid
    mvn r0, #0x80000000
    add sp, sp, #12
    bx lr
    // Invalid operation: trap if enabled, else set the flag and return the default NaN.
fsub_invalid:
    stmfd sp!, {r0, r1, r3, ip, lr}
    bl GetFloatStatus
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, ip, lr}
    ldr r3, [r2]
    tst r3, #0x100
    bne fsub_trap_invalid
    orr r3, r3, #1
    str r3, [r2]
    // Return the default NaN.
fsub_default_nan:
    mvn r0, #0x80000000
    add sp, sp, #12
    bx lr
    // Inexact trap: pass the rounded result.
fsub_trap_inexact:
    add sp, sp, #12
    stmdb sp!, {lr}
    mov r1, #0x40000002
    bl FloatTrapWordToWord
    ldmia sp!, {lr}
    bx lr
    // Invalid trap: pass the operands and the operation number from the stack.
fsub_trap_invalid:
    ldmfd sp!, {r0, r1, r2}
    stmdb sp!, {lr}
    mov ip, #0x4000000
    orr r2, r2, ip
    bl FloatTrapWordWordToWord
    ldmia sp!, {lr}
    bx lr
    .size _fsub, . - _fsub
