    .text
    .arm


// Writes the 3x3 identity matrix at r0 (0x1000 is 1.0).
    .global MTX_Identity33_
    .type MTX_Identity33_, @function
MTX_Identity33_:
    // r2 = 1.0; the last element
    mov r2, #4096
    str r2, [r0, #32]
    // r3 = 0; elements 0 and 1: 1, 0
    mov r3, #0
    stmia r0!, {r2, r3}
    // r1 = 0; elements 2 and 3: 0, 0
    mov r1, #0
    stmia r0!, {r1, r3}
    // elements 4 and 5: 1, 0
    stmia r0!, {r2, r3}
    // elements 6 and 7: 0, 0
    stmia r0!, {r1, r3}
    bx lr
    .size MTX_Identity33_, . - MTX_Identity33_
