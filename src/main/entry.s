    .text
    .extern OS_IrqHandler
    .extern OSi_IrqThreadQueue
    .extern __call_static_initializers
    .extern INITi_CpuClear32
    .extern MIi_UncompressBackward
    .extern func_020009b8
    .extern NitroStartUp
    .extern _fp_init
    .extern init_cp15
    .extern main
    .arm

// Program entry: interrupts off, CP15 setup, the mode stacks, memory clears, decompression and autoload, the
//   bss clear, the interrupt handler address, then main.
    .global Entry
    .type Entry, @function
Entry:
    // 0x04000208 (interrupt master enable) = 0x04000000, bit 0 clear: interrupts off
    mov ip, #67108864
    str ip, [ip, #520]
    // protection unit, caches and TCMs
    bl init_cp15
    // supervisor mode (0x13): sp = data TCM base + 0x3fc0
    mov r0, #19
    msr cpsr_c, r0
    ldr r0, Entry_dtcm_base
    add r0, r0, #16320
    mov sp, r0
    // IRQ mode (0x12): sp = data TCM base + 0x3f80
    mov r0, #18
    msr cpsr_c, r0
    ldr r0, Entry_dtcm_base
    add r0, r0, #16320
    sub r0, r0, #64
    mov sp, r0
    // r1 = bottom of the IRQ stack, 0xc00 bytes below its top
    ldr r1, Entry_irq_stack_size
    sub r1, r0, r1
    // system mode (0x1f): sp starts 4 bytes under the IRQ stack
    mov r0, #31
    msr cpsr_fsxc, r0
    sub sp, r1, #4
    // clear the 16 KB of data TCM
    mov r0, #0
    ldr r1, Entry_dtcm_base
    mov r2, #16384
    bl INITi_CpuClear32
    // clear 0x400 bytes at 0x05000000 (palette memory)
    mov r0, #0
    ldr r1, Entry_palette
    mov r2, #1024
    bl INITi_CpuClear32
    // fill 0x400 bytes at 0x07000000 (object attribute memory) with 0x200
    mov r0, #512
    ldr r1, Entry_oam
    mov r2, #1024
    bl INITi_CpuClear32
    // decompress backwards from the end address in word 5 of the start-up parameters
    ldr r1, Entry_parameters
    ldr r0, [r1, #20]
    bl MIi_UncompressBackward
    // copy the autoload blocks into place
    bl func_020009b8
    // clear the bss: words 3 and 4 of the start-up parameters are its start and end
    ldr r0, Entry_parameters
    ldr r1, [r0, #12]
    ldr r2, [r0, #16]
    mov r0, #0
Entry_clear_bss:
    cmp r1, r2
    strcc r0, [r1], #4
    bcc Entry_clear_bss
    // clear one word near the end of main memory
    ldr r1, Entry_cleared_word
    str r0, [r1]
    // data TCM base + 0x3ffc = address of the interrupt handler
    ldr r1, Entry_dtcm_base
    add r1, r1, #16320
    add r1, r1, #60
    ldr r0, Entry_irq_handler
    str r0, [r1]
    // three start-up calls
    bl _fp_init
    bl NitroStartUp
    bl __call_static_initializers
    // jump to main (Thumb) with lr = the return-address word
    ldr r1, Entry_main
    ldr lr, Entry_return_address
    bx r1
Entry_dtcm_base:
    .word OSi_IrqThreadQueue
Entry_irq_stack_size:
    .word 0x00000c00
Entry_palette:
    .word 0x05000000
Entry_oam:
    .word 0x07000000
Entry_parameters:
    .word 0x02000b00
Entry_cleared_word:
    .word 0x027fff9c
Entry_irq_handler:
    .word OS_IrqHandler
Entry_main:
    .word main
Entry_return_address:
    .word 0xffff0000
    .size Entry, . - Entry
