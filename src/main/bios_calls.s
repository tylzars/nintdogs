    .text
    .thumb

// Filler of the secure area, between the calls below.
    .global gArm9TextStart
gArm9TextStart:
    .incbin "extract/usa/arm9/arm9.bin", 0x0, 0x66
// Signed remainder through the BIOS division: swi 9.
    .global Mod
    .type Mod, @function
Mod:
    // BIOS call 9; the arguments are already in the registers it reads
    swi 9
    // return the remainder, which the call leaves in r1
    add r0, r1, #0
    bx lr
    .size Mod, . - Mod
    .global data_0200006c
data_0200006c:
    .incbin "extract/usa/arm9/arm9.bin", 0x6c, 0x68
// Signed division through the BIOS: swi 9.
    .global Div
    .type Div, @function
Div:
    // BIOS call 9; the arguments are already in the registers it reads
    swi 9
    bx lr
    .size Div, . - Div
    .global data_020000d8
data_020000d8:
    .incbin "extract/usa/arm9/arm9.bin", 0xd8, 0x5c
// LZ77 decompression with callback reads and 16-bit writes through the BIOS: swi 18.
    .global LZ77UnCompReadByCallbackWrite16bit
    .type LZ77UnCompReadByCallbackWrite16bit, @function
LZ77UnCompReadByCallbackWrite16bit:
    // BIOS call 18; the arguments are already in the registers it reads
    swi 18
    bx lr
    .size LZ77UnCompReadByCallbackWrite16bit, . - LZ77UnCompReadByCallbackWrite16bit
    .global data_02000138
data_02000138:
    .incbin "extract/usa/arm9/arm9.bin", 0x138, 0x74
// Huffman decompression with callback reads through the BIOS: swi 19.
    .global HuffUnCompReadByCallback
    .type HuffUnCompReadByCallback, @function
HuffUnCompReadByCallback:
    // BIOS call 19; the arguments are already in the registers it reads
    swi 19
    bx lr
    .size HuffUnCompReadByCallback, . - HuffUnCompReadByCallback
    .global data_020001b0
data_020001b0:
    .incbin "extract/usa/arm9/arm9.bin", 0x1b0, 0x6c
// Memory copy or fill through the BIOS: swi 11.
    .global CpuSet
    .type CpuSet, @function
CpuSet:
    // BIOS call 11; the arguments are already in the registers it reads
    swi 11
    bx lr
    .size CpuSet, . - CpuSet
    .global data_02000220
data_02000220:
    .incbin "extract/usa/arm9/arm9.bin", 0x220, 0x7c
// Waits for the vertical blank interrupt through the BIOS: swi 5.
    .global VBlankIntrWait
    .type VBlankIntrWait, @function
VBlankIntrWait:
    // r2 = 0, then BIOS call 5
    mov r2, #0
    swi 5
    bx lr
    .size VBlankIntrWait, . - VBlankIntrWait
    .global data_020002a2
data_020002a2:
    .incbin "extract/usa/arm9/arm9.bin", 0x2a2, 0x5a
// Widens packed bit fields through the BIOS: swi 16.
    .global BitUnPack
    .type BitUnPack, @function
BitUnPack:
    // BIOS call 16; the arguments are already in the registers it reads
    swi 16
    bx lr
    .size BitUnPack, . - BitUnPack
    .global data_02000300
data_02000300:
    .incbin "extract/usa/arm9/arm9.bin", 0x300, 0x64
// Run-length decompression with callback reads and 16-bit writes through the BIOS: swi 21.
    .global RLUnCompReadByCallbackWrite16bit
    .type RLUnCompReadByCallbackWrite16bit, @function
RLUnCompReadByCallbackWrite16bit:
    // BIOS call 21; the arguments are already in the registers it reads
    swi 21
    bx lr
    .size RLUnCompReadByCallbackWrite16bit, . - RLUnCompReadByCallbackWrite16bit
    .global data_02000368
data_02000368:
    .incbin "extract/usa/arm9/arm9.bin", 0x368, 0x72
// CRC-16 through the BIOS: swi 14.
    .global GetCRC16
    .type GetCRC16, @function
GetCRC16:
    // BIOS call 14; the arguments are already in the registers it reads
    swi 14
    bx lr
    .size GetCRC16, . - GetCRC16
    .global data_020003de
data_020003de:
    .incbin "extract/usa/arm9/arm9.bin", 0x3de, 0x6a
// Waits for chosen interrupts through the BIOS: swi 4.
    .global IntrWait
    .type IntrWait, @function
IntrWait:
    // BIOS call 4; the arguments are already in the registers it reads
    swi 4
    bx lr
    .size IntrWait, . - IntrWait
    .global data_0200044c
data_0200044c:
    .incbin "extract/usa/arm9/arm9.bin", 0x44c, 0x64
// Busy-wait loop in the BIOS: swi 3.
    .global WaitByLoop
    .type WaitByLoop, @function
WaitByLoop:
    // BIOS call 3; the arguments are already in the registers it reads
    swi 3
    bx lr
    .size WaitByLoop, . - WaitByLoop
    .global data_020004b4
data_020004b4:
    .incbin "extract/usa/arm9/arm9.bin", 0x4b4, 0x68
// Halts the processor until an interrupt through the BIOS: swi 6.
    .global Halt
    .type Halt, @function
Halt:
    // BIOS call 6; the arguments are already in the registers it reads
    swi 6
    bx lr
    .size Halt, . - Halt
    .global data_02000520
data_02000520:
    .incbin "extract/usa/arm9/arm9.bin", 0x520, 0x5a
// Software reset through the BIOS: swi 0.
    .global SoftReset
    .type SoftReset, @function
SoftReset:
    // BIOS call 0; the arguments are already in the registers it reads
    swi 0
    bx lr
    .size SoftReset, . - SoftReset
    .global data_0200057e
data_0200057e:
    .incbin "extract/usa/arm9/arm9.bin", 0x57e, 0x5c
// Fast memory copy or fill through the BIOS: swi 12.
    .global CpuFastSet
    .type CpuFastSet, @function
CpuFastSet:
    // BIOS call 12; the arguments are already in the registers it reads
    swi 12
    bx lr
    .size CpuFastSet, . - CpuFastSet
    .global data_020005de
data_020005de:
    .incbin "extract/usa/arm9/arm9.bin", 0x5de, 0x52
// Run-length decompression with 8-bit writes through the BIOS: swi 20.
    .global RLUnCompReadNormalWrite8bit
    .type RLUnCompReadNormalWrite8bit, @function
RLUnCompReadNormalWrite8bit:
    // BIOS call 20; the arguments are already in the registers it reads
    swi 20
    bx lr
    .size RLUnCompReadNormalWrite8bit, . - RLUnCompReadNormalWrite8bit
    .global data_02000634
data_02000634:
    .incbin "extract/usa/arm9/arm9.bin", 0x634, 0x64
// LZ77 decompression with 8-bit writes through the BIOS: swi 17.
    .global LZ77UnCompReadNormalWrite8bit
    .type LZ77UnCompReadNormalWrite8bit, @function
LZ77UnCompReadNormalWrite8bit:
    // BIOS call 17; the arguments are already in the registers it reads
    swi 17
    bx lr
    .size LZ77UnCompReadNormalWrite8bit, . - LZ77UnCompReadNormalWrite8bit
    .global data_0200069c
data_0200069c:
    .incbin "extract/usa/arm9/arm9.bin", 0x69c, 0x70
// Square root through the BIOS: swi 13.
    .global Sqrt
    .type Sqrt, @function
Sqrt:
    // BIOS call 13; the arguments are already in the registers it reads
    swi 13
    bx lr
    .size Sqrt, . - Sqrt
    .global data_02000710
data_02000710:
    .incbin "extract/usa/arm9/arm9.bin", 0x710, 0x56
// Asks the BIOS whether a debugger unit is in use: swi 15.
    .global IsDebugger
    .type IsDebugger, @function
IsDebugger:
    // BIOS call 15; the arguments are already in the registers it reads
    swi 15
    bx lr
    .size IsDebugger, . - IsDebugger
    .global data_0200076a
data_0200076a:
    .incbin "extract/usa/arm9/arm9.bin", 0x76a, 0x96
