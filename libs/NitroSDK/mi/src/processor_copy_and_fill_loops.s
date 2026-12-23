    .text
    .arm


// Copies r2 bytes from r0 to r1, a word at a time.
    .global MIi_CpuCopy32
    .type MIi_CpuCopy32, @function
MIi_CpuCopy32:
    // ip = end of the output
    add ip, r1, r2
MIi_CpuCopy32_loop:
    // below the end: move one word, step both pointers
    cmp r1, ip
    ldmltia r0!, {r2}
    stmltia r1!, {r2}
    blt MIi_CpuCopy32_loop
    bx lr
    .size MIi_CpuCopy32, . - MIi_CpuCopy32
