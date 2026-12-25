    .text
    .arm

// Returns the data TCM base address: the CP15 data TCM region register (c9, c1, 0) with its low 12 bits (size and
//   flags) cleared.
    .global OS_GetDTCMAddress
    .type OS_GetDTCMAddress, @function
OS_GetDTCMAddress:
    // r0 = CP15 c9, c1, 0: data TCM base and size
    mrc p15, 0, r0, c9, c1, 0
    // keep the base (bits 12..31)
    ldr r1, OS_GetDTCMAddress_base_mask
    and r0, r0, r1
    bx lr
OS_GetDTCMAddress_base_mask:
    // the base address bits of the region register
    .word 0xfffff000
    .size OS_GetDTCMAddress, . - OS_GetDTCMAddress

// Turns the protection unit on: sets bit 0 of the CP15 control register (c1, c0, 0).
    .global OS_EnableProtectionUnit
    .type OS_EnableProtectionUnit, @function
OS_EnableProtectionUnit:
    // read the control register, set bit 0 (protection unit on), write it back
    mrc p15, 0, r0, c1, c0, 0
    orr r0, r0, #1
    mcr p15, 0, r0, c1, c0, 0
    bx lr
    .size OS_EnableProtectionUnit, . - OS_EnableProtectionUnit

// Turns the protection unit off: clears bit 0 of the CP15 control register (c1, c0, 0).
    .global OS_DisableProtectionUnit
    .type OS_DisableProtectionUnit, @function
OS_DisableProtectionUnit:
    // read the control register, clear bit 0 (protection unit off), write it back
    mrc p15, 0, r0, c1, c0, 0
    bic r0, r0, #1
    mcr p15, 0, r0, c1, c0, 0
    bx lr
    .size OS_DisableProtectionUnit, . - OS_DisableProtectionUnit

// Sets protection region 1 (base, size and enable bit in r0) through CP15 c6, c1, 0.
    .global OS_SetProtectionRegion1
    .type OS_SetProtectionRegion1, @function
OS_SetProtectionRegion1:
    // CP15 c6, c1, 0: the protection region 1 register
    mcr p15, 0, r0, c6, c1, 0
    bx lr
    .size OS_SetProtectionRegion1, . - OS_SetProtectionRegion1

// Sets protection region 2 (base, size and enable bit in r0) through CP15 c6, c2, 0.
    .global OS_SetProtectionRegion2
    .type OS_SetProtectionRegion2, @function
OS_SetProtectionRegion2:
    // CP15 c6, c2, 0: the protection region 2 register
    mcr p15, 0, r0, c6, c2, 0
    bx lr
    .size OS_SetProtectionRegion2, . - OS_SetProtectionRegion2

// Reads protection region 2 (base, size and enable bit) through CP15 c6, c2, 0 into r0.
    .global GetProtectionRegion2
    .type GetProtectionRegion2, @function
GetProtectionRegion2:
    // CP15 c6, c2, 0: the protection region 2 register
    mrc p15, 0, r0, c6, c2, 0
    bx lr
    .size GetProtectionRegion2, . - GetProtectionRegion2
