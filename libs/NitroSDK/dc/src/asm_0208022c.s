    .text
    .arm

// Writes back and invalidates the data cache lines covering r1 bytes from address r0, with interrupts off around each
//   line.
    .global func_0208022c
    .type func_0208022c, @function
func_0208022c:
    // r3 = the status register, r2 = the same with IRQ disabled (bit 7)
    mrs r3, cpsr
    orr r2, r3, #128
    // r1 = end address; r0 = start rounded down to a 32-byte line
    add r1, r1, r0
    bic r0, r0, #31
func_0208022c_each_line:
    // IRQ off; CP15 c7, c10, 1: clean the line holding address r0; c7, c6, 1: invalidate it; IRQ back
    msr cpsr_c, r2
    mcr p15, 0, r0, c7, c10, 1
    mcr p15, 0, r0, c7, c6, 1
    msr cpsr_c, r3
    // next line until the end address
    add r0, r0, #32
    cmp r0, r1
    blt func_0208022c_each_line
    bx lr
    .size func_0208022c, . - func_0208022c
