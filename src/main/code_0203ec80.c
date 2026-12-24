#include "main/code_0203ec80.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0201ca60.h"
#include "code_0201fcf8.h"
#include "code_020230ec.h"
#include "code_020239a4.h"
#include "code_02026bfc.h"
#include "code_0203b0ac.h"
#include "code_0203de80.h"
#include "code_02040e48.h"
#include "code_02041914.h"
#include "code_02066fe4.h"
#include "code_0206cbc4.h"
#include "code_0208a664.h"
#include "code_02094890.h"
#include "code_020a54c0.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ff8aa0.h"
#include "itcm/code_01ff9600.h"
#include "itcm/code_01ffa10c.h"
#include "itcm/code_01ffa590.h"
#include "itcm/code_01ffab98.h"
#include "itcm/code_01ffb34c.h"
#include "main/code_020208f4.h"
#include "main/code_020412ec.h"
#include "main/code_020c665c.h"
#include "main/code_020c729c.h"
#include "main/code_020c8af0.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cd9f0.h"
#include "main/code_020cfe78.h"
#include "main/code_020dbb00.h"
#include "main/code_02115084.h"

static inline void func_0203ec80_inline(u8 *v1) {
    u8 *v2 = (u8 *) data_0214d750;
    s32 *v3 = (s32 *) (v2 + 0x1c);
    s32 *v4 = (s32 *) (v2 + 0x2c);

    v1[0x15] = v3[0];
    v1[0x14] = v3[1];
    v1[0x13] = v3[2];
    v1[0x12] = v4[0];
    v1[0x11] = v4[1];
    v1[0x10] = v4[2];
    v1[0x16] = 0;
    v1[0x17] = 0;
}

static inline s32 func_0203ec80_inline2(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 func_0203ec80_inline3(s8 i) {
    return (s8) data_0214da84->mUnk_19[i] != 0 ? (s32) &data_0214da84->mUnk_1a4[i] : 0;
}

static inline s32 func_0203ec80_inline4(void) {
    s32 v1 = data_0214da84->mUnk_00 * 0x10dcd + 1;

    data_0214da84->mUnk_00 = v1;
    return v1;
}

static inline s32 func_0203ec80_inline5(s32 v1) {
    return (u32) ((u16) func_0203ec80_inline4() * v1) >> 16;
}

static inline s32 func_0203ec80_inline6(void) {
    s16 v1 = (u16) (func_0203ec80_inline4() & 0xfff);

    return func_0203ec80_inline2(v1, 0x14000) - 0xa000;
}

static inline struct Unk0202405cY *func_0203ec80_inline7(s32 v1, s32 i) {
    if (i < 0 || i >= 0x14) {
        return NULL;
    }
    return (struct Unk0202405cY *) (*(s32 *) ((u8 *) v1 + 0x9e8) + 0x90 + (s16) i * (s16) 0x3c);
}

// non-matching: frame, pool, regs, order: stack of 0x64 bytes vs 0x5c; 1733 words differ (first +0x4)
void func_0203ec80(void *a0, s32 a1, s32 a2, s32 a3) {
    s16 i;
    s32 j;
    void *v1;
    struct Unk0203e5f0 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v48;
    s32 v57;
    s32 v60;
    s32 v62;
    s16 v63;
    s32 v64;
    s32 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    s32 v82;
    s32 v83;
    s32 v94;
    s32 v95;
    s32 v106;
    s32 v107;
    s32 v113;
    s32 v114;
    s64 v115;
    s32 v126;
    s32 v129;
    s32 v130;
    s32 v141;
    void *v144;
    void *v145;
    void *v146;
    s32 v147;
    s32 v148;
    void *v149;
    void *v150;
    void *v151;
    s32 v152;
    s16 v153;
    s32 v154;
    s32 v155;
    s32 v156;
    void *v157;
    void *v158;
    void *v169;
    s32 v170;
    void *v171;
    s32 v181;
    s32 v182;
    struct Unk020c95fcV *v183;
    s16 v184;
    s32 v185;
    struct Unk020c95fcV *v186;
    struct Unk020c93d4 *v187;
    s32 v188;
    s32 v189;
    s32 v190;
    s32 v191;
    s32 v192;
    s32 v193;
    s32 v194;
    s32 v195;
    s32 v196;
    s32 v197;
    s16 v198;
    s32 v199;
    struct Unk0208aa80Z *v200;
    s32 v201;
    s32 v202;
    s16 v203;
    s32 v204;
    struct Unk0202405cY *v205;
    u8 b64[4];
    u8 b68[8];
    u8 b76[12];

    v1 = a0;
    if (a1 == 0) {
        v3 = *(s16 *) ((u8 *) a0 + 0x78);
        v4 = *(s32 *) ((u8 *) &data_0214da84);
        v5 = *(s32 *) ((u8 *) a0 + 0x94);
        v6 = *(s8 *) ((u8 *) v4 + v3 + 0x19) != 0 ? v3 * 0x85c + (v4 + 0x1a4) : 0;
        *(s32 *) ((u8 *) v5 + 0x9e8) = v6;
        func_020ca4b0((struct Unk021249c8 *) v5, (s32(*)())((s32) func_01ffb34c));
        func_020ca7d8((struct Unk020aaa80 *) v5, 2, (s32(*)())((s32) func_01ffb034));
        func_020ca7d8((struct Unk020aaa80 *) v5, 3, (s32(*)())((s32) func_01ffad94));
        func_020ca7d8((struct Unk020aaa80 *) v5, 4, (s32(*)())((s32) func_01ffabf4));
        func_020ca7d8((struct Unk020aaa80 *) v5, 5, (s32(*)())((s32) func_01ffabc0));
        func_020ca7d8((struct Unk020aaa80 *) v5, 6, (s32(*)())((s32) func_01ffb024));
        func_020ca7d8((struct Unk020aaa80 *) v5, 7, (s32(*)())((s32) func_01ffad84));
        func_020ca7d8((struct Unk020aaa80 *) v5, 8, (s32(*)())((s32) func_01ffabe4));
        func_020ca7d8((struct Unk020aaa80 *) v5, 9, (s32(*)())((s32) func_01ffab98));
        func_020ca7d8((struct Unk020aaa80 *) v5, 0xa, (s32(*)())((s32) func_01ffa590));
        func_020ca7d8((struct Unk020aaa80 *) v5, 0xb, (s32(*)())((s32) func_01ffa10c));
        func_020ca7d8((struct Unk020aaa80 *) v5, 0xc, (s32(*)())((s32) func_01ff9b1c));
        v7 = *(s8 *) ((u8 *) data_0213aa2d + *(u16 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x9e8)) * 0x64);
        switch (v7) {
            case 0:
                func_020ca7d8((struct Unk020aaa80 *) v5, 0xd, (s32(*)())((s32) func_01ff9418));
                func_020ca7d8((struct Unk020aaa80 *) v5, 0xe, (s32(*)())((s32) func_01ff93f8));
                func_020ca7d8((struct Unk020aaa80 *) v5, 0xf, (s32(*)())((s32) func_01ff9408));
                func_020ca7d8((struct Unk020aaa80 *) v5, 0x10, (s32(*)())((s32) func_01ff93e8));
                break;
            case 1:
            case 2:
            case 3:
                func_020ca7d8((struct Unk020aaa80 *) v5, 0xd, (s32(*)())((s32) func_01ff9418));
                func_020ca7d8((struct Unk020aaa80 *) v5, 0xf, (s32(*)())((s32) func_01ff9408));
                break;
        }
        func_020ca7d8((struct Unk020aaa80 *) v5, 0x11, (s32(*)())((s32) func_01ff93c0));
        func_020ca7d8((struct Unk020aaa80 *) v5, 0x12, (s32(*)())((s32) func_01ff92c0));
        func_020ca7d8((struct Unk020aaa80 *) v5, 0x16, (s32(*)())((s32) func_01ff929c));
        func_020ca7d8((struct Unk020aaa80 *) v5, 0x1a, (s32(*)())((s32) func_01ff9274));
        v8 = *(s8 *) ((u8 *) data_0213aa2f + *(u16 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x9e8)) * 0x64);
        switch (v8) {
            case 0:
                func_020ca7d8((struct Unk020aaa80 *) v5, 0x1b, (s32(*)())((s32) func_01ff8e40));
                break;
            case 1:
                func_020ca7d8((struct Unk020aaa80 *) v5, 0x1b, (s32(*)())((s32) func_01ff8e40));
                func_020ca7d8((struct Unk020aaa80 *) v5, 0x1c, (s32(*)())((s32) func_01ff8aa0));
                break;
            case 2:
                func_020ca7d8((struct Unk020aaa80 *) v5, 0x1b, (s32(*)())((s32) func_01ff8e40));
                func_020ca7d8((struct Unk020aaa80 *) v5, 0x1c, (s32(*)())((s32) func_01ff8aa0));
                func_020ca7d8((struct Unk020aaa80 *) v5, 0x1d, (s32(*)())((s32) func_01ff8a30));
                break;
        }
        *(u16 *) ((u8 *) v5 + 0x20) |= 4;
        *(u16 *) ((u8 *) v5 + 0x20) |= 0x10;
        func_020ca78c((void *) v5, 0x5294);
        func_020ca778((struct Unk021249c8 *) v5, 0);
        func_020ca764((struct Unk021249c8 *) v5, 0);
        func_020ca750((void *) v5, 0x4210);
        func_020ca73c((struct Unk020ca73c *) v5, 3);
        v9 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x9e8) + 8);
        *(s32 *) ((u8 *) v5 + 0x24) = v9;
        *(s32 *) ((u8 *) v5 + 0x28) = v9;
        *(s32 *) ((u8 *) v5 + 0x2c) = v9;
        *(u8 *) ((u8 *) v5 + 0x88) = *(s16 *) ((u8 *) v1 + 0x78);
        *(u16 *) ((u8 *) v5 + 0xe8) = *(u16 *) ((u8 *) v1 + 0x7a) & 0xff;
        *(s32 *) ((u8 *) v5 + 0x948) = 0;
        *(u8 *) ((u8 *) v5 + 0xb9) = 0;
        *(u8 *) ((u8 *) v5 + 0xb8) = 0;
        *(u8 *) ((u8 *) v5 + 0x94) = 0;
        for (i = 0; i < 4; i++) {
            ((struct Unk0203ec80J *) v5)->mUnk_152[i] = -1;
            ((struct Unk0203ec80J *) v5)->mUnk_15a[i] = -1;
            ((struct Unk0203ec80J *) v5)->mUnk_162[i] = -1;
            ((struct Unk0203ec80J *) v5)->mUnk_16a[i] = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_172[i] = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_ca[i] = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_ce[i] = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_c6[i] = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_be[i] = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_c2[i] = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_ba[i] = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_17c[i] = 0;
        }
        *(u16 *) ((u8 *) v5 + 0x14e) = 0;
        *(u16 *) ((u8 *) v5 + 0x150) = 0;
        *(u16 *) ((u8 *) v5 + 0x148) = 0;
        *(u16 *) ((u8 *) v5 + 0x14c) = 0;
        *(u8 *) ((u8 *) v5 + 0xad) = 0;
        if (*(s8 *) ((u8 *) v5 + 0x93) != 0 && (u32) ((s8) (*(s8 *) ((u8 *) v5 + 0x8b) - 4) & 0xff) <= 1) {
            *(u8 *) ((u8 *) v5 + 0x93) = 1;
        } else {
            *(u8 *) ((u8 *) v5 + 0x93) = 0;
        }
        *(u8 *) ((u8 *) v5 + 0x95) = 0;
        *(u8 *) ((u8 *) v5 + 0x96) = 0;
        *(u8 *) ((u8 *) v5 + 0x98) = 0;
        *(u8 *) ((u8 *) v5 + 0x99) = 0;
        *(u8 *) ((u8 *) v5 + 0x9a) = 0;
        *(u8 *) ((u8 *) v5 + 0x9b) = 0;
        *(u8 *) ((u8 *) v5 + 0x9c) = 0;
        *(u8 *) ((u8 *) v5 + 0x97) = 0;
        *(u8 *) ((u8 *) v5 + 0x9d) = 0;
        *(u8 *) ((u8 *) v5 + 0x9e) = 0;
        *(u8 *) ((u8 *) v5 + 0x9f) = 0;
        *(u8 *) ((u8 *) v5 + 0xb7) = 0;
        *(u16 *) ((u8 *) v5 + 0xf0) = 0x6f;
        *(u8 *) ((u8 *) v5 + 0xa5) = 0;
        *(u8 *) ((u8 *) v5 + 0xa3) = 0;
        *(u16 *) ((u8 *) v5 + 0xf8) = -1;
        *(u8 *) ((u8 *) v5 + 0xa4) = 0;
        *(u16 *) ((u8 *) v5 + 0xf2) = 0;
        *(u16 *) ((u8 *) v5 + 0xf4) = 0;
        *(u8 *) ((u8 *) v5 + 0xa6) = 0;
        *(u8 *) ((u8 *) v5 + 0xa7) = 0;
        *(u16 *) ((u8 *) v5 + 0xf6) = -1;
        *(u16 *) ((u8 *) v5 + 0xfa) = 0;
        *(u8 *) ((u8 *) v5 + 0xb1) = 0;
        *(u8 *) ((u8 *) v5 + 0xb2) = 0;
        *(u16 *) ((u8 *) v5 + 0x12a) = 0;
        *(s32 *) ((u8 *) v5 + 0x94c) = 0;
        *(u16 *) ((u8 *) v5 + 0x12e) = 0;
        *(u16 *) ((u8 *) v5 + 0xfc) = 0;
        *(u16 *) ((u8 *) v5 + 0xfe) = 0;
        *(u16 *) ((u8 *) v5 + 0x100) = 0;
        *(u16 *) ((u8 *) v5 + 0x102) = 0;
        *(u16 *) ((u8 *) v5 + 0x104) = 0;
        *(u16 *) ((u8 *) v5 + 0x106) = 0;
        *(u16 *) ((u8 *) v5 + 0x108) = 0;
        *(u16 *) ((u8 *) v5 + 0x10a) = 0;
        *(u8 *) ((u8 *) v5 + 0xae) = 1;
        *(u16 *) ((u8 *) v5 + 0x10c) = func_0203ec80_inline5(0x1e) + 0x3c;
        *(u16 *) ((u8 *) v5 + 0x10e) = 0;
        *(u16 *) ((u8 *) v5 + 0x110) = 0;
        *(u16 *) ((u8 *) v5 + 0x112) = 0;
        *(u16 *) ((u8 *) v5 + 0x114) = 0;
        *(u16 *) ((u8 *) v5 + 0x116) = 0;
        *(u16 *) ((u8 *) v5 + 0x118) = 0;
        *(u16 *) ((u8 *) v5 + 0x11a) = 0;
        *(u16 *) ((u8 *) v5 + 0x11c) = 0;
        *(u16 *) ((u8 *) v5 + 0x11e) = 0;
        *(u16 *) ((u8 *) v5 + 0x120) = 0;
        *(s32 *) ((u8 *) v5 + 0x284) = 0;
        *(s32 *) ((u8 *) v5 + 0x288) = 0;
        if (*(s8 *) ((u8 *) data_0213aa2c + *(u16 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x9e8)) * 0x64) != 0) {
            *(s32 *) ((u8 *) v5 + 0x28c) = -0x570;
        } else {
            *(s32 *) ((u8 *) v5 + 0x28c) = 0;
        }
        *(s32 *) ((u8 *) v5 + 0x290) = 0x1000;
        *(s32 *) ((u8 *) v5 + 0x294) = 0x1000;
        *(u16 *) ((u8 *) v5 + 0x130) = -1;
        *(s32 *) ((u8 *) v5 + 0x298) = 0;
        v16 = *(s32 *) ((u8 *) v5 + 0x44);
        v17 = *(s32 *) ((u8 *) v5 + 0x40);
        *(s32 *) ((u8 *) v5 + 0x18c) = *(s32 *) ((u8 *) v5 + 0x3c);
        *(s32 *) ((u8 *) v5 + 0x190) = v17;
        *(s32 *) ((u8 *) v5 + 0x194) = v16;
        v18 = *(s32 *) ((u8 *) v5 + 0x50);
        v19 = *(s32 *) ((u8 *) v5 + 0x4c);
        *(s32 *) ((u8 *) v5 + 0x198) = *(s32 *) ((u8 *) v5 + 0x48);
        *(s32 *) ((u8 *) v5 + 0x19c) = v19;
        *(s32 *) ((u8 *) v5 + 0x1a0) = v18;
        v20 = *(s32 *) ((u8 *) v5 + 0x5c);
        v21 = *(s32 *) ((u8 *) v5 + 0x58);
        *(s32 *) ((u8 *) v5 + 0x1a4) = *(s32 *) ((u8 *) v5 + 0x54);
        *(s32 *) ((u8 *) v5 + 0x1a8) = v21;
        *(s32 *) ((u8 *) v5 + 0x1ac) = v20;
        v22 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x9e8) + 8);
        MTX_Scale43_((u8 *) (v5 + 0x1b0), v22, v22, v22);
        func_01ff810c((void *) (v5 + 0x3c), (void *) (v5 + 0x1b0), (void *) (v5 + 0x1e0));
        v23 = *(s32 *) ((u8 *) v5 + 0x38);
        v24 = *(s32 *) ((u8 *) v5 + 0x34);
        *(s32 *) ((u8 *) v5 + 0x204) = *(s32 *) ((u8 *) v5 + 0x30);
        *(s32 *) ((u8 *) v5 + 0x208) = v24;
        *(s32 *) ((u8 *) v5 + 0x20c) = v23;
        func_02066fe4((void *) (v5 + 0x3c), (void *) (v5 + 0x210));
        v25 = *(s32 *) ((u8 *) v5 + 0x38);
        v26 = *(s32 *) ((u8 *) v5 + 0x34);
        *(s32 *) ((u8 *) v5 + 0x234) = -*(s32 *) ((u8 *) v5 + 0x30);
        *(s32 *) ((u8 *) v5 + 0x238) = -v26;
        *(s32 *) ((u8 *) v5 + 0x23c) = -v25;
        *(u8 *) ((u8 *) v5 + 0xa0) = 1;
        *(u8 *) ((u8 *) v5 + 0xa1) = 0;
        *(s32 *) ((u8 *) v5 + 0x240) = 0;
        *(s32 *) ((u8 *) v5 + 0x244) = 0;
        *(s32 *) ((u8 *) v5 + 0x248) = 0;
        *(u8 *) ((u8 *) v5 + 0xa2) = 0;
        *(u8 *) ((u8 *) v5 + 0xab) = 0;
        *(s32 *) ((u8 *) v5 + 0x24c) = 0;
        *(s32 *) ((u8 *) v5 + 0x250) = 0;
        *(s32 *) ((u8 *) v5 + 0x254) = 0;
        *(s32 *) ((u8 *) v5 + 0x258) = 0;
        *(s32 *) ((u8 *) v5 + 0x25c) = -0x148;
        *(s32 *) ((u8 *) v5 + 0x260) = 0;
        *(s32 *) ((u8 *) v5 + 0x264) = 0;
        *(s32 *) ((u8 *) v5 + 0x268) = 0;
        *(s32 *) ((u8 *) v5 + 0x26c) = 0;
        *(s32 *) ((u8 *) v5 + 0x270) = 0;
        *(s32 *) ((u8 *) v5 + 0x274) = 0;
        *(s32 *) ((u8 *) v5 + 0x278) = 0;
        *(s32 *) ((u8 *) v5 + 0x27c) = 0;
        *(s32 *) ((u8 *) v5 + 0x280) = 0;
        *(s32 *) ((u8 *) v5 + 0x354) = 0;
        *(s32 *) ((u8 *) v5 + 0x358) = 0;
        *(s32 *) ((u8 *) v5 + 0x35c) = 0;
        *(s32 *) ((u8 *) v5 + 0x2a0) = 0;
        *(s32 *) ((u8 *) v5 + 0x2a4) = 0;
        *(s32 *) ((u8 *) v5 + 0x2a8) = 0;
        *(s32 *) ((u8 *) v5 + 0x2ac) = 0;
        *(s32 *) ((u8 *) v5 + 0x2b0) = 0;
        *(s32 *) ((u8 *) v5 + 0x2b4) = 0;
        *(s32 *) ((u8 *) v5 + 0x2b8) = 0;
        *(s32 *) ((u8 *) v5 + 0x2bc) = 0;
        *(s32 *) ((u8 *) v5 + 0x2c0) = 0;
        *(s32 *) ((u8 *) v5 + 0x950) = 0;
        *(s32 *) ((u8 *) v5 + 0x954) = 0;
        *(s32 *) ((u8 *) v5 + 0x958) = 0;
        *(s32 *) ((u8 *) v5 + 0x928) = 0;
        *(s32 *) ((u8 *) v5 + 0x92c) = 0;
        *(s32 *) ((u8 *) v5 + 0x930) = 0;
        *(s32 *) ((u8 *) v5 + 0x2c4) = 0;
        *(s32 *) ((u8 *) v5 + 0x2c8) = 0;
        *(s32 *) ((u8 *) v5 + 0x2cc) = 0;
        *(s32 *) ((u8 *) v5 + 0x2d0) = 0;
        *(s32 *) ((u8 *) v5 + 0x2d4) = 0;
        *(s32 *) ((u8 *) v5 + 0x2d8) = 0;
        *(s32 *) ((u8 *) v5 + 0x2dc) = 0;
        *(s32 *) ((u8 *) v5 + 0x2e0) = 0;
        *(s32 *) ((u8 *) v5 + 0x2e4) = 0;
        *(s32 *) ((u8 *) v5 + 0x2e8) = 0;
        *(s32 *) ((u8 *) v5 + 0x2ec) = 0;
        *(s32 *) ((u8 *) v5 + 0x2f0) = 0;
        *(s32 *) ((u8 *) v5 + 0x33c) = 0;
        *(s32 *) ((u8 *) v5 + 0x340) = 0;
        *(s32 *) ((u8 *) v5 + 0x344) = 0;
        *(s32 *) ((u8 *) v5 + 0x348) = 0;
        *(s32 *) ((u8 *) v5 + 0x34c) = 0;
        *(s32 *) ((u8 *) v5 + 0x350) = 0;
        *(s32 *) ((u8 *) v5 + 0x360) = 0;
        *(s32 *) ((u8 *) v5 + 0x364) = 0;
        *(s32 *) ((u8 *) v5 + 0x368) = 0;
        *(s32 *) ((u8 *) v5 + 0x36c) = 0;
        *(s32 *) ((u8 *) v5 + 0x370) = 0;
        *(s32 *) ((u8 *) v5 + 0x374) = 0;
        *(s32 *) ((u8 *) v5 + 0x378) = 0;
        *(s32 *) ((u8 *) v5 + 0x37c) = 0;
        *(s32 *) ((u8 *) v5 + 0x380) = 0;
        *(s32 *) ((u8 *) v5 + 0x384) = 0;
        *(s32 *) ((u8 *) v5 + 0x388) = 0;
        *(s32 *) ((u8 *) v5 + 0x38c) = 0;
        *(s32 *) ((u8 *) v5 + 0x490) = 0;
        *(s32 *) ((u8 *) v5 + 0x494) = 0;
        *(s32 *) ((u8 *) v5 + 0x498) = 0;
        *(s32 *) ((u8 *) v5 + 0x390) = 0;
        *(s32 *) ((u8 *) v5 + 0x394) = 0;
        *(s32 *) ((u8 *) v5 + 0x398) = 0;
        *(s32 *) ((u8 *) v5 + 0x39c) = 0;
        *(s32 *) ((u8 *) v5 + 0x3a0) = 0;
        *(s32 *) ((u8 *) v5 + 0x3a4) = 0;
        *(s32 *) ((u8 *) v5 + 0x3a8) = 0;
        *(s32 *) ((u8 *) v5 + 0x3ac) = 0;
        *(s32 *) ((u8 *) v5 + 0x3b0) = 0;
        *(s32 *) ((u8 *) v5 + 0x3b4) = 0;
        *(s32 *) ((u8 *) v5 + 0x3b8) = 0;
        *(s32 *) ((u8 *) v5 + 0x3bc) = 0;
        *(s32 *) ((u8 *) v5 + 0x7cc) = 0;
        *(s32 *) ((u8 *) v5 + 0x7d0) = 0;
        *(s32 *) ((u8 *) v5 + 0x7d4) = 0;
        *(s32 *) ((u8 *) v5 + 0x7d8) = 0;
        *(s32 *) ((u8 *) v5 + 0x7dc) = 0;
        *(s32 *) ((u8 *) v5 + 0x7e0) = 0;
        *(s32 *) ((u8 *) v5 + 0x7e4) = 0;
        *(s32 *) ((u8 *) v5 + 0x7e8) = 0;
        *(s32 *) ((u8 *) v5 + 0x7ec) = 0;
        *(s32 *) ((u8 *) v5 + 0x7f0) = 0;
        *(s32 *) ((u8 *) v5 + 0x7f4) = 0;
        *(s32 *) ((u8 *) v5 + 0x7f8) = 0;
        *(s32 *) ((u8 *) v5 + 0x7fc) = 0;
        *(s32 *) ((u8 *) v5 + 0x800) = 0;
        *(s32 *) ((u8 *) v5 + 0x804) = 0;
        *(s32 *) ((u8 *) v5 + 0x450) = 0;
        *(s32 *) ((u8 *) v5 + 0x454) = 0;
        *(s32 *) ((u8 *) v5 + 0x458) = 0x1000;
        *(s32 *) ((u8 *) v5 + 0x45c) = 0x1000;
        *(s32 *) ((u8 *) v5 + 0x460) = 0x1000;
        *(u8 *) ((u8 *) v5 + 0x8b) = 0;
        *(u8 *) ((u8 *) v5 + 0x8c) = 0;
        *(u8 *) ((u8 *) v5 + 0x8d) = 0;
        *(u8 *) ((u8 *) v5 + 0x8e) = 0;
        *(u8 *) ((u8 *) v5 + 0x89) = -1;
        *(u8 *) ((u8 *) v5 + 0x8a) = -1;
        *(u8 *) ((u8 *) v5 + 0xd2) = 0;
        for (i = 0; i < 0x14; i++) {
            ((struct Unk0203ec80J *) v5)->mUnk_d3[i] = 0;
        }
        *(u8 *) ((u8 *) v5 + 0xa9) = 0xf;
        *(u16 *) ((u8 *) v5 + 0x13e) = -1;
        for (i = 0; i < 2; i++) {
            ((struct Unk0203ec80J *) v5)->mUnk_140[i] = -1;
            ((struct Unk0203ec80J *) v5)->mUnk_144[i] = 0;
        }
        *(s32 *) ((u8 *) v5 + 0x29c) = 0;
        *(u8 *) ((u8 *) v5 + 0xb6) = 0;
        *(u8 *) ((u8 *) v5 + 0xb3) = 0;
        *(u8 *) ((u8 *) v5 + 0xb4) = 0;
        *(u8 *) ((u8 *) v5 + 0xb5) = 0;
        MTX_Identity43_((void *) (v5 + 0x49c));
        MTX_Identity43_((void *) (v5 + 0x4cc));
        MTX_Identity43_((void *) (v5 + 0x4fc));
        MTX_Identity43_((void *) (v5 + 0x52c));
        MTX_Identity43_((void *) (v5 + 0x55c));
        for (j = 0; j < 2; j++) {
            ((struct Unk0203ec80J *) v5)->mUnk_8f[j] = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_91[j] = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_438[j] = 0x1000;
            ((struct Unk0203ec80J *) v5)->mUnk_440[j] = 0x1000;
            ((struct Unk0203ec80J *) v5)->mUnk_448[j] = 0x1000;
            ((struct Unk0203ec80J *) v5)->mUnk_2f4[j].x = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_2f4[j].y = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_2f4[j].z = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_30c[j].x = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_30c[j].y = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_30c[j].z = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_324[j].x = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_324[j].y = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_324[j].z = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_3c0[j].x = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_3c0[j].y = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_3c0[j].z = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_3f0[j].x = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_3f0[j].y = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_3f0[j].z = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_3d8[j].x = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_3d8[j].y = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_3d8[j].z = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_408[j].x = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_408[j].y = 0;
            ((struct Unk0203ec80J *) v5)->mUnk_408[j].z = 0;
            MTX_Identity43_((void *) &((struct Unk0203ec80J *) v5)->mUnk_64c[j]);
            MTX_Identity43_((void *) &((struct Unk0203ec80J *) v5)->mUnk_58c[j]);
            MTX_Identity43_((void *) &((struct Unk0203ec80J *) v5)->mUnk_5ec[j]);
            MTX_Identity43_((void *) &((struct Unk0203ec80J *) v5)->mUnk_6ac[j]);
            MTX_Identity43_((void *) &((struct Unk0203ec80J *) v5)->mUnk_70c[j]);
        }
        *(s32 *) ((u8 *) v5 + 0x808) = 0;
        for (i = 0; i < 3; i++) {
            ((struct Unk0203ec80J *) v5)->mUnk_80c[i] = 0;
        }
        *(s32 *) ((u8 *) v5 + 0x420) = 0;
        *(s32 *) ((u8 *) v5 + 0x424) = 0;
        *(s32 *) ((u8 *) v5 + 0x428) = 0;
        *(s32 *) ((u8 *) v5 + 0x42c) = 0;
        *(s32 *) ((u8 *) v5 + 0x430) = 0;
        *(s32 *) ((u8 *) v5 + 0x434) = 0;
        MTX_Identity43_((void *) (v5 + 0x76c));
        MTX_Identity43_((void *) (v5 + 0x79c));
        *(s32 *) ((u8 *) v5 + 0x818) = 0;
        *(u16 *) ((u8 *) v5 + 0x12c) = *(u16 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x9e8) + 0x64e);
        *(u8 *) ((u8 *) v5 + 0xa8) = 0;
        *(s32 *) ((u8 *) v5 + 0x918) = 0;
        *(u8 *) ((u8 *) v5 + 0xb0) = 0x10;
        *(s32 *) ((u8 *) v5 + 0x924) = 0;
        *(u8 *) ((u8 *) v5 + 0xaf) = 1;
        *(s32 *) ((u8 *) v5 + 0x934) = 0;
        *(s32 *) ((u8 *) v5 + 0x938) = 0;
        *(s32 *) ((u8 *) v5 + 0x93c) = 0;
        for (i = 0; i < 8; i++) {
            ((struct Unk0203ec80J *) v5)->mUnk_464[i] = 0;
        }
        *(s32 *) ((u8 *) v5 + 0x484) = 0;
        *(s32 *) ((u8 *) v5 + 0x488) = 0;
        *(s32 *) ((u8 *) v5 + 0x48c) = 0;
        *(u16 *) ((u8 *) v5 + 0x122) = 0;
        *(u16 *) ((u8 *) v5 + 0x124) = 0;
        *(u16 *) ((u8 *) v5 + 0x126) = 0;
        *(u16 *) ((u8 *) v5 + 0x128) = 0;
        *(u8 *) ((u8 *) v5 + 0xaa) = 0;
        func_02009b0c(v5);
        func_0202321c((struct Unk0202321c *) v5);
        for (v48 = 0; v48 < 3; v48++) {
            ((struct Unk0203ec80J *) v5)->mUnk_132[v48] = 0x1388;
            ((struct Unk0203ec80J *) v5)->mUnk_138[v48] = 0x1388;
            if (v48 != *(s8 *) ((u8 *) v5 + 0x88)) {
                v60 = func_0203ec80_inline3(v48);
                if (func_0203ec80_inline3(v48) != 0) {
                    v57 = 0;
                    v62 = v60 + 0x640;
                    func_020d0668((struct Unk020d0668 *) ((s32) b68));
                    for (v63 = 0; v63 < 0x10; v63++) {
                        v64 = *(s32 *) ((u8 *) v5 + 0x9e8) + 0x650 + v63 * 0x18;
                        if (v64 != 0) {
                            if (*(s32 *) ((u8 *) v64) == *(s32 *) ((u8 *) v62) &&
                                *(s32 *) ((u8 *) v64 + 4) == *(s32 *) ((u8 *) v62 + 4) &&
                                *(u16 *) ((u8 *) v64 + 8) == *(u16 *) ((u8 *) v62 + 8) &&
                                *(u16 *) ((u8 *) v64 + 0xa) == *(u16 *) ((u8 *) v62 + 0xa)) {
                                func_0203ec80_inline((u8 *) v64);
                                v57 = 1;
                                ((struct Unk0203ec80J *) v5)->mUnk_132[v48] = *(u16 *) ((u8 *) v64 + 0xe);
                                ((struct Unk0203ec80J *) v5)->mUnk_138[v48] = *(u16 *) ((u8 *) v64 + 0xc);
                            }
                            if ((*(s32 *) ((u8 *) b68) == 0 && *(s32 *) ((u8 *) b68 + 4) == 0) ||
                                func_020d058c((struct Unk020d058cZ *) (v64 + 0x10),
                                              (struct Unk0202333cX *) ((s32) b68)) != 0) {
                                v69 = *(s32 *) ((u8 *) v64 + 0x10);
                                v70 = *(s32 *) ((u8 *) v64 + 0x14);
                                v71 = v63;
                                *(s32 *) ((u8 *) b68) = v69;
                                *(s32 *) ((u8 *) b68 + 4) = v70;
                            }
                        }
                    }
                    if (v57 == 0 && (v72 = *(s32 *) ((u8 *) v5 + 0x9e8) + 0x650 + (s16) v71 * (s16) 0x18) != 0) {
                        *(u16 *) b64 = 0;
                        MIi_CpuClear16(*(u16 *) b64, (void *) v72, 0x18);
                        *(struct Unk0203ec80Z *) ((u8 *) v72) = *(struct Unk0203ec80Z *) ((u8 *) v62);
                        ((struct Unk0203ec80J *) v5)->mUnk_138[v48] = func_0203ec80_inline5(0x2710);
                        ((struct Unk0203ec80J *) v5)->mUnk_132[v48] = ((struct Unk0203ec80J *) v5)->mUnk_138[v48];
                        *(u16 *) ((u8 *) v72 + 0xc) = ((struct Unk0203ec80J *) v5)->mUnk_132[v48];
                        *(u16 *) ((u8 *) v72 + 0xe) = *(u16 *) ((u8 *) v72 + 0xc);
                        func_0203ec80_inline((u8 *) v72);
                    }
                }
            }
        }
        v82 = *(s32 *) ((u8 *) &data_02159e7c);
        v83 = *(u16 *) ((u8 *) v82);
        switch (v83) {
            default:
                *(s32 *) ((u8 *) v5 + 0x2a0) = func_0203ec80_inline6();
                *(s32 *) ((u8 *) v5 + 0x2a4) = 0;
                *(s32 *) ((u8 *) v5 + 0x2a8) = func_0203ec80_inline6();
                *(u16 *) ((u8 *) v5 + 0xea) = 0x257;
                break;
            case 0x11:
                v94 = v5 + 0xd2;
                *(u8 *) ((u8 *) v94) = 1;
                *(u16 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x9e8) + 0x18) = 0x2710;
                *(u8 *) ((u8 *) v94) = 1;
                *(u16 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x9e8) + 0x24) = 0;
                *(u8 *) ((u8 *) v94) = 1;
                *(u16 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x9e8) + 0x1c) = 0;
                *(u8 *) ((u8 *) v94) = 1;
                *(u16 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x9e8) + 0x1a) = 0;
                *(u8 *) ((u8 *) v94) = 1;
                *(u16 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x9e8) + 0x22) = 0;
                v95 = *(u8 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x9e8) + 0x72);
                switch (v95) {
                    case 2:
                        *(s32 *) ((u8 *) v5 + 0x2a0) = func_0203ec80_inline6();
                        *(s32 *) ((u8 *) v5 + 0x2a4) = 0;
                        *(s32 *) ((u8 *) v5 + 0x2a8) = func_0203ec80_inline6();
                        *(u16 *) ((u8 *) v5 + 0xea) = 0x477;
                        break;
                    case 4:
                        func_020a5c2c((struct Unk0206ab00 *) ((s32) b76));
                        v106 = FX_Atan2Idx(*(s32 *) ((u8 *) b76), *(s32 *) ((u8 *) b76 + 8)) >> 4;
                        v107 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 0xc) - 0x2008;
                        *(s32 *) ((u8 *) v5 + 0x2a0) = func_0203ec80_inline2(v107, ((s16 *) data_02124e64)[v106 * 2]);
                        *(s32 *) ((u8 *) v5 + 0x2a4) = 0;
                        *(s32 *) ((u8 *) v5 + 0x2a8) =
                            func_0203ec80_inline2(v107, ((s16 *) data_02124e64)[v106 * 2 + 1]);
                        *(u16 *) ((u8 *) v5 + 0x13e) = 0xa;
                        func_020dc2bc((struct Unk020dc250 *) (*(s32 *) ((u8 *) &data_0214da80)),
                                      *(s8 *) ((u8 *) v5 + 0x88));
                        v113 = *(s8 *) ((u8 *) v5 + 0x88);
                        v114 = *(s32 *) ((u8 *) &data_0214da84);
                        if (*(s8 *) ((u8 *) v114 + 7) == -1) {
                            *(u8 *) ((u8 *) v114 + 8) = v113;
                            *(u8 *) ((u8 *) v114 + 7) = *(s8 *) ((u8 *) v114 + 8);
                        }
                        *(u16 *) ((u8 *) v5 + 0xea) = 0xec;
                        break;
                }
                break;
            case 0:
                if (*(u8 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x9e8) + 0x72) == 0) {
                    *(u16 *) ((u8 *) v5 + 0xea) = 0x256;
                } else if (*(s32 *) ((u8 *) &data_02139a48) != 0) {
                    v115 = func_020ce618();
                    func_020412ec((struct Unk02040ea8 *) v5, v115);
                    *(s32 *) ((u8 *) v5 + 0x2a0) = func_0203ec80_inline6();
                    *(s32 *) ((u8 *) v5 + 0x2a4) = 0;
                    *(s32 *) ((u8 *) v5 + 0x2a8) = func_0203ec80_inline6();
                    func_02041a2c((struct Unk02040ea8 *) v5);
                    v126 = *(s8 *) ((u8 *) v5 + 0x8b);
                    switch (v126) {
                        case 0:
                        case 1:
                        case 2:
                        case 3:
                            *(u16 *) ((u8 *) v5 + 0xea) = 0x257;
                            break;
                        case 4:
                            *(u16 *) ((u8 *) v5 + 0xea) = *(s8 *) ((u8 *) v5 + 0x88) + 4;
                            break;
                        case 5:
                            *(u16 *) ((u8 *) v5 + 0xea) = *(s8 *) ((u8 *) v5 + 0x88) * 2 + 7 + func_0203ec80_inline5(2);
                            break;
                    }
                } else {
                    v129 = *(s8 *) ((u8 *) v5 + 0x88);
                    if ((*(u16 *) ((u8 *) v82 + (s16) v129 * (s16) 0x14 + 0x20) & 4) != 0) {
                        v130 = *(s32 *) ((u8 *) &data_0214da84);
                        if (*(s8 *) ((u8 *) v130 + 9) == -1) {
                            *(u8 *) ((u8 *) v130 + 9) = v129;
                            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x40) = 0;
                        }
                        *(u16 *) ((u8 *) v5 + 0xea) = 0x479;
                        if (*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c) + 0x14) >= 0x2329) {
                            *(u16 *) ((u8 *) v5 + 0x110) = 0x13;
                        }
                    } else {
                        *(s32 *) ((u8 *) v5 + 0x2a0) = func_0203ec80_inline6();
                        *(s32 *) ((u8 *) v5 + 0x2a4) = 0;
                        *(s32 *) ((u8 *) v5 + 0x2a8) = func_0203ec80_inline6();
                        func_02041a2c((struct Unk02040ea8 *) v5);
                        v141 = *(s8 *) ((u8 *) v5 + 0x8b);
                        switch (v141) {
                            case 0:
                            case 1:
                            case 2:
                            case 3:
                                *(u16 *) ((u8 *) v5 + 0xea) = 0x257;
                                break;
                            case 4:
                                *(u16 *) ((u8 *) v5 + 0xea) = *(s8 *) ((u8 *) v5 + 0x88) + 4;
                                break;
                            case 5:
                                *(u16 *) ((u8 *) v5 + 0xea) =
                                    *(s8 *) ((u8 *) v5 + 0x88) * 2 + 7 + func_0203ec80_inline5(2);
                                break;
                        }
                    }
                }
                break;
            case 3:
                func_02041288((struct Unk02041288 *) v5);
                v144 = func_0200c488(0, 0);
                if (v144 != 0) {
                    *(struct Unk0203ec80Z *) ((u8 *) v5 + 0x2a0) = *(struct Unk0203ec80Z *) ((u8 *) v144 + 8);
                    *(s32 *) ((u8 *) v5 + 0x1a4) =
                        *(s16 *) ((u8 *) data_02124e64 + (*(u16 *) ((u8 *) v144 + 4) >> 4 << 2));
                    *(s32 *) ((u8 *) v5 + 0x1a8) = 0;
                    *(s32 *) ((u8 *) v5 + 0x1ac) =
                        *(s16 *) ((u8 *) data_02124e64 + ((*(u16 *) ((u8 *) v144 + 4) >> 4 << 1) + 1 << 1));
                }
                *(u16 *) ((u8 *) v5 + 0xea) = 0x4d3;
                *(u8 *) ((u8 *) v5 + 0x89) = 0;
                *(u8 *) ((u8 *) v5 + 0xb0) |= 5;
                func_020a5900(*(s8 *) ((u8 *) v5 + 0x89));
                break;
            case 1:
                func_02041288((struct Unk02041288 *) v5);
                v145 = func_0200c488(0, 0);
                if (v145 != 0) {
                    *(struct Unk0203ec80Z *) ((u8 *) v5 + 0x2a0) = *(struct Unk0203ec80Z *) ((u8 *) v145 + 8);
                    *(s32 *) ((u8 *) v5 + 0x1a4) =
                        *(s16 *) ((u8 *) data_02124e64 + (*(u16 *) ((u8 *) v145 + 4) >> 4 << 2));
                    *(s32 *) ((u8 *) v5 + 0x1a8) = 0;
                    *(s32 *) ((u8 *) v5 + 0x1ac) =
                        *(s16 *) ((u8 *) data_02124e64 + ((*(u16 *) ((u8 *) v145 + 4) >> 4 << 1) + 1 << 1));
                }
                *(u16 *) ((u8 *) v5 + 0x13e) = 0xa;
                *(u16 *) ((u8 *) v5 + 0xea) = 0x394;
                break;
            case 4:
                func_02041288((struct Unk02041288 *) v5);
                v146 = func_0200c488(0, 0);
                if (v146 != 0) {
                    *(struct Unk0203ec80Z *) ((u8 *) v5 + 0x2a0) = *(struct Unk0203ec80Z *) ((u8 *) v146 + 8);
                    *(s32 *) ((u8 *) v5 + 0x1a4) =
                        *(s16 *) ((u8 *) data_02124e64 + (*(u16 *) ((u8 *) v146 + 4) >> 4 << 2));
                    *(s32 *) ((u8 *) v5 + 0x1a8) = 0;
                    *(s32 *) ((u8 *) v5 + 0x1ac) =
                        *(s16 *) ((u8 *) data_02124e64 + ((*(u16 *) ((u8 *) v146 + 4) >> 4 << 1) + 1 << 1));
                }
                *(u16 *) ((u8 *) v5 + 0x13e) = 0xa;
                v147 = *(s8 *) ((u8 *) v5 + 0x88);
                v148 = *(s32 *) ((u8 *) &data_0214da84);
                if (*(s8 *) ((u8 *) v148 + 7) == -1) {
                    *(u8 *) ((u8 *) v148 + 8) = v147;
                    *(u8 *) ((u8 *) v148 + 7) = *(s8 *) ((u8 *) v148 + 8);
                }
                *(u16 *) ((u8 *) v5 + 0xea) = 0x394;
                break;
            case 0x8003:
                func_02041288((struct Unk02041288 *) v5);
                v149 = func_0200c488(0, 0);
                if (v149 != 0) {
                    *(struct Unk0203ec80Z *) ((u8 *) v5 + 0x2a0) = *(struct Unk0203ec80Z *) ((u8 *) v149 + 8);
                    *(s32 *) ((u8 *) v5 + 0x1a4) =
                        *(s16 *) ((u8 *) data_02124e64 + (*(u16 *) ((u8 *) v149 + 4) >> 4 << 2));
                    *(s32 *) ((u8 *) v5 + 0x1a8) = 0;
                    *(s32 *) ((u8 *) v5 + 0x1ac) =
                        *(s16 *) ((u8 *) data_02124e64 + ((*(u16 *) ((u8 *) v149 + 4) >> 4 << 1) + 1 << 1));
                }
                *(u16 *) ((u8 *) v5 + 0xea) = 0;
                *(u8 *) ((u8 *) v5 + 0xb0) |= 2;
                break;
            case 8:
                v150 = func_0200c488(0, 0);
                if (v150 != 0) {
                    *(struct Unk0203ec80Z *) ((u8 *) v5 + 0x2a0) = *(struct Unk0203ec80Z *) ((u8 *) v150 + 8);
                    *(s32 *) ((u8 *) v5 + 0x1a4) =
                        *(s16 *) ((u8 *) data_02124e64 + (*(u16 *) ((u8 *) v150 + 4) >> 4 << 2));
                    *(s32 *) ((u8 *) v5 + 0x1a8) = 0;
                    *(s32 *) ((u8 *) v5 + 0x1ac) =
                        *(s16 *) ((u8 *) data_02124e64 + ((*(u16 *) ((u8 *) v150 + 4) >> 4 << 1) + 1 << 1));
                }
                *(u16 *) ((u8 *) v5 + 0x13e) = 0xa;
                *(u16 *) ((u8 *) v5 + 0xea) = 0x43d;
                break;
            case 0x10:
                v151 = func_0200c488(0, 0);
                if (v151 != 0) {
                    *(struct Unk0203ec80Z *) ((u8 *) v5 + 0x2a0) = *(struct Unk0203ec80Z *) ((u8 *) v151 + 8);
                    *(s32 *) ((u8 *) v5 + 0x1a4) =
                        *(s16 *) ((u8 *) data_02124e64 + (*(u16 *) ((u8 *) v151 + 4) >> 4 << 2));
                    *(s32 *) ((u8 *) v5 + 0x1a8) = 0;
                    *(s32 *) ((u8 *) v5 + 0x1ac) =
                        *(s16 *) ((u8 *) data_02124e64 + ((*(u16 *) ((u8 *) v151 + 4) >> 4 << 1) + 1 << 1));
                }
                *(u16 *) ((u8 *) v5 + 0x13e) = 0xa;
                *(u16 *) ((u8 *) v5 + 0xea) = 0x451;
                break;
            case 9:
                *(s32 *) ((u8 *) v5 + 0x2a0) = 0xa000;
                *(s32 *) ((u8 *) v5 + 0x2a4) = 0;
                *(s32 *) ((u8 *) v5 + 0x2a8) = 0xa000;
                *(u16 *) ((u8 *) v5 + 0xea) = 0x4a5;
                *(s32 *) ((u8 *) v5 + 0x26c) = 0xa000;
                *(s32 *) ((u8 *) v5 + 0x270) = 0x2000;
                *(s32 *) ((u8 *) v5 + 0x274) = -0x1000;
                *(u8 *) ((u8 *) v5 + 0xd2) = 1;
                v152 = *(s32 *) ((u8 *) v5 + 0x9e8);
                v153 = *(s16 *) ((u8 *) v152 + 0x88) + 0xfffff448;
                if (v153 < 0) {
                    *(u16 *) ((u8 *) v152 + 0x88) = 0;
                    v156 = *(s16 *) ((u8 *) v152 + 0x88);
                    if (v156 < 0) {
                        *(u16 *) ((u8 *) v152 + 0x88) = 0;
                    } else if (v156 > 0x2710) {
                        *(u16 *) ((u8 *) v152 + 0x88) = 0x2710;
                    }
                } else if (v153 >= 0x2710) {
                    *(u16 *) ((u8 *) v152 + 0x88) = 0x2710;
                    v154 = *(s16 *) ((u8 *) v152 + 0x88);
                    if (v154 < 0) {
                        *(u16 *) ((u8 *) v152 + 0x88) = 0;
                    } else if (v154 > 0x2710) {
                        *(u16 *) ((u8 *) v152 + 0x88) = 0x2710;
                    }
                } else {
                    *(u16 *) ((u8 *) v152 + 0x88) = v153;
                    v155 = *(s16 *) ((u8 *) v152 + 0x88);
                    if (v155 < 0) {
                        *(u16 *) ((u8 *) v152 + 0x88) = 0;
                    } else if (v155 > 0x2710) {
                        *(u16 *) ((u8 *) v152 + 0x88) = 0x2710;
                    }
                }
                *(s32 *) ((u8 *) v5 + 0x488) = 0;
                break;
            case 0xc:
                *(u8 *) ((u8 *) v5 + 0xb0) |= 7;
                if (*(s8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + *(s8 *) ((u8 *) v5 + 0x88) + 0x1c) != 0) {
                    v157 = func_0200c488(0, 1);
                    if (v157 != 0) {
                        *(struct Unk0203ec80Z *) ((u8 *) v5 + 0x2a0) = *(struct Unk0203ec80Z *) ((u8 *) v157 + 8);
                        *(s32 *) ((u8 *) v5 + 0x1a4) =
                            *(s16 *) ((u8 *) data_02124e64 + (*(u16 *) ((u8 *) v157 + 4) >> 4 << 2));
                        *(s32 *) ((u8 *) v5 + 0x1a8) = 0;
                        *(s32 *) ((u8 *) v5 + 0x1ac) =
                            *(s16 *) ((u8 *) data_02124e64 + ((*(u16 *) ((u8 *) v157 + 4) >> 4 << 1) + 1 << 1));
                    }
                } else {
                    v158 = func_0200c488(0, 0);
                    if (v158 != 0) {
                        *(struct Unk0203ec80Z *) ((u8 *) v5 + 0x2a0) = *(struct Unk0203ec80Z *) ((u8 *) v158 + 8);
                        *(s32 *) ((u8 *) v5 + 0x1a4) =
                            *(s16 *) ((u8 *) data_02124e64 + (*(u16 *) ((u8 *) v158 + 4) >> 4 << 2));
                        *(s32 *) ((u8 *) v5 + 0x1a8) = 0;
                        *(s32 *) ((u8 *) v5 + 0x1ac) =
                            *(s16 *) ((u8 *) data_02124e64 + ((*(u16 *) ((u8 *) v158 + 4) >> 4 << 1) + 1 << 1));
                    }
                }
                func_0204103c((struct Unk0204103c *) v5);
                *(u16 *) ((u8 *) v5 + 0xea) = 0x4cc;
                break;
            case 0xa:
                func_02041288((struct Unk02041288 *) v5);
                func_020410e8((struct Unk0204103c *) v5);
                *(s32 *) ((u8 *) v5 + 0x2a0) = func_0203ec80_inline6();
                *(s32 *) ((u8 *) v5 + 0x2a4) = 0;
                *(s32 *) ((u8 *) v5 + 0x2a8) = func_0203ec80_inline6();
                *(u16 *) ((u8 *) v5 + 0xea) = 0x257;
                break;
            case 7:
                v169 = func_0200c488(0, 0);
                if (v169 != 0) {
                    *(struct Unk0203ec80Z *) ((u8 *) v5 + 0x2a0) = *(struct Unk0203ec80Z *) ((u8 *) v169 + 8);
                    *(s32 *) ((u8 *) v5 + 0x1a4) =
                        *(s16 *) ((u8 *) data_02124e64 + (*(u16 *) ((u8 *) v169 + 4) >> 4 << 2));
                    *(s32 *) ((u8 *) v5 + 0x1a8) = 0;
                    *(s32 *) ((u8 *) v5 + 0x1ac) =
                        *(s16 *) ((u8 *) data_02124e64 + ((*(u16 *) ((u8 *) v169 + 4) >> 4 << 1) + 1 << 1));
                }
                *(u16 *) ((u8 *) v5 + 0xea) = 0x4b8;
                *(s32 *) ((u8 *) v5 + 0x26c) = 0xa000;
                *(s32 *) ((u8 *) v5 + 0x270) = 0x2000;
                *(s32 *) ((u8 *) v5 + 0x274) = -0x1000;
                v170 = v5 + 0xd2;
                *(u8 *) ((u8 *) v170) = 1;
                *(u16 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x9e8) + 0x1c) = 0;
                *(u8 *) ((u8 *) v170) = 1;
                *(u16 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x9e8) + 0x24) = 0;
                *(s32 *) ((u8 *) v5 + 0x488) = 0;
                break;
            case 0xb:
                if (*(s8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + *(s8 *) ((u8 *) v5 + 0x88) + 0x1c) != 0) {
                    *(u16 *) ((u8 *) v5 + 0xea) = 0x479;
                } else {
                    v171 = func_0200c488(0, 0);
                    if (v171 != 0) {
                        *(struct Unk0203ec80Z *) ((u8 *) v5 + 0x2a0) = *(struct Unk0203ec80Z *) ((u8 *) v171 + 8);
                        *(s32 *) ((u8 *) v5 + 0x1a4) =
                            *(s16 *) ((u8 *) data_02124e64 + (*(u16 *) ((u8 *) v171 + 4) >> 4 << 2));
                        *(s32 *) ((u8 *) v5 + 0x1a8) = 0;
                        *(s32 *) ((u8 *) v5 + 0x1ac) =
                            *(s16 *) ((u8 *) data_02124e64 + ((*(u16 *) ((u8 *) v171 + 4) >> 4 << 1) + 1 << 1));
                    }
                    *(u16 *) ((u8 *) v5 + 0xea) = 0x257;
                }
                break;
            case 0xe:
                *(s32 *) ((u8 *) v5 + 0x2a0) = 0;
                *(s32 *) ((u8 *) v5 + 0x2a4) = 0;
                *(s32 *) ((u8 *) v5 + 0x2a8) = 0;
                *(u16 *) ((u8 *) v5 + 0xea) = 0x47f;
                break;
            case 0x8004:
                *(s32 *) ((u8 *) v5 + 0x2a0) = func_0203ec80_inline6();
                *(s32 *) ((u8 *) v5 + 0x2a4) = 0;
                *(s32 *) ((u8 *) v5 + 0x2a8) = func_0203ec80_inline6();
                *(u16 *) ((u8 *) v5 + 0xea) = 0;
                break;
        }
        v181 = *(s16 *) ((u8 *) v5 + 0xea);
        ((s32(*)()) * (s32 *) ((u8 *) data_02135cc4 + (v181 << 2)))(v5, v182, v181);
        *(u16 *) ((u8 *) v5 + 0xee) = *(s16 *) ((u8 *) v5 + 0xea);
        *(u16 *) ((u8 *) v5 + 0xec) = *(s16 *) ((u8 *) v5 + 0xee);
        *(u16 *) ((u8 *) v5 + 0x148) = *(s16 *) ((u8 *) v5 + 0x152);
        *(u8 *) ((u8 *) v5 + 0x94) = *(s8 *) ((u8 *) v5 + 0x93);
        *(u8 *) ((u8 *) v5 + 0x8c) = *(s8 *) ((u8 *) v5 + 0x8b);
        *(s32 *) ((u8 *) v5 + 0x450) = *(s32 *) ((u8 *) data_0213a47c + (*(s8 *) ((u8 *) v5 + 0x93) << 4));
        *(s32 *) ((u8 *) v5 + 0x454) = *(s32 *) ((u8 *) data_0213a484 + (*(s8 *) ((u8 *) v5 + 0x93) << 4));
        func_020ca9b8((void *) v5, (struct Unk0207d42cB **) (*(s32 *) ((u8 *) v1 + 0x6c)), 5);
        func_020caa40((struct Unk020caa40 *) v5, *(s32 *) ((u8 *) v1 + 0x6c));
        *(s32 *) ((u8 *) v5 + 0x17c) = (s32) func_020c7a3c((s32) v1, 0);
        v183 = (struct Unk020c95fcV *) (*(s32 *) ((u8 *) v5 + 0x74));
        func_020c95fc(v183, (void *) (*(s32 *) ((u8 *) v5 + 0x17c)));
        func_020c7ab8(v1, 0);
        v184 = 1;
        *(u8 *) ((u8 *) v5 + 0xba) = v184;
        *(u8 *) ((u8 *) v183 + 0x14) = 0;
        v185 = 0x24;
        do {
            v186 = (struct Unk020c95fcV *) (*(s32 *) ((u8 *) v5 + 0x74) + v185);
            func_020ca7f0((void *) v5, v184, *(s16 *) ((u8 *) data_02139ab4 + (v184 << 1)));
            func_020c95fc(v186, (void *) (*(s32 *) ((u8 *) v5 + 0x17c)));
            *(s32 *) ((u8 *) v186 + 0x20) = 0;
            v184++;
            *(s32 *) ((u8 *) v186 + 0x1c) = 0x1000;
            *(u8 *) ((u8 *) v186 + 0x14) = 0;
            v185 += 0x24;
        } while (v184 < 5);
        func_020ca970((void *) v5, (struct Unk0207d42cB **) (*(s32 *) ((u8 *) v1 + 0x6c)), 1);
        v187 = (struct Unk020c93d4 *) (*(s32 *) ((u8 *) v5 + 0x7c));
        func_020c93d4(v187, func_020c6ea0((u8 *) (*(s32 *) ((u8 *) data_02139ce4))));
        *(u8 *) ((u8 *) v187) = 2;
        *(s32 *) ((u8 *) v187 + 8) = 0x1000;
        func_02041a2c((struct Unk02040ea8 *) v5);
        v188 = 0;
        v189 = *(s32 *) ((u8 *) v5 + 0x9e8);
        v190 = 0;
        for (v191 = 0; v191 < 5; v191 = v192 >> 0x18) {
            v193 = *(s16 *) ((u8 *) v189 + ((s16) v191 << 1) + 0x50);
            if (v190 <= v193) {
                v190 = v193;
            }
            v192 = v191 + 1 << 0x18;
            if (v190 <= v193) {
                v188 = v191;
            }
        }
        *(u8 *) ((u8 *) v5 + 0x8e) = v188;
        v194 = v5 + 0x8d;
        *(u8 *) ((u8 *) v194) = *(s8 *) ((u8 *) v5 + 0x8e);
        v195 = *(u8 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x9e8) + 0x72);
        switch (v195) {
            case 0:
            case 1:
            case 2:
                v196 = *(s8 *) ((u8 *) v5 + 0x8e);
                if (v196 != 3 && v196 != 4) {
                    *(u8 *) ((u8 *) v194) = 5;
                } else {
                    *(u8 *) ((u8 *) v5 + 0x8d) = 7;
                }
                break;
            case 3:
            case 4:
                v197 = *(s8 *) ((u8 *) v5 + 0x8e);
                if (v197 != 3 && v197 != 4) {
                    *(u8 *) ((u8 *) v194) = 6;
                } else {
                    *(u8 *) ((u8 *) v5 + 0x8d) = 8;
                }
                break;
        }
        func_0208a664((void *) (v5 + 0x95c), *(s8 *) ((u8 *) v5 + 0x88),
                      (struct Unk0208a664B *) (*(s32 *) ((u8 *) v5 + 0x9e8)));
        v198 = 0;
        v199 = 0;
        v200 = (struct Unk0208aa80Z *) (v5 + 0x95c);
        do {
            func_0208aa80(v200, v198, v199, v199);
            v198++;
        } while (v198 < 3);
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (*(s16 *) ((u8 *) v1 + 0x78) << 2) + 0x54) = v5;
        v201 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c));
        if (v201 != 8 && v201 != 0x10 && (v202 = *(s16 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x9e8) + 6)) != -1) {
            func_021154b4(*(s16 *) ((u8 *) v1 + 0x78), v202);
        }
        v204 = func_02094e54(
            *(s16 *) ((u8 *) v1 + 0x78),
            (struct Unk02094e54 *) (*(s8 *) ((u8 *) v5 + 0x88) * 0x18b0 + (*(s32 *) ((u8 *) &data_0214da84) + 0x1ab8)));
        for (v203 = 0; v203 < 0x14; v203++) {
            v205 = func_0203ec80_inline7(v5, v203);
            if (v205 != 0 && *(u16 *) ((u8 *) v205) != 0 && (v204 & (1 << v203)) != 0) {
                func_0202405c((struct Unk02027f7c *) v5, v205);
            }
        }
    } else if (a1 == 1) {
        v2 = (struct Unk0203e5f0 *) (*(s32 *) ((u8 *) a0 + 0x94));
        if (v2 != 0) {
            func_0203e5f0(v2);
        }
    }
}
