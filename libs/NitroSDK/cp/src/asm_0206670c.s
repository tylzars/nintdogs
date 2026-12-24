    .text
    .thumb

// Writes a 2x2 matrix at r0 with r1 and r2 on the diagonal and zeros beside them.
    .global func_0206670c
    .type func_0206670c, @function
func_0206670c:
    // element 0; r0 moves on to element 1
    stmia r0!, {r1}
    mov r1, #0
    // element 3
    str r2, [r0, #8]
    mov r2, #0
    // elements 1 and 2: 0, 0
    stmia r0!, {r1, r2}
    bx lr
    .size func_0206670c, . - func_0206670c
