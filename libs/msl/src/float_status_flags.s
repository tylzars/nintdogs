    .text
    .arm

    .extern GetFloatStatus
    .extern GetFloatTrapTable

// Clears the floating-point status word and the five words from offset 4 of the block GetFloatTrapTable returns.
    .global _fp_init
    .type _fp_init, @function
_fp_init:
    stmdb sp!, {lr}
    // status word = 0
    bl GetFloatStatus
    mov r1, #0
    str r1, [r0]
    // words 1 to 5 of the block = 0
    bl GetFloatTrapTable
    mov r1, #0
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    ldmia sp!, {lr}
    bx lr
    .size _fp_init, . - _fp_init

// Updates the floating-point status word: clears the bits in r0, then flips the bits in r1; returns the old value.
    .global FloatStatusClearXor
    .type FloatStatusClearXor, @function
FloatStatusClearXor:
    // r3 = address of the status word; r0, r1 kept across the call
    stmfd sp!, {r0, r1, r2, ip, lr}
    bl GetFloatStatus
    mov r3, r0
    ldmfd sp!, {r0, r1, r2, ip, lr}
    // new value = (old & ~r0) ^ r1
    ldr r2, [r3]
    bic ip, r2, r0
    eor ip, ip, r1
    str ip, [r3]
    // return the old value
    mov r0, r2
    bx lr
    .size FloatStatusClearXor, . - FloatStatusClearXor

// Like FloatStatusClearXor, for the flag bits only: r0 and r1 hold flags in bits 0-4 and trap enables in bits 16-20.
// Returns the old flags (bits 0-4), the old trap enables moved up to bits 16-20, and bit 30 set.
    .global FloatFlagsClearXor
    .type FloatFlagsClearXor, @function
FloatFlagsClearXor:
    // r0 = flags to clear, the trap enables moved down to bits 8-12
    and r2, r0, #0x1f
    and r3, r0, #0x1f0000
    orr r0, r2, r3, lsr #8
    // r1 = flags to flip, moved the same way
    and r2, r1, #0x1f
    and r3, r1, #0x1f0000
    orr r1, r2, r3, lsr #8
    // r3 = address of the status word; r0, r1 kept across the call
    stmfd sp!, {r0, r1, r2, ip, lr}
    bl GetFloatStatus
    mov r3, r0
    ldmfd sp!, {r0, r1, r2, ip, lr}
    // new value = (old & ~r0) ^ r1
    ldr r2, [r3]
    bic ip, r2, r0
    eor ip, ip, r1
    str ip, [r3]
    // return the old flags, the old trap enables at bit 16, bit 30 set
    and r0, r2, #0x1f
    and r2, r2, #0x1f00
    orr r0, r0, r2, lsl #8
    orr r0, r0, #0x40000000
    bx lr
    .size FloatFlagsClearXor, . - FloatFlagsClearXor
