    .text
    .arm

// Writes the 4x3 identity matrix at r0 (0x1000 is 1.0): ones on the diagonal, the fourth row zero.
    .global MTX_Identity43_
    .type MTX_Identity43_, @function
MTX_Identity43_:
    // r2 = 1.0, r3 = 0; elements 0 and 1: 1, 0
    mov r2, #4096
    mov r3, #0
    stmia r0!, {r2, r3}
    // r1 = 0; elements 2 and 3: 0, 0
    mov r1, #0
    stmia r0!, {r1, r3}
    // elements 4 and 5: 1, 0
    stmia r0!, {r2, r3}
    // elements 6 and 7: 0, 0
    stmia r0!, {r1, r3}
    // elements 8 and 9: 1, 0
    stmia r0!, {r2, r3}
    // elements 10 and 11: 0, 0
    stmia r0!, {r1, r3}
    bx lr
    .size MTX_Identity43_, . - MTX_Identity43_

// Copies the 4x3 matrix r0 into the 4x4 matrix r1; the fourth column is 0, 0, 0, 1 (0x1000 is 1.0).
    .global MTX_Copy43To44_
    .type MTX_Copy43To44_, @function
MTX_Copy43To44_:
    // save r4; ip = 0, the fourth column of rows 0 to 2
    stmfd sp!, {r4}
    mov ip, #0
    // row 0
    ldmia r0!, {r2, r3, r4}
    stmia r1!, {r2, r3, r4, ip}
    // row 1
    ldmia r0!, {r2, r3, r4}
    stmia r1!, {r2, r3, r4, ip}
    // row 2
    ldmia r0!, {r2, r3, r4}
    stmia r1!, {r2, r3, r4, ip}
    // row 3, with 1.0 in the fourth column
    mov ip, #4096
    ldmia r0!, {r2, r3, r4}
    stmia r1!, {r2, r3, r4, ip}
    // done
    ldmfd sp!, {r4}
    bx lr
    .size MTX_Copy43To44_, . - MTX_Copy43To44_

// Writes the 3x3 matrix r0 to r1 with rows and columns swapped, then a fourth row of zeros.
    .global TransposeMtx43AndClearTrans
    .type TransposeMtx43AndClearTrans, @function
TransposeMtx43AndClearTrans:
    stmfd sp!, {r4, r5, r6, r7, r8, r9}
    // all nine elements
    ldmia r0, {r2, r3, r4, r5, r6, r7, r8, r9, ip}
    // columns 0, 1 and 2 become rows 0, 1 and 2
    stmia r1!, {r2, r5, r8}
    stmia r1!, {r3, r6, r9}
    stmia r1!, {r4, r7, ip}
    // row 3 is zero
    mov r0, #0
    str r0, [r1]
    str r0, [r1, #4]
    str r0, [r1, #8]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9}
    bx lr
    .size TransposeMtx43AndClearTrans, . - TransposeMtx43AndClearTrans
