    .text
    .extern OSi_DebuggerHandler
    .extern OSi_GetAndDisplayContext
    .arm


// Exception handler (InitException stores its address in a word of main RAM): calls the handler in
// OSi_DebuggerHandler first when one is set, saves r0-r3, sp and lr just below the start of main RAM and runs on that
// stack, calls OSi_GetAndDisplayContext (save the context, call the user callback) when in abort or undefined mode,
// then stops in an endless loop.
    .global OSi_ExceptionHandler
    .type OSi_ExceptionHandler, @function
OSi_ExceptionHandler:
    // a handler in OSi_DebuggerHandler: call it first (lr = the next instruction)
    ldr ip, OSi_ExceptionHandler_first_handler
    ldr ip, [ip]
    cmp ip, #0
    movne lr, pc
    bxne ip
    // push r0-r3, sp and lr below the start of main RAM; ip = that block
    ldr ip, OSi_ExceptionHandler_save_area_top
    stmdb ip!, {r0, r1, r2, r3, sp, lr}
    // r0 = bit 0 of sp on entry to the handler (passed on to the context save)
    and r0, sp, #1
    // run on the new block as the stack
    mov sp, ip
    // r1 = the processor mode (cpsr bits 0..4)
    mrs r1, cpsr
    and r1, r1, #31
    // 0x17: abort mode: save the context and call the user callback
    teq r1, #23
    bne OSi_ExceptionHandler_check_undefined
    bl OSi_GetAndDisplayContext
    b OSi_ExceptionHandler_stop
OSi_ExceptionHandler_check_undefined:
    // 0x1b: undefined instruction mode: the same
    teq r1, #27
    bne OSi_ExceptionHandler_stop
    bl OSi_GetAndDisplayContext
OSi_ExceptionHandler_stop:
    // no handler in OSi_DebuggerHandler: loop here forever
    ldr ip, OSi_ExceptionHandler_first_handler
    ldr ip, [ip]
    cmp ip, #0
OSi_ExceptionHandler_hang_without_handler:
    beq OSi_ExceptionHandler_hang_without_handler
OSi_ExceptionHandler_hang_with_handler:
    // a handler: loop here forever (mov r0, r0 is a no-op)
    mov r0, r0
    b OSi_ExceptionHandler_hang_with_handler
    // never reached: restore r0-r3, sp and lr and return
    ldmfd sp!, {r0, r1, r2, r3, ip, lr}
    mov sp, ip
    bx lr
OSi_ExceptionHandler_first_handler:
    // the handler called before anything else (0: none)
    .word OSi_DebuggerHandler
OSi_ExceptionHandler_save_area_top:
    // the saved registers go just below this address
    .word 0x02000000
    .size OSi_ExceptionHandler, . - OSi_ExceptionHandler
