#pragma once

#include "types.h"

typedef struct Unk0206dc00 {
    /* 00 */ u8 mUnk_00[0x1c];
    /* 1c */ u32 mUnk_1c[19];
} Unk0206dc00;

typedef struct Unk0206dc00B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a[2];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d[7];
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ union {
        u32 mUnk_1c[16];
        struct {
            /* 1c */ u8 mUnk_1c_0;
            /* 1d */ u8 mUnk_1d;
            /* 1e */ u8 mUnk_1e[0x3e];
        } mUnk_1c_b;
    };
    /* 5c */ void *mUnk_5c[16];
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u8 mUnk_a0[0x158];
    /* 1f8 */ Unk0206dc00 mUnk_1f8[16];
} Unk0206dc00B;

typedef struct Unk0206dc00C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u32 *mUnk_14;
    /* 18 */ u8 *mUnk_18;
} Unk0206dc00C;

typedef struct Unk0206dc00D {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u8 mUnk_08[2];
    /* 0a */ s16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e[2];
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u8 mUnk_18[8];
    /* 20 */ void *mUnk_20;
    /* 24 */ Unk0206dc00C mUnk_24;
    /* 40 */ u8 mUnk_40[40];
} Unk0206dc00D;

typedef struct Unk0206dc00E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ union {
        void (*mUnk_cb)(struct Unk0206dc00E *a);
        u32 mUnk_w;
    } mUnk_10;
    /* 14 */ union {
        struct {
            u32 mUnk_14;
            u32 mUnk_18;
            void *mUnk_1c;
            s16 mUnk_20;
        } a;
        struct {
            s16 mUnk_14;
            s16 mUnk_16;
            s16 mUnk_18;
        } b;
        struct {
            u8 mUnk_14[9];
            u8 mUnk_1d;
        } c;
        struct {
            u32 mUnk_14;
            u32 mUnk_18;
            u8 mUnk_1c[64];
            u8 mUnk_5c[64];
        } d;
    } mUnk_14;
} Unk0206dc00E;

typedef struct Unk0206dc00F {
    /* 000 */ Unk0206dc00E mUnk_00;
    /* 09c */ Unk0206dc00E mUnk_9c;
    /* 138 */ Unk0206dc00E mUnk_138;
    /* 1d4 */ Unk0206dc00D mUnk_1d4[16];
} Unk0206dc00F;

typedef struct WBTBlockInfoList {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[32];
    /* 28 */ struct WBTBlockInfoList *mUnk_28;
    /* 2c */ u8 *mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
} WBTBlockInfoList;

#ifdef __cplusplus
extern "C" {
#endif

s32 WBTi_SwitchNextCommand(Unk0206dc00B *transfer, void *buffer, s32 unused);
s32 WBTi_CheckRequest(Unk0206dc00F *transfer, u8 *buffer, s32 bufferSize);
s32 ReplyToBlockNodeRequestAlways(Unk0206dc00F *a, s32 b, u8 *c, s32 d);
s32 ReplyToBlockNodeRequest(Unk0206dc00F *a, s32 b, u8 *c, s32 d);
s32 ReplyToBlockDataRequest(Unk0206dc00F *a, s32 b, u8 *c, s32 d);
s32 ReplyToBytesPacket(Unk0206dc00F *a, s32 b, u8 *c, s32 d);
s32 ReplyToNoMissingChunk(Unk0206dc00F *a, s32 b, u8 *c, s32 d);
s32 ReplyToBlockCountRequest(Unk0206dc00F *a, s32 b, u8 *c, s32 d);
s32 WBT_CallPacketRecvHook(Unk0206dc00F *transfer, s32 entryIndex, u8 *cursor, s32 packetSize);

#ifdef __cplusplus
}
#endif
