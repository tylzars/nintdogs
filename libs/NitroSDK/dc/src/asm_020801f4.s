    .text
    .arm


// Invalidates the data cache lines covering r1 bytes from address r0 (CP15 c7, c6, 1), without writing them back.
    .global DC_InvalidateRange
    .type DC_InvalidateRange, @function
DC_InvalidateRange:
    // r1 = end address; r0 = start rounded down to a 32-byte line
    add r1, r1, r0
    bic r0, r0, #31
DC_InvalidateRange_each_line:
    // CP15 c7, c6, 1: invalidate the data cache line holding address r0
    mcr p15, 0, r0, c7, c6, 1
    // next line until the end address
    add r0, r0, #32
    cmp r0, r1
    blt DC_InvalidateRange_each_line
    bx lr
    .size DC_InvalidateRange, . - DC_InvalidateRange

// Writes back (cleans) the data cache lines covering r1 bytes from address r0 (CP15 c7, c10, 1).
    .global DC_StoreRange
    .type DC_StoreRange, @function
DC_StoreRange:
    // r1 = end address; r0 = start rounded down to a 32-byte line
    add r1, r1, r0
    bic r0, r0, #31
DC_StoreRange_each_line:
    // CP15 c7, c10, 1: clean the data cache line holding address r0
    mcr p15, 0, r0, c7, c10, 1
    // next line until the end address
    add r0, r0, #32
    cmp r0, r1
    blt DC_StoreRange_each_line
    bx lr
    .size DC_StoreRange, . - DC_StoreRange
