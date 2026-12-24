#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200db3c;
struct Unk02027e3c;
struct Unk021399dc;
struct Unkov006_0215a8e8S;
struct Unkov006_0215a8e8T;
struct Unkov006_0215a8e8U;
struct Unkov006_0215a8e8V;
struct Unkov006_0215a8e8W;
struct Unkov006_0215a8e8X;
struct Unkov006_0215a8e8Y;
struct Unkov006_0215a8e8Z;
struct Unkov006_0215a8e8_108;
struct Unkov006_0215a8e8_109;

struct Unkov006_0215a8e8S {
    /* 0 */ struct Unk0200db3c mUnk_00;
    /* c */ s32 pad_0c[3];
};

struct Unkov006_0215a8e8T {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u8 mUnk_08[0x18];
    /* 20 */ s32 mUnk_20;
};

struct Unkov006_0215a8e8V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_0215a8e8U {
    /* 00 */ struct Unkov006_0215a8e8V mUnk_00;
    /* 0c */ s32 pad_0c[6];
    /* 24 */ s32 mUnk_24;
};

struct Unkov006_0215a8e8W {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unkov006_0215a8e8X {
    /* 0 */ struct Unk0200db3c mUnk_00;
};

struct Unkov006_0215a8e8Y {
    /* 0 */ struct Unk0200db3c mUnk_00;
};

struct Unkov006_0215a8e8Z {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unkov006_0215a8e8_108 {
    /* 0 */ struct Unkov006_0215a8e8V mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unkov006_0215a8e8_109 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

void func_ov006_0215a8e8(struct Unk02027e3c *a0);
