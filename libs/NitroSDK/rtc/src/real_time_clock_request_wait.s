    .text
    .extern rtcWork
    .arm

// Waits while the first word of rtcWork is 1.
    .global RtcWaitBusy
    .type RtcWaitBusy, @function
RtcWaitBusy:
    // ip = its address
    ldr ip, RtcWaitBusy_word
RtcWaitBusy_loop:
    // read it again as long as it is 1
    ldr r0, [ip]
    cmp r0, #1
    beq RtcWaitBusy_loop
    // done
    bx lr
RtcWaitBusy_word:
    // the word watched
    .word rtcWork
    .size RtcWaitBusy, . - RtcWaitBusy
