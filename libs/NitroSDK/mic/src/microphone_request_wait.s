    .text
    .extern micWork
    .arm

// Waits while the first word of micWork is 1.
    .global MicWaitBusy
    .type MicWaitBusy, @function
MicWaitBusy:
    // ip = its address
    ldr ip, MicWaitBusy_word
MicWaitBusy_loop:
    // read it again as long as it is 1
    ldr r0, [ip]
    cmp r0, #1
    beq MicWaitBusy_loop
    // done
    bx lr
MicWaitBusy_word:
    // the word watched
    .word micWork
    .size MicWaitBusy, . - MicWaitBusy
