// Single-precision division.
//
// Floats are passed and returned in one register each; the status word from GetFloatStatus and the trap handlers
// are as described in double_add.s; division by zero sets status bit 0x02 (trap enable 0x200).

    .text
    .extern FloatTrapWordToWord
    .extern FloatTrapWordWordToWord
    .extern GetFloatStatus
    .arm

// Reversed division: swaps r0 and r1 and runs on into func_0205cae0, so it returns r1 divided by r0.
    eor r0, r0, r1
    eor r1, r0, r1
    eor r0, r0, r1

// Divides the float r0 by r1 and returns the quotient in r0, rounded as the status word says. A table of reciprocal
// estimates and Newton steps give the quotient, which a multiply by the divisor corrects.
    .global func_0205cae0
    .type func_0205cae0, @function
func_0205cae0:
    // keep the operands (for the invalid trap) and lr; r3 = exponent of a; 0 or 255 is special
    stmfd sp!, {r0, r1, lr}
    mov ip, #255
    ands r3, ip, r0, lsr #23
    cmpne r3, #255
    beq func_0205cae0_a_special
    // ip = exponent of b, the same test
    ands ip, ip, r1, lsr #23
    cmpne ip, #255
    beq func_0205cae0_b_special
    // set the leading 1 of both; r2 = mantissa of a, lr = mantissa of b
    orr r1, r1, #8388608
    orr r0, r0, #8388608
    bic r2, r0, #-16777216
    bic lr, r1, #-16777216
func_0205cae0_divide:
    // make a's mantissa at least b's, so the quotient is in [1, 2)
    cmp r2, lr
    movcc r2, r2, lsl #1
    subcc r3, r3, #1
    // N = sign of the quotient, kept for later
    teq r0, r1
    // r0 = table base: the index lr >> 15 runs from 256 to 511, so this points 256 bytes before the table; r1 = first
    // estimate of 1/b
    sub r0, pc, #4
    ldrb r1, [r0, lr, lsr #15]
    // Newton steps refine the reciprocal with -b
    rsb lr, lr, #0
    // first step: 2 minus b times the estimate, times the estimate
    mov r0, lr, asr #1
    mul r0, r1, r0
    add r0, r0, #-2147483648
    mov r0, r0, lsr #6
    mul r0, r1, r0
    mov r0, r0, lsr #14
    // second step: the error left in the new reciprocal, times the reciprocal, added to it; ip = the exponent
    // difference
    mul r1, lr, r0
    sub ip, r3, ip
    mov r1, r1, lsr #12
    mul r1, r0, r1
    mov r0, r0, lsl #14
    add r0, r0, r1, lsr #15
    // r0 = a mantissa times reciprocal (high word), r1 = the fraction below it; r3 = the quotient
    // before sign and exponent
    umull r1, r0, r2, r0
    mov r3, r0
    orrmi r0, r0, #-2147483648
    // exponent = ea - eb + bias - 1 (the leading 1 adds the last 1); below the normal range, or overflow
    adds ip, ip, #126
    bmi func_0205cae0_underflow
    cmp ip, #254
    bge func_0205cae0_overflow
    // pack the exponent
    add r0, r0, ip, lsl #23
    // r1 = b times the quotient, against a: equal means exact
    rsb lr, lr, #0
    mul r1, lr, r3
    cmp r1, r2, lsl #23
    addeq sp, sp, #8
    ldmeqfd sp!, {lr}
    bxeq lr
    // is the next quotient value still not above the true quotient; take it if so
    add r1, r1, lr
    cmp r1, r2, lsl #23
    beq func_0205cae0_round_up
    addmi r0, r0, #1
    subpl r1, r1, lr
    // inexact: trap if enabled (status bit 0x1000), else set the flag (0x10)
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl GetFloatStatus
    mov ip, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    // r3 = the status word; its trap bit first
    ldr r3, [ip]
    tst r3, #4096
    bne func_0205cae0_inexact_trap
    // no trap: set inexact (0x10)
    orr r3, r3, #16
    str r3, [ip]
    // rounding mode: 0x800000 (down, or toward zero) and 0x400000 (up) have their own paths
    tst r3, #8388608
    bne func_0205cae0_round_down_mode
    tst r3, #4194304
    bne func_0205cae0_round_up_mode
    // nearest: twice the remainder against b; above one half steps away from zero
    add r1, lr, r1, lsl #1
    cmp r1, r2, lsl #24
    addpl sp, sp, #8
    ldmplfd sp!, {lr}
    bxpl lr
func_0205cae0_step_away_from_zero:
    // add one unit to the magnitude; a carry to the infinity pattern is an overflow
    add r0, r0, #1
    mov lr, r0, lsl #1
    cmn lr, #16777216
    addcc sp, sp, #8
    ldmccfd sp!, {lr}
    bxcc lr
    // overflow: trap if enabled, else set overflow and inexact and return the value
    tst r3, #1024
    bne func_0205cae0_result_overflow_trap
    // no trap: set overflow (0x04) and inexact (0x10)
    orr r3, r3, #20
    str r3, [ip]
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
    // reciprocal table: 256 bytes of first estimates of 1/b, one per value of b's top 9 mantissa bits (read above)
func_0205cae0_reciprocals:
    .byte 255, 255, 254, 253, 252, 251, 250, 249, 248, 247, 246, 245, 244, 243, 242, 241
    .byte 240, 240, 239, 238, 237, 236, 235, 234, 234, 233, 232, 231, 230, 230, 229, 228
    .byte 227, 226, 226, 225, 224, 223, 223, 222, 221, 220, 220, 219, 218, 217, 217, 216
    .byte 215, 215, 214, 213, 212, 212, 211, 210, 210, 209, 208, 208, 207, 206, 206, 205
    .byte 204, 204, 203, 203, 202, 201, 201, 200, 200, 199, 198, 198, 197, 197, 196, 195
    .byte 195, 194, 194, 193, 192, 192, 191, 191, 190, 190, 189, 189, 188, 188, 187, 186
    .byte 186, 185, 185, 184, 184, 183, 183, 182, 182, 181, 181, 180, 180, 179, 179, 178
    .byte 178, 177, 177, 176, 176, 175, 175, 175, 174, 174, 173, 173, 172, 172, 171, 171
    .byte 170, 170, 170, 169, 169, 168, 168, 167, 167, 167, 166, 166, 165, 165, 164, 164
    .byte 164, 163, 163, 162, 162, 162, 161, 161, 160, 160, 160, 159, 159, 158, 158, 158
    .byte 157, 157, 157, 156, 156, 155, 155, 155, 154, 154, 154, 153, 153, 153, 152, 152
    .byte 152, 151, 151, 150, 150, 150, 149, 149, 149, 148, 148, 148, 147, 147, 147, 146
    .byte 146, 146, 145, 145, 145, 145, 144, 144, 144, 143, 143, 143, 142, 142, 142, 141
    .byte 141, 141, 140, 140, 140, 140, 139, 139, 139, 138, 138, 138, 138, 137, 137, 137
    .byte 136, 136, 136, 136, 135, 135, 135, 134, 134, 134, 134, 133, 133, 133, 133, 132
    .byte 132, 132, 131, 131, 131, 131, 130, 130, 130, 130, 129, 129, 129, 129, 128, 128
func_0205cae0_round_down_mode:
    // 0x800000 set: with 0x400000 too (toward zero) return as is, else (down) step a negative result away from zero
    tst r3, #4194304
    addne sp, sp, #8
    ldmnefd sp!, {lr}
    bxne lr
    cmp r0, #0
    bmi func_0205cae0_step_away_from_zero
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_round_up_mode:
    // up (0x400000): step a positive result away from zero
    cmp r0, #0
    bpl func_0205cae0_step_away_from_zero
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_a_special:
    // a has exponent 0 or 255: lr = sign of the quotient
    eor lr, r0, r1
    and lr, lr, #-2147483648
    cmp r3, #0
    beq func_0205cae0_a_exponent_zero
    // a infinity or NaN: mantissa bits mean a is a NaN
    movs r0, r0, lsl #9
    bne func_0205cae0_a_not_finite
    // unpack b: finite b gives infinity, infinity / infinity is invalid, a NaN b is checked
    mov ip, r1, lsr #23
    mov r1, r1, lsl #9
    ands ip, ip, #255
    beq func_0205cae0_infinity
    cmp ip, #255
    blt func_0205cae0_infinity
    cmp r1, #0
    beq func_0205cae0_invalid_zero_or_inf
    b func_0205cae0_nan_b
func_0205cae0_b_special:
    // b has exponent 0 or 255 (a is normal): lr = sign
    eor lr, r0, r1
    and lr, lr, #-2147483648
    cmp ip, #0
    beq func_0205cae0_b_exponent_zero
func_0205cae0_b_not_finite:
    // b mantissa bits mean NaN, else finite / infinity is signed zero
    movs r1, r1, lsl #9
    bne func_0205cae0_nan_b
    b func_0205cae0_zero
func_0205cae0_a_exponent_zero:
    // zero if the mantissa is 0, else a denormal: normalise it, r3 = minus the shift
    movs r2, r0, lsl #9
    beq func_0205cae0_a_zero
    // shift the leading 1 of a into bit 23
    clz r3, r2
    movs r2, r2, lsl r3
    rsb r3, r3, #0
    mov r2, r2, lsr #8
    // b exponent 0, or infinity/NaN, else set its leading 1 and divide
    ands ip, ip, r1, lsr #23
    beq func_0205cae0_both_denormal
    cmp ip, #255
    beq func_0205cae0_b_not_finite
    orr r1, r1, #8388608
    bic lr, r1, #-16777216
    b func_0205cae0_divide
func_0205cae0_a_zero:
    // 0 / finite and 0 / infinity are signed zero, 0 / NaN is checked
    mov ip, r1, lsr #23
    mov r1, r1, lsl #9
    ands ip, ip, #255
    beq func_0205cae0_zero_over_small
    cmp ip, #255
    blt func_0205cae0_zero
    cmp r1, #0
    beq func_0205cae0_zero
    b func_0205cae0_nan_b
func_0205cae0_zero_over_small:
    // b has exponent 0: 0/0 is invalid, else signed zero
    cmp r1, #0
    beq func_0205cae0_invalid_zero_or_inf
    b func_0205cae0_zero
func_0205cae0_b_exponent_zero:
    // a zero b divides by zero; else b is a denormal: normalise it and divide
    movs ip, r1, lsl #9
    beq func_0205cae0_divide_by_zero
    // shift the leading 1 of b into bit 23
    mov lr, ip
    clz ip, lr
    movs lr, lr, lsl ip
    rsb ip, ip, #0
    mov lr, lr, lsr #8
    orr r0, r0, #8388608
    bic r2, r0, #-16777216
    b func_0205cae0_divide
func_0205cae0_both_denormal:
    // both denormal (a is already normalised): a zero b divides by zero, else normalise b and divide
    movs ip, r1, lsl #9
    beq func_0205cae0_divide_by_zero
    // shift the leading 1 of b into bit 23
    mov lr, ip
    clz ip, lr
    movs lr, lr, lsl ip
    rsb ip, ip, #0
    mov lr, lr, lsr #8
    b func_0205cae0_divide
func_0205cae0_underflow:
    // below the normal range: underflow trap if enabled (status bit 0x800)
    stmfd sp!, {r0, r2, r3, ip, lr}
    bl GetFloatStatus
    mov r1, r0
    ldmfd sp!, {r0, r2, r3, ip, lr}
    ldr r1, [r1]
    tst r1, #2048
    bne func_0205cae0_underflow_trap
    // r0 = the sign; exponent -24 is around half the smallest denormal, lower is below it
    and r0, r0, #-2147483648
    cmn ip, #24
    beq func_0205cae0_half_smallest
    bmi func_0205cae0_below_smallest
    // shift the quotient down into denormal position, keeping the sign
    add r1, ip, #23
    mov r2, r2, lsl r1
    rsb ip, ip, #0
    mov r3, r3, lsr ip
    orr r0, r0, r3
    // r1 = b times the shifted quotient, against a: equal means exact
    rsb lr, lr, #0
    mul r1, lr, r3
    cmp r1, r2
    addeq sp, sp, #8
    ldmeqfd sp!, {lr}
    bxeq lr
    // take the next value when it is not above the true quotient
    add r1, r1, lr
    cmp r1, r2
    beq func_0205cae0_round_up
    addmi r0, r0, #1
    subpl r1, r1, lr
    // inexact: trap if enabled, else set underflow and inexact (0x18)
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl GetFloatStatus
    mov ip, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    // r3 = the status word; its trap bit first
    ldr r3, [ip]
    tst r3, #4096
    bne func_0205cae0_inexact_trap
    // no trap: set underflow (0x08) and inexact (0x10)
    orr r3, r3, #24
    str r3, [ip]
    // the rounding mode picks the path: 0x800000 down or toward zero, 0x400000 up
    tst r3, #8388608
    bne func_0205cae0_round_down_mode
    tst r3, #4194304
    bne func_0205cae0_round_up_mode
    // nearest: above one half steps away from zero, a tie goes to even
    add r1, lr, r1, lsl #1
    cmp r1, r2, lsl #1
    and r3, r0, #1
    addmi r0, r0, #1
    addeq r0, r0, r3
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_round_up:
    // step away from zero
    add r0, r0, #1
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_half_smallest:
    // exponent -24: inexact; nearest rounds up when above half the smallest denormal (mantissas differ)
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl GetFloatStatus
    mov ip, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    // r3 = the status word; its trap bit first
    ldr r3, [ip]
    tst r3, #4096
    bne func_0205cae0_inexact_trap
    // no trap: set underflow (0x08) and inexact (0x10)
    orr r3, r3, #24
    str r3, [ip]
    // the rounding mode picks the path: 0x800000 down or toward zero, 0x400000 up
    tst r3, #8388608
    bne func_0205cae0_below_smallest
    tst r3, #4194304
    bne func_0205cae0_below_smallest
    // lr = minus the mantissa of b: equal mantissas are exactly half, which rounds to zero
    cmn r2, lr
    addne r0, r0, #1
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_nan_b:
    // r0 = b, then the NaN check
    mov r0, r1
    b func_0205cae0_quiet_nan_check
func_0205cae0_divide_by_zero:
    // trap if enabled (status bit 0x200), else set the flag (0x02) and return infinity
    stmfd sp!, {r0, r1, r3, ip, lr}
    bl GetFloatStatus
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, ip, lr}
    // r3 = the status word; its trap bit first
    ldr r3, [r2]
    tst r3, #512
    bne func_0205cae0_divide_by_zero_trap
    // no trap: set division by zero (0x02)
    orr r3, r3, #2
    str r3, [r2]
func_0205cae0_infinity:
    // infinity with the quotient's sign
    mov r0, #-16777216
    orr r0, lr, r0, lsr #1
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_a_not_finite:
    // a is a NaN: a signalling one is invalid; a quiet one gives 0x7fffffff unless b is a signalling NaN
    tst r0, #-2147483648
    beq func_0205cae0_invalid_zero_or_inf
    // unpack b: only a NaN b is looked at further
    mov ip, r1, lsr #23
    mov r1, r1, lsl #9
    ands ip, ip, #255
    beq func_0205cae0_return_nan
    cmp ip, #255
    blt func_0205cae0_return_nan
    cmp r1, #0
    beq func_0205cae0_return_nan
    b func_0205cae0_nan_b
func_0205cae0_quiet_nan_check:
    // the NaN in r0 with bit 22 (bit 31 after the shift) set is quiet: return 0x7fffffff; else invalid
    mov r3, r0
    mvn r0, #-2147483648
    tst r3, #-2147483648
    addne sp, sp, #8
    ldmnefd sp!, {lr}
    bxne lr
    // a signalling NaN: invalid
    stmfd sp!, {r0, r1, r3, ip, lr}
    bl GetFloatStatus
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, ip, lr}
    // r3 = the status word; its trap bit first
    ldr r3, [r2]
    tst r3, #256
    bne func_0205cae0_invalid_trap
    // no trap: set invalid (0x01)
    orr r3, r3, #1
    str r3, [r2]
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_invalid_zero_or_inf:
    // invalid (0/0, infinity/infinity or a signalling NaN): trap if enabled (0x100), else set the flag
    stmfd sp!, {r0, r1, r3, ip, lr}
    bl GetFloatStatus
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, ip, lr}
    // r3 = the status word; its trap bit first
    ldr r3, [r2]
    tst r3, #256
    bne func_0205cae0_invalid_trap
    // no trap: set invalid (0x01)
    orr r3, r3, #1
    str r3, [r2]
func_0205cae0_return_nan:
    // the result is the NaN 0x7fffffff
    mvn r0, #-2147483648
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_overflow:
    // trap if enabled (status bit 0x400), else set overflow and inexact; infinity or the largest float by sign and
    // rounding mode
    stmfd sp!, {r0, r2, r3, ip, lr}
    bl GetFloatStatus
    mov r1, r0
    ldmfd sp!, {r0, r2, r3, ip, lr}
    // r3 = the status word; its trap bit first
    ldr r3, [r1]
    tst r3, #1024
    bne func_0205cae0_overflow_trap
    // no trap: set overflow (0x04) and inexact (0x10)
    orr r3, r3, #20
    str r3, [r1]
    // infinity with the sign of the result
    tst r0, #-2147483648
    mov r0, #-16777216
    movne r0, r0, asr #1
    moveq r0, r0, lsr #1
    // the rounding mode picks the path: 0x800000 down or toward zero, 0x400000 up
    tst r3, #8388608
    bne func_0205cae0_overflow_down_mode
    // up: a negative result becomes the largest negative float
    tst r3, #4194304
    subne r0, r0, r0, lsr #31
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_overflow_down_mode:
    // rounding mode with 0x800000 set
    sub r0, r0, #1
    tst r3, #4194304
    addeq r0, r0, r0, lsr #31
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_below_smallest:
    // the result is below the smallest denormal: inexact trap, or signed zero or the smallest denormal by rounding mode
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl GetFloatStatus
    mov ip, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    // r3 = the status word; its trap bit first
    ldr r3, [ip]
    tst r3, #4096
    bne func_0205cae0_inexact_trap
    // no trap: set underflow (0x08) and inexact (0x10)
    orr r3, r3, #24
    str r3, [ip]
    // the rounding mode picks the path: 0x800000 down or toward zero, 0x400000 up
    tst r3, #8388608
    bne func_0205cae0_below_smallest_down_mode
    // nearest: return the signed zero
    tst r3, #4194304
    addeq sp, sp, #8
    ldmeqfd sp!, {lr}
    bxeq lr
    // up: a positive zero becomes the smallest denormal
    cmp r0, #0
    addeq r0, r0, #1
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_below_smallest_down_mode:
    // rounding mode with 0x800000 set
    tst r3, #4194304
    addeq r0, r0, r0, lsr #31
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_zero:
    // signed zero
    mov r0, lr
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_result_overflow_trap:
    // overflow trap after rounding up: the rebiased result and event 0x10000004
    add sp, sp, #8
    sub r0, r0, #1610612736
    mov r1, #268435460
    bl FloatTrapWordToWord
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_overflow_trap:
    // overflow trap: exponent rebiased down by 192, event 0x10000004
    add sp, sp, #8
    sub ip, ip, #192
    add r0, r0, ip, lsl #23
    mov r1, #268435460
    bl FloatTrapWordToWord
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_underflow_trap:
    // underflow trap: exponent rebiased up by 192, event 0x20000004
    add sp, sp, #8
    add ip, ip, #192
    add r0, r0, ip, lsl #23
    mov r1, #536870916
    bl FloatTrapWordToWord
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_divide_by_zero_trap:
    // divide-by-zero trap: event 0x08000004
    add sp, sp, #8
    ldr r2, func_0205cae0_divide_by_zero_event
    bl FloatTrapWordWordToWord
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_invalid_trap:
    // invalid trap: the saved operands back in r0, r1, event 0x04000004
    ldmfd sp!, {r0, r1}
    ldr r2, func_0205cae0_invalid_event
    bl FloatTrapWordWordToWord
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_inexact_trap:
    // inexact trap: the result, event 0x40000004
    add sp, sp, #8
    mov r1, #1073741828
    bl FloatTrapWordToWord
    ldmfd sp!, {lr}
    bx lr
func_0205cae0_divide_by_zero_event:
    .word 0x08000004
func_0205cae0_invalid_event:
    .word 0x04000004
    .size func_0205cae0, . - func_0205cae0
