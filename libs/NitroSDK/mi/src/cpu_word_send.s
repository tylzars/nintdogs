    .text
    .arm

// Sends r2 bytes from r0 to the one address r1, a word at a time.
    .global MIi_CpuSend32
    .type MIi_CpuSend32, @function
MIi_CpuSend32:
    // ip = end of the source
    add ip, r0, r2
MIi_CpuSend32_loop:
    // below the end: load a word, step the source, store it at the same address
    cmp r0, ip
    ldmltia r0!, {r2}
    strlt r2, [r1]
    blt MIi_CpuSend32_loop
    bx lr
    .size MIi_CpuSend32, . - MIi_CpuSend32
