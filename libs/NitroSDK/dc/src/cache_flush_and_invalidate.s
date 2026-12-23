    .text
    .arm


// Writes back (cleans) the whole data cache line by line, by set and way (CP15 c7, c10, 2).
    .global DC_StoreAll
    .type DC_StoreAll, @function
DC_StoreAll:
    // r1 = the way in bits 30..31, from way 0
    mov r1, #0
DC_StoreAll_each_way:
    // r0 = the set index in bits 5..9 (32-byte lines), from set 0
    mov r0, #0
DC_StoreAll_each_set:
    // CP15 c7, c10, 2: clean the line of this set and way
    orr r2, r1, r0
    mcr p15, 0, r2, c7, c10, 2
    // next set, up to 1024 (32 sets of 32 bytes)
    add r0, r0, #32
    cmp r0, #1024
    blt DC_StoreAll_each_set
    // next way (0x40000000 per way); after way 3 it wraps to 0: done
    add r1, r1, #1073741824
    cmp r1, #0
    bne DC_StoreAll_each_way
    bx lr
    .size DC_StoreAll, . - DC_StoreAll
