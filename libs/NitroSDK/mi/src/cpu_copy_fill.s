    .text
    .arm

// Copies r2 bytes from r0 to r1, 32 bytes at a time, then the rest a word at a time.
    .global MIi_CpuCopyFast
    .type MIi_CpuCopyFast, @function
MIi_CpuCopyFast:
    // save the registers the blocks go through
    stmfd sp!, {r4, r5, r6, r7, r8, r9, sl}
    // sl = end of the output; ip = end of the whole 32-byte blocks
    add sl, r1, r2
    mov ip, r2, lsr #5
    add ip, r1, ip, lsl #5
MIi_CpuCopyFast_blocks:
    // whole blocks: eight words at a time
    cmp r1, ip
    ldmltia r0!, {r2, r3, r4, r5, r6, r7, r8, r9}
    stmltia r1!, {r2, r3, r4, r5, r6, r7, r8, r9}
    blt MIi_CpuCopyFast_blocks
MIi_CpuCopyFast_words:
    // rest: one word at a time
    cmp r1, sl
    ldmltia r0!, {r2}
    stmltia r1!, {r2}
    blt MIi_CpuCopyFast_words
    // done
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, sl}
    bx lr
    .size MIi_CpuCopyFast, . - MIi_CpuCopyFast

// Copies 36 bytes (9 words) from r0 to r1.
    .global MI_Copy36B
    .type MI_Copy36B, @function
MI_Copy36B:
    // words 0 to 2
    ldmia r0!, {r2, r3, ip}
    stmia r1!, {r2, r3, ip}
    // words 3 to 5
    ldmia r0!, {r2, r3, ip}
    stmia r1!, {r2, r3, ip}
    // words 6 to 8
    ldmia r0!, {r2, r3, ip}
    stmia r1!, {r2, r3, ip}
    bx lr
    .size MI_Copy36B, . - MI_Copy36B

// Copies 48 bytes (12 words) from r0 to r1.
    .global MI_Copy48B
    .type MI_Copy48B, @function
MI_Copy48B:
    // words 0 to 2
    ldmia r0!, {r2, r3, ip}
    stmia r1!, {r2, r3, ip}
    // words 3 to 5
    ldmia r0!, {r2, r3, ip}
    stmia r1!, {r2, r3, ip}
    // words 6 to 8
    ldmia r0!, {r2, r3, ip}
    stmia r1!, {r2, r3, ip}
    // words 9 to 11
    ldmia r0!, {r2, r3, ip}
    stmia r1!, {r2, r3, ip}
    bx lr
    .size MI_Copy48B, . - MI_Copy48B

// Copies 64 bytes (16 words) from r0 to r1.
    .global MI_Copy64B
    .type MI_Copy64B, @function
MI_Copy64B:
    // words 0 to 2
    ldmia r0!, {r2, r3, ip}
    stmia r1!, {r2, r3, ip}
    // words 3 to 5
    ldmia r0!, {r2, r3, ip}
    stmia r1!, {r2, r3, ip}
    // words 6 to 8
    ldmia r0!, {r2, r3, ip}
    stmia r1!, {r2, r3, ip}
    // words 9 to 11
    ldmia r0!, {r2, r3, ip}
    stmia r1!, {r2, r3, ip}
    // words 12 to 15
    ldmia r0, {r0, r2, r3, ip}
    stmia r1!, {r0, r2, r3, ip}
    bx lr
    .size MI_Copy64B, . - MI_Copy64B
