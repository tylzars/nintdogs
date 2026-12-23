    .text
    .arm


// Drains the write buffer (CP15 c7, c10, 4): waits until every buffered write has reached memory.
    .global DC_WaitWriteBufferEmpty
    .type DC_WaitWriteBufferEmpty, @function
DC_WaitWriteBufferEmpty:
    // CP15 c7, c10, 4: drain the write buffer (the value written is ignored)
    mov r0, #0
    mcr p15, 0, r0, c7, c10, 4
    bx lr
    .size DC_WaitWriteBufferEmpty, . - DC_WaitWriteBufferEmpty

// Invalidates the instruction cache lines covering r1 bytes from address r0 (CP15 c7, c5, 1).
    .global IC_InvalidateRange
    .type IC_InvalidateRange, @function
IC_InvalidateRange:
    // r1 = end address; r0 = start rounded down to a 32-byte line
    add r1, r1, r0
    bic r0, r0, #31
IC_InvalidateRange_each_line:
    // CP15 c7, c5, 1: invalidate the instruction cache line holding address r0
    mcr p15, 0, r0, c7, c5, 1
    // next line until the end address
    add r0, r0, #32
    cmp r0, r1
    blt IC_InvalidateRange_each_line
    bx lr
    .size IC_InvalidateRange, . - IC_InvalidateRange
