    .text
    .arm

// Sends 48 bytes (12 words) from r0 to the one address r1.
    .global GX_SendFifo48B
    .type GX_SendFifo48B, @function
GX_SendFifo48B:
    // words 0 to 2
    ldmia r0!, {r2, r3, ip}
    stmia r1, {r2, r3, ip}
    // words 3 to 5
    ldmia r0!, {r2, r3, ip}
    stmia r1, {r2, r3, ip}
    // words 6 to 8
    ldmia r0!, {r2, r3, ip}
    stmia r1, {r2, r3, ip}
    // words 9 to 11
    ldmia r0!, {r2, r3, ip}
    stmia r1, {r2, r3, ip}
    bx lr
    .size GX_SendFifo48B, . - GX_SendFifo48B

// Sends 64 bytes from r0 to the one address r1 (the geometry FIFO), eight words at a time.
    .global GX_SendFifo64B
    .type GX_SendFifo64B, @function
GX_SendFifo64B:
    stmfd sp!, {r4-r8}
    // words 0 to 7
    ldmia r0!, {r2-r8, ip}
    stmia r1, {r2-r8, ip}
    // words 8 to 15
    ldmia r0!, {r2-r8, ip}
    stmia r1, {r2-r8, ip}
    ldmfd sp!, {r4-r8}
    bx lr
    .size GX_SendFifo64B, . - GX_SendFifo64B
