    .text
    .arm

// Writes back and invalidates the whole data cache line by line, by set and way, with interrupts off around each line.
    .global func_020801ac
    .type func_020801ac, @function
func_020801ac:
    // save r4; r3 = the status register, r4 = the same with IRQ disabled (bit 7)
    stmfd sp!, {r4}
    mrs r3, cpsr
    orr r4, r3, #128
    // r1 = the way in bits 30..31, from way 0
    mov r1, #0
func_020801ac_each_way:
    // r0 = the set index in bits 5..9 (32-byte lines), from set 0
    mov r0, #0
func_020801ac_each_set:
    orr r2, r1, r0
    // IRQ off; CP15 c7, c10, 2: clean the line of this set and way; c7, c6, 2: invalidate it; IRQ back
    msr cpsr_c, r4
    mcr p15, 0, r2, c7, c10, 2
    mcr p15, 0, r2, c7, c6, 2
    msr cpsr_c, r3
    // next set, up to 1024 (32 sets of 32 bytes)
    add r0, r0, #32
    cmp r0, #1024
    blt func_020801ac_each_set
    // next way (0x40000000 per way); after way 3 it wraps to 0: done
    add r1, r1, #1073741824
    cmp r1, #0
    bne func_020801ac_each_way
    ldmfd sp!, {r4}
    bx lr
    .size func_020801ac, . - func_020801ac
