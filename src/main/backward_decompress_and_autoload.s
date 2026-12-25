    .text
    .extern AutoloadCallback
    .arm

// Decompresses the static module in place, backwards from the end of its compressed data r0 (0: not compressed,
// return). The 8 bytes before r0: bits 0..23 the compressed length, bits 24..31 the footer length, then the size
// added by decompressing. Flag bytes, bit 7 first: 0 = one literal byte, 1 = a 2-byte match (length (high nibble) +
// 3, offset (12 bits) + 2, counted up from the output). Then invalidates the instruction cache and cleans and
// invalidates the data cache over the output.
    .global MIi_UncompressBackward
    .type MIi_UncompressBackward, @function
MIi_UncompressBackward:
    // r0 = 0: nothing compressed
    cmp r0, #0
    beq MIi_UncompressBackward_return
    stmfd sp!, {r4, r5, r6, r7}
    // r1 = lengths word, r2 = added size (the 8 bytes before r0)
    ldmdb r0, {r1, r2}
    // r2 = the output end (the module end after decompressing)
    add r2, r0, r2
    // r3 = the input end: r0 minus the footer length (bits 24..31)
    sub r3, r0, r1, lsr #24
    // r1 = the compressed start: r0 minus the compressed length (bits 0..23)
    bic r1, r1, #-16777216
    sub r1, r0, r1
    // r4 = the output end, kept for the cache loop
    mov r4, r2
MIi_UncompressBackward_next_flags:
    // input used up: done
    cmp r3, r1
    ble MIi_UncompressBackward_flush_cache
    // r5 = the next flag byte (read backwards), r6 = its 8 blocks
    ldrb r5, [r3, #-1]!
    mov r6, #8
MIi_UncompressBackward_next_block:
    // the 8 blocks of this flag byte done: read the next flag byte
    subs r6, r6, #1
    blt MIi_UncompressBackward_next_flags
    // flag bit 7 set: a match
    tst r5, #128
    bne MIi_UncompressBackward_match
    // flag bit 7 clear: copy one literal byte, backwards
    ldrb r0, [r3, #-1]!
    strb r0, [r2, #-1]!
    b MIi_UncompressBackward_block_done
MIi_UncompressBackward_match:
    // ip = the high byte, r7 = high << 8 | low byte
    ldrb ip, [r3, #-1]!
    ldrb r7, [r3, #-1]!
    orr r7, r7, ip, lsl #8
    // r7 = offset: (12 bits) + 2, up from the output pointer
    bic r7, r7, #61440
    add r7, r7, #2
    // ip = high byte + 0x20: counts down by 0x10 per byte, (high nibble) + 3 bytes in all
    add ip, ip, #32
MIi_UncompressBackward_copy_match_byte:
    // copy one byte from r7 bytes above, backwards
    ldrb r0, [r2, r7]
    strb r0, [r2, #-1]!
    subs ip, ip, #16
    bge MIi_UncompressBackward_copy_match_byte
MIi_UncompressBackward_block_done:
    // input left: shift the next flag bit into bit 7 and do the next block
    cmp r3, r1
    mov r5, r5, lsl #1
    bgt MIi_UncompressBackward_next_block
MIi_UncompressBackward_flush_cache:
    // from the 32-byte line holding the compressed start to the output end
    bic r3, r1, #31
MIi_UncompressBackward_flush_line:
    // invalidate the instruction cache line, clean and invalidate the data cache line
    mcr p15, 0, r3, c7, c5, 1
    mcr p15, 0, r3, c7, c14, 1
    add r3, r3, #32
    cmp r3, r4
    blt MIi_UncompressBackward_flush_line
    ldmfd sp!, {r4, r5, r6, r7}
MIi_UncompressBackward_return:
    bx lr
    .size MIi_UncompressBackward, . - MIi_UncompressBackward

// Copies the autoload blocks listed in the start-up parameters (list start, list end, the data to copy): each entry
// is 3 words (destination, size to copy, size cleared after it). Copies the words, zeroes the cleared part, then
// tail-calls AutoloadCallback.
    .global func_020009b8
    .type func_020009b8, @function
func_020009b8:
    // r1 = list start, r2 = list end, r3 = the data to copy
    ldr r0, func_020009b8_parameters
    ldr r1, [r0]
    ldr r2, [r0, #4]
    ldr r3, [r0, #8]
func_020009b8_next_entry:
    // end of the list: done
    cmp r1, r2
    beq func_020009b8_done
    // r4 = destination and write pointer, r6 = destination + size to copy
    ldr r4, [r1], #4
    ldr r5, [r1], #4
    add r6, r4, r5
func_020009b8_copy_word:
    // copy a word from the data until the size to copy is done
    cmp r4, r6
    ldrmi r7, [r3], #4
    strmi r7, [r4], #4
    bmi func_020009b8_copy_word
    // r6 = the end of the part to clear after it
    ldr r5, [r1], #4
    add r6, r4, r5
    mov r7, #0
func_020009b8_clear_word:
    // zero it a word at a time
    cmp r4, r6
    strcc r7, [r4], #4
    bcc func_020009b8_clear_word
    // the loop ends with the pointer equal to the end: go on with the next entry
    beq func_020009b8_next_entry
func_020009b8_done:
    b AutoloadCallback
func_020009b8_parameters:
    // start-up parameters: autoload list start, end, data
    .word 0x02000b00
    .size func_020009b8, . - func_020009b8
