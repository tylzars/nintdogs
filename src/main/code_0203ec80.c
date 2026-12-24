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
#include "code_020a5ee4.h"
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
#include "main/code_020c6858.h"
#include "main/code_020c729c.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cfe78.h"
#include "main/code_020dbb00.h"
#include "main/code_02115084.h"
#include "main/data_0213aa1c.h"
#include "data_02134fa8.h"

struct Unk0203ec80K data_0213a47c[25] = {
    {0x1000, 0x40, 0x1000, 0x40}, {0x1000, 0x10, 0x1000, 0x10}, {0x200, 0x80, 0x200, 0x80},
    {0x200, 0x80, 0x200, 0x80},   {0x80, 0x40, 0x80, 0x40},     {0x200, 0x80, 0x200, 0x80},
    {0x200, 0x80, 0x200, 0x80},   {0x400, 0x100, 0x400, 0x100}, {0x800, 0x200, 0x800, 0x200},
    {0x100, 0x40, 0x100, 0x40},   {0x1000, 0x80, 0x198, 0x198}, {0x1000, 0x80, 0x400, 0x100},
    {0x1000, 0x80, 0x800, 0x200}, {0x1000, 0x80, 0x100, 0x40},  {0x200, 0x80, 0x1000, 0x80},
    {0x400, 0x100, 0x1000, 0x80}, {0x800, 0x200, 0x1000, 0x80}, {0x100, 0x40, 0x1000, 0x80},
    {0x80, 0x40, 0x800, 0x200},   {0x1000, 0x80, 0x200, 0x80},  {0x1000, 0x80, 0x80, 0x40},
    {0x200, 0x80, 0x200, 0x80},   {0x100, 0x40, 0x100, 0x40},   {0x1000, 0x80, 0x1000, 0x80},
    {0x1000, 0x10, 0x1000, 0x10}};

struct Unk0213aa1c data_0213aa1c[25] = {
    {0xe66,
     0x1000,
     0x799,
     0x555,
     0,
     0,
     0,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x1000, 0x1000, 0x1000},
     {-0xe4, 0x3ae, 0},
     {0x10c9, -0x5df, 0},
     0x862,
     0x4b0,
     0x44c,
     0x640},
    {0xccc,
     0xccc,
     0x747,
     0x3bb,
     1,
     0,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0xb33, 0x8f6, 0x966},
     {0x4c, 0x351, 0},
     {0xc31, -0x3e3, 0},
     0x5ec,
     0x3e8,
     0x3e8,
     0x5dc},
    {0x8cc,
     0x1000,
     0x75a,
     0x555,
     0,
     3,
     1,
     2,
     1,
     {0},
     {{0x362d, 0x2000, -0x5b0}, {0, 0, 0}, {0x1500, 0xf00, 0x1b7b}},
     0,
     0x8000,
     0xfbf4,
     {0},
     {0xccc, 0xe66, 0x1000},
     {-0x195, 0x3ae, 0},
     {0xdf0, -0x3ec, 0},
     0x733,
     0x5dc,
     0x44c,
     0x578},
    {0x1333,
     0x1000,
     0x63d,
     0x555,
     0,
     0,
     0,
     2,
     3,
     {0},
     {{-0x47da, -0xaaa, 0x4fa}, {0, 0, 0}, {-0x2b00, 0xaa, 0x55}},
     0,
     0x8000,
     0xfde8,
     {0},
     {0xe66, 0xe66, 0x1000},
     {0x51, 0x287, 0},
     {0xddf, -0x4dd, 0},
     0x5e7,
     0x578,
     0x4b0,
     0x640},
    {0x1000,
     0x1000,
     0x226,
     0x3bb,
     0,
     2,
     0,
     2,
     2,
     {0},
     {{0x21c8, 0x300f, 0x37ac}, {0, 0x1500, 0x4000}, {0x71ac, 0x4915, 0x6a10}},
     0,
     0x8000,
     0xf67b,
     {0},
     {0xe66, 0xdeb, 0xf5c},
     {-0x199, 0x200, 0},
     {0x1000, -0x3ae, 0},
     0x5ae,
     0x4b0,
     0x3e8,
     0x5dc},
    {0xccc,
     0x1000,
     0x6f6,
     0x333,
     0,
     0,
     1,
     1,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0xfc31,
     {0},
     {0x104c, 0x1000, 0xd99},
     {-0x199, 0x251, 0},
     {0x10cd, -0x45a, 0},
     0xa08,
     0x640,
     0x5dc,
     0x6a4},
    {0xc00,
     0x1000,
     0x68f,
     0x3bb,
     0,
     1,
     0,
     2,
     2,
     {0},
     {{0x21c8, 0x300f, 0x37ac}, {0, 0x1500, 0x4000}, {0x71ac, 0x4915, 0x6a10}},
     0,
     0x8000,
     0xfa00,
     {0},
     {0xb33, 0xd99, 0x1000},
     {-0x199, 0x347, 0},
     {0xde3, -0x360, 0},
     0x4a8,
     0x4b0,
     0x44c,
     0x76c},
    {0x14cc,
     0x1000,
     0x517,
     0x800,
     0,
     3,
     0,
     2,
     3,
     {0},
     {{-0x3111, -0xe38, 0x4fa}, {0, 0, 0}, {-0x2b00, 0xaa, 0x55}},
     0,
     0x8000,
     0xf67b,
     {0},
     {0x1000, 0xf38, 0x9a3},
     {-0x215, 0x1c2, 0},
     {0x10a4, -0x3cb, 0},
     0x6d1,
     0x3e8,
     0x320,
     0x4b0},
    {0xd99,
     0x1000,
     0x800,
     0x555,
     0,
     0,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0xf59, 0x104c, 0x104c},
     {-0x170, 0x199, 0},
     {0x1062, -0x764, 0},
     0x5fc,
     0x578,
     0x44c,
     0x6a4},
    {0xe66,
     0xccc,
     0x4c0,
     0x19a,
     1,
     3,
     0,
     0,
     0,
     {0},
     {{-0x549f, 0, 0}, {-0x549f, 0, 0}, {-0x549f, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x7f8, 0xad3, 0xb8a},
     {-0x1eb, 0x2cc, 0},
     {0xaf2, -0x4cd, 0},
     0x4cd,
     0x384,
     0x44c,
     0x5dc},
    {0xc00,
     0x1000,
     0x656,
     0x666,
     0,
     3,
     0,
     0,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0xf494,
     {0},
     {0xe28, 0xbad, 0x8ec},
     {-0x66, 0x178, 0},
     {0xdd7, -0x425, 0},
     0x4fa,
     0x384,
     0x384,
     0x514},
    {0xc00,
     0x1000,
     0xa66,
     0x555,
     0,
     1,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0xc7e, 0xf95, 0x13a1},
     {-0x17d, 0x345, 0},
     {0xf68, -0x4e1, 0},
     0x6e9,
     0x640,
     0x5dc,
     0x708},
    {0xa66,
     0x1000,
     0x44c,
     0x400,
     0,
     2,
     1,
     1,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x10c6, 0x10c6, 0x1494},
     {-0x17d, 0xe3, 0},
     {0x1000, -0x754, 0},
     0x6a8,
     0x44c,
     0x44c,
     0x708},
    {0xe66,
     0x1000,
     0x800,
     0x400,
     0,
     1,
     1,
     1,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x18a0, 0xe28, 0x141b},
     {0x345, 0, 0},
     {0xf17, -0x87b, 0},
     0x666,
     0x578,
     0x4b0,
     0x834},
    {0x1333,
     0x1000,
     0x585,
     0x555,
     0,
     0,
     1,
     2,
     3,
     {0},
     {{-0x47da, -0xaaa, 0x4fa}, {0, 0, 0}, {-0x2b00, 0xaa, 0x55}},
     0,
     0x8000,
     0xfde8,
     {0},
     {0xe65, 0xe65, 0x1000},
     {-0xe4, 0x287, 0},
     {0xf0a, -0x4a4, 0},
     0x6b8,
     0x578,
     0x514,
     0x5dc},
    {0xb33,
     0x1000,
     0x400,
     0x19a,
     0,
     0,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x1000, 0x1000, 0x1000},
     {-0xe4, 0x3ae, 0},
     {0x1000, -0x333, 0},
     0x4cd,
     0x666,
     0x800,
     0x800},
    {0xa66,
     0x1000,
     0x400,
     0x19a,
     0,
     0,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x1000, 0x1000, 0x1000},
     {-0xe4, 0x3ae, 0},
     {0x1000, -0x333, 0},
     0x4cd,
     0x666,
     0x800,
     0x800},
    {0x1000,
     0x1000,
     0x4cd,
     0x555,
     0,
     1,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x14cc, 0xf59, 0x1000},
     {0x17d, 0x476, 0},
     {0x10a4, -0x47b, 0},
     0x6d1,
     0x4b0,
     0x44c,
     0x708},
    {0x1000,
     0x1000,
     0x99a,
     0x800,
     0,
     1,
     0,
     1,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0xfd24,
     {0},
     {0x1494, 0xc41, 0xccc},
     {0x345, 0x1c2, 0},
     {0xeac, -0x5f0, 0},
     0x748,
     0x4b0,
     0x4b0,
     0x5dc},
    {0x1333,
     0x1000,
     0x3eb,
     0x6ef,
     0,
     0,
     0,
     2,
     3,
     {0},
     {{-0x47da, -0xaaa, 0x4fa}, {0, 0, 0}, {-0x2b00, 0xaa, 0x55}},
     0,
     0x8000,
     0,
     {0},
     {0xcbb, 0xd16, 0xbc7},
     {-0x215, 0x3ad, 0},
     {0xf33, -0x4f6, 0},
     0x614,
     0x44c,
     0x3e8,
     0x514},
    {0x1333,
     0x1000,
     0x4c0,
     0x266,
     0,
     2,
     0,
     1,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0xf67b,
     {0},
     {0xbe5, 0x984, 0xa59},
     {-0x215, 0x1c1, 0},
     {0xe66, -0x47b, 0},
     0x63d,
     0x384,
     0x384,
     0x546},
    {0x1199,
     0x1000,
     0x2f1,
     0x777,
     0,
     2,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0xf862,
     {0},
     {0xd53, 0xb8a, 0xe65},
     {-0x2ad, 0x2ad, 0},
     {0x1000, -0x452, 0},
     0x6e1,
     0x44c,
     0x3e8,
     0x5dc},
    {0x1000,
     0x1000,
     0x400,
     0x19a,
     0,
     0,
     0,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x1000, 0x1000, 0x1000},
     {-0x199, 0x30a, 0},
     {0x1000, -0x333, 0},
     0x4cd,
     0x666,
     0x800,
     0x800},
    {0x1000,
     0x1000,
     0x400,
     0x19a,
     0,
     0,
     0,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x1000, 0x1000, 0x1000},
     {-0x199, 0x30a, 0},
     {0x1000, -0x333, 0},
     0x4cd,
     0x666,
     0x800,
     0x800},
    {0x1000,
     0x1000,
     0x400,
     0x19a,
     0,
     0,
     0,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x1000, 0x1000, 0x1000},
     {-0x199, 0x30a, 0},
     {0x1000, -0x333, 0},
     0x4cd,
     0x666,
     0x800,
     0x800},
};

s16 data_02139ab4[6] = {0, 0xa, 0x11, 0xd, 0xf, 0};
u8 data_02139b48[] = "wink_e.nsbtp";
u8 data_02139b38[] = "wink_d.nsbtp";
u8 data_02139b28[] = "wink_c.nsbtp";
u8 data_02139b58[] = "wink_f.nsbtp";
u8 data_02139b08[] = "wink_a.nsbtp";
u8 data_02139b18[] = "wink_b.nsbtp";
u8 *data_02139ce4[6] = {
    data_02139b08, data_02139b18, data_02139b28, data_02139b38, data_02139b48, data_02139b58,
};

static inline void func_0203ec80_inline(struct Unk02027f7cD *a0) {
    struct Unk0214d750B *p = data_0214d750;
    struct RTCTime *v4 = &p->mUnk_2c;
    struct RTCDate *v3 = &p->mUnk_1c;

    a0->mUnk_10[5] = v3->mYear;
    a0->mUnk_10[4] = v3->mMonth;
    a0->mUnk_10[3] = v3->mDay;
    a0->mUnk_10[2] = v4->mHour;
    a0->mUnk_10[1] = v4->mMinute;
    a0->mUnk_10[0] = v4->mSecond;
    a0->mUnk_10[6] = 0;
    a0->mUnk_10[7] = 0;
}

static inline s32 func_0203ec80_inline2(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline struct Unk020cf098 *func_0203ec80_inline3(s32 i) {
    return (s8) data_0214da84->mUnk_19[i] != 0 ? (struct Unk020cf098 *) &data_0214da84->mUnk_1a4[(u32) i] : NULL;
}

static inline s32 func_0203ec80_inline4(void) {
    s32 v1 = data_0214da84->mUnk_00 * 0x10dcd + 1;

    data_0214da84->mUnk_00 = v1;
    return v1;
}

static inline u16 func_0203ec80_inline5(u32 n) {
    return (u16) (((u16) func_0203ec80_inline4() * n) >> 16);
}

static inline s32 func_0203ec80_inline6(void) {
    s16 v1 = (u16) (func_0203ec80_inline4() & 0xfff);

    return func_0203ec80_inline2(v1, 0x14000) - 0xa000;
}

static inline struct Unk020208f4K *func_0203ec80_inline7(struct Unk0203ec80J *a0, s32 i) {
    if (i < 0 || i >= 0x14) {
        return NULL;
    }
    return &a0->mUnk_9e8->mUnk_90[(s16) i];
}

static inline void func_0203ec80_inline8(struct Unk0203ec80J *a0, s32 a1, s32 a2) {
    struct Unk0203ec80F *p = func_0200c488(a1, a2);

    if (p != NULL) {
        a0->mUnk_2a0 = p->mUnk_08;
        a0->mUnk_1a4.x = data_02124e64[(p->mUnk_04 >> 4) * 2];
        a0->mUnk_1a4.y = 0;
        a0->mUnk_1a4.z = data_02124e64[(p->mUnk_04 >> 4) * 2 + 1];
    }
}

static inline void func_0203ec80_inline9(struct Unk0203ec80J *a0) {
    a0->mUnk_2a0.x = func_0203ec80_inline6();
    a0->mUnk_2a0.y = 0;
    a0->mUnk_2a0.z = func_0203ec80_inline6();
}

static inline void func_0203ec80_inline10(struct Unk0203ec80J *a0, s32 i, s32 n) {
    a0->mUnk_d2 = 1;
    a0->mUnk_9e8->mUnk_18[i] = n;
}

static inline void func_0203ec80_inline11(s8 a0) {
    struct Unk0214da84 *p = data_0214da84;

    if (p->mUnk_07 == -1) {
        p->mUnk_08 = a0;
        p->mUnk_07 = p->mUnk_08;
    }
}

static inline void func_0203ec80_inline12(struct Unk0203ec80J *a0) {
    func_02041a2c((struct Unk02040ea8 *) a0);
    switch (a0->mUnk_8b) {
        case 0:
        case 1:
        case 2:
        case 3:
            a0->mUnk_ea = 0x257;
            break;
        case 4:
            a0->mUnk_ea = a0->mUnk_88 + 4;
            break;
        case 5:
            a0->mUnk_ea = a0->mUnk_88 * 2 + 7 + func_0203ec80_inline5(2);
            break;
    }
}

static inline void func_0203ec80_inline13(s8 a0) {
    if (data_0214da84->mUnk_09 == -1) {
        data_0214da84->mUnk_09 = a0;
        data_0214da84->mUnk_40 = 0;
    }
}

static inline void func_0203ec80_inline14(struct Unk020cf098 *a0, s32 n) {
    s16 v1 = a0->mUnk_88 + n;

    if (v1 < 0) {
        a0->mUnk_88 = 0;
        if (a0->mUnk_88 < 0) {
            a0->mUnk_88 = 0;
        } else if (a0->mUnk_88 > 0x2710) {
            a0->mUnk_88 = 0x2710;
        }
    } else if (v1 >= 0x2710) {
        a0->mUnk_88 = 0x2710;
        if (a0->mUnk_88 < 0) {
            a0->mUnk_88 = 0;
        } else if (a0->mUnk_88 > 0x2710) {
            a0->mUnk_88 = 0x2710;
        }
    } else {
        a0->mUnk_88 = v1;
        if (a0->mUnk_88 < 0) {
            a0->mUnk_88 = 0;
        } else if (a0->mUnk_88 > 0x2710) {
            a0->mUnk_88 = 0x2710;
        }
    }
}

static inline s16 func_0203ec80_inline18(struct Unk020cf098 *a0, s32 i) {
    return a0->mUnk_50[(s16) i];
}

static inline s8 func_0203ec80_inline15(struct Unk020cf098 *a0) {
    s8 i;
    s8 v1 = 0;
    s32 v2 = 0;

    for (i = 0; i < 5; i++) {
        s16 n = func_0203ec80_inline18(a0, i);

        if (v2 <= n) {
            v2 = n;
            v1 = i;
        }
    }
    return v1;
}

static inline void func_0203ec80_inline16(Vec3 *a0, s32 x, s32 y, s32 z) {
    a0->x = x;
    a0->y = y;
    a0->z = z;
}

static inline struct Unk020d9938C *func_0203ec80_inline17(s32 i) {
    return &(&data_02159e7c->mUnk_20)[(s16) i];
}

void func_0203ec80(struct Unk0203ec80E *a0, s32 a1) {
    s16 s1;
    s16 m1;
    s16 i;
    struct Unk0203ec80J *v5;
    struct Unk020c95fcV *v3;
    struct Unk020c93d4 *v4;
    s32 v6;
    s32 v7;
    struct Unk020d0668 t;

    if (a1 == 0) {
        v5 = a0->mUnk_94;
        v5->mUnk_9e8 = func_0203ec80_inline3(a0->mUnk_78);
        func_020ca4b0((struct Unk021249c8 *) v5, func_01ffb34c);
        func_020ca7d8((struct Unk020aaa80 *) v5, 2, (s32(*)()) func_01ffb034);
        func_020ca7d8((struct Unk020aaa80 *) v5, 3, (s32(*)()) func_01ffad94);
        func_020ca7d8((struct Unk020aaa80 *) v5, 4, (s32(*)()) func_01ffabf4);
        func_020ca7d8((struct Unk020aaa80 *) v5, 5, (s32(*)()) func_01ffabc0);
        func_020ca7d8((struct Unk020aaa80 *) v5, 6, (s32(*)()) func_01ffb024);
        func_020ca7d8((struct Unk020aaa80 *) v5, 7, (s32(*)()) func_01ffad84);
        func_020ca7d8((struct Unk020aaa80 *) v5, 8, (s32(*)()) func_01ffabe4);
        func_020ca7d8((struct Unk020aaa80 *) v5, 9, (s32(*)()) func_01ffab98);
        func_020ca7d8((struct Unk020aaa80 *) v5, 0xa, (s32(*)()) func_01ffa590);
        func_020ca7d8((struct Unk020aaa80 *) v5, 0xb, (s32(*)()) func_01ffa10c);
        func_020ca7d8((struct Unk020aaa80 *) v5, 0xc, (s32(*)()) func_01ff9b1c);
        switch (data_0213aa1c[v5->mUnk_9e8->mUnk_00].mUnk_11) {
            case 0:
                func_020ca7d8((struct Unk020aaa80 *) v5, 0xd, (s32(*)()) func_01ff9418);
                func_020ca7d8((struct Unk020aaa80 *) v5, 0xe, (s32(*)()) func_01ff93f8);
                func_020ca7d8((struct Unk020aaa80 *) v5, 0xf, (s32(*)()) func_01ff9408);
                func_020ca7d8((struct Unk020aaa80 *) v5, 0x10, (s32(*)()) func_01ff93e8);
                break;
            case 1:
            case 2:
            case 3:
                func_020ca7d8((struct Unk020aaa80 *) v5, 0xd, (s32(*)()) func_01ff9418);
                func_020ca7d8((struct Unk020aaa80 *) v5, 0xf, (s32(*)()) func_01ff9408);
                break;
        }
        func_020ca7d8((struct Unk020aaa80 *) v5, 0x11, (s32(*)()) func_01ff93c0);
        func_020ca7d8((struct Unk020aaa80 *) v5, 0x12, (s32(*)()) func_01ff92c0);
        func_020ca7d8((struct Unk020aaa80 *) v5, 0x16, (s32(*)()) func_01ff929c);
        func_020ca7d8((struct Unk020aaa80 *) v5, 0x1a, (s32(*)()) func_01ff9274);
        switch (data_0213aa1c[v5->mUnk_9e8->mUnk_00].mUnk_13) {
            case 0:
                func_020ca7d8((struct Unk020aaa80 *) v5, 0x1b, (s32(*)()) func_01ff8e40);
                break;
            case 1:
                func_020ca7d8((struct Unk020aaa80 *) v5, 0x1b, (s32(*)()) func_01ff8e40);
                func_020ca7d8((struct Unk020aaa80 *) v5, 0x1c, (s32(*)()) func_01ff8aa0);
                break;
            case 2:
                func_020ca7d8((struct Unk020aaa80 *) v5, 0x1b, (s32(*)()) func_01ff8e40);
                func_020ca7d8((struct Unk020aaa80 *) v5, 0x1c, (s32(*)()) func_01ff8aa0);
                func_020ca7d8((struct Unk020aaa80 *) v5, 0x1d, (s32(*)()) func_01ff8a30);
                break;
        }
        v5->mUnk_20 |= 4;
        v5->mUnk_20 |= 0x10;
        func_020ca78c(v5, 0x5294);
        func_020ca778((struct Unk021249c8 *) v5, 0);
        func_020ca764((struct Unk021249c8 *) v5, 0);
        func_020ca750(v5, 0x4210);
        func_020ca73c((struct Unk020ca73c *) v5, 3);
        v7 = v5->mUnk_9e8->mUnk_08;
        v5->mUnk_24.x = v7;
        v5->mUnk_24.y = v7;
        v5->mUnk_24.z = v7;
        v5->mUnk_88 = a0->mUnk_78;
        v5->mUnk_e8 = a0->mUnk_7a & 0xff;
        v5->mUnk_948 = 0;
        v5->mUnk_b9 = 0;
        v5->mUnk_b8 = 0;
        v5->mUnk_94 = 0;
        for (i = 0; i < 4; i++) {
            v5->mUnk_152[i] = -1;
            v5->mUnk_15a[i] = -1;
            v5->mUnk_162[i] = -1;
            v5->mUnk_16a[i] = 0;
            v5->mUnk_172[i] = 0;
            v5->mUnk_ca[i] = 0;
            v5->mUnk_ce[i] = 0;
            v5->mUnk_c6[i] = 0;
            v5->mUnk_be[i] = 0;
            v5->mUnk_c2[i] = 0;
            v5->mUnk_ba[i] = 0;
            v5->mUnk_17c[i] = 0;
        }
        v5->mUnk_14e = 0;
        v5->mUnk_150 = 0;
        v5->mUnk_148 = 0;
        v5->mUnk_14c = 0;
        v5->mUnk_ad = 0;
        if (v5->mUnk_93 != 0 && (u32) ((s8) (v5->mUnk_8b - 4) & 0xff) <= 1) {
            v5->mUnk_93 = 1;
        } else {
            v5->mUnk_93 = 0;
        }
        v5->mUnk_95 = 0;
        v5->mUnk_96 = 0;
        v5->mUnk_98 = 0;
        v5->mUnk_99 = 0;
        v5->mUnk_9a = 0;
        v5->mUnk_9b = 0;
        v5->mUnk_9c = 0;
        v5->mUnk_97 = 0;
        v5->mUnk_9d = 0;
        v5->mUnk_9e = 0;
        v5->mUnk_9f = 0;
        v5->mUnk_b7 = 0;
        v5->mUnk_f0 = 0x6f;
        v5->mUnk_a5 = 0;
        v5->mUnk_a3 = 0;
        v5->mUnk_f8 = -1;
        v5->mUnk_a4 = 0;
        v5->mUnk_f2 = 0;
        v5->mUnk_f4 = 0;
        v5->mUnk_a6 = 0;
        v5->mUnk_a7 = 0;
        v5->mUnk_f6 = -1;
        v5->mUnk_fa = 0;
        v5->mUnk_b1 = 0;
        v5->mUnk_b2 = 0;
        v5->mUnk_12a = 0;
        v5->mUnk_94c = 0;
        v5->mUnk_12e = 0;
        v5->mUnk_fc = 0;
        v5->mUnk_fe = 0;
        v5->mUnk_100 = 0;
        v5->mUnk_102 = 0;
        v5->mUnk_104 = 0;
        v5->mUnk_106 = 0;
        v5->mUnk_108 = 0;
        v5->mUnk_10a = 0;
        v5->mUnk_ae = 1;
        v5->mUnk_10c = func_0203ec80_inline5(0x1e) + 0x3c;
        v5->mUnk_10e = 0;
        v5->mUnk_110 = 0;
        v5->mUnk_112 = 0;
        v5->mUnk_114 = 0;
        v5->mUnk_116 = 0;
        v5->mUnk_118 = 0;
        v5->mUnk_11a = 0;
        v5->mUnk_11c = 0;
        v5->mUnk_11e = 0;
        v5->mUnk_120 = 0;
        v5->mUnk_284 = 0;
        v5->mUnk_288 = 0;
        if (data_0213aa1c[v5->mUnk_9e8->mUnk_00].mUnk_10 == 0) {
            v5->mUnk_28c = 0;
        } else {
            v5->mUnk_28c = -0x570;
        }
        v5->mUnk_290 = 0x1000;
        v5->mUnk_294 = 0x1000;
        v5->mUnk_130 = -1;
        v5->mUnk_298 = 0;
        func_0203ec80_inline16(&v5->mUnk_18c, v5->mUnk_3c.mRows[0].x, v5->mUnk_3c.mRows[0].y, v5->mUnk_3c.mRows[0].z);
        func_0203ec80_inline16(&v5->mUnk_198, v5->mUnk_3c.mRows[1].x, v5->mUnk_3c.mRows[1].y, v5->mUnk_3c.mRows[1].z);
        func_0203ec80_inline16(&v5->mUnk_1a4, v5->mUnk_3c.mRows[2].x, v5->mUnk_3c.mRows[2].y, v5->mUnk_3c.mRows[2].z);
        v7 = v5->mUnk_9e8->mUnk_08;
        MTX_Scale43_((u8 *) &v5->mUnk_1b0, v7, v7, v7);
        func_01ff810c(&v5->mUnk_3c, &v5->mUnk_1b0, &v5->mUnk_1e0);
        func_0203ec80_inline16(&v5->mUnk_1e0.mRows[3], v5->mUnk_30.x, v5->mUnk_30.y, v5->mUnk_30.z);
        func_02066fe4(&v5->mUnk_3c, &v5->mUnk_210);
        func_0203ec80_inline16(&v5->mUnk_210.mRows[3], -v5->mUnk_30.x, -v5->mUnk_30.y, -v5->mUnk_30.z);
        v5->mUnk_a0 = 1;
        v5->mUnk_a1 = 0;
        v5->mUnk_240.x = 0;
        v5->mUnk_240.y = 0;
        v5->mUnk_240.z = 0;
        v5->mUnk_a2 = 0;
        v5->mUnk_ab = 0;
        v5->mUnk_24c.x = 0;
        v5->mUnk_24c.y = 0;
        v5->mUnk_24c.z = 0;
        v5->mUnk_258 = 0;
        v5->mUnk_25c = -0x148;
        v5->mUnk_260 = 0;
        v5->mUnk_264 = 0;
        v5->mUnk_268 = 0;
        v5->mUnk_26c.x = 0;
        v5->mUnk_26c.y = 0;
        v5->mUnk_26c.z = 0;
        v5->mUnk_278.x = 0;
        v5->mUnk_278.y = 0;
        v5->mUnk_278.z = 0;
        v5->mUnk_354.x = 0;
        v5->mUnk_354.y = 0;
        v5->mUnk_354.z = 0;
        v5->mUnk_2a0.x = 0;
        v5->mUnk_2a0.y = 0;
        v5->mUnk_2a0.z = 0;
        v5->mUnk_2ac.x = 0;
        v5->mUnk_2ac.y = 0;
        v5->mUnk_2ac.z = 0;
        v5->mUnk_2b8.x = 0;
        v5->mUnk_2b8.y = 0;
        v5->mUnk_2b8.z = 0;
        v5->mUnk_950.x = 0;
        v5->mUnk_950.y = 0;
        v5->mUnk_950.z = 0;
        v5->mUnk_928.x = 0;
        v5->mUnk_928.y = 0;
        v5->mUnk_928.z = 0;
        v5->mUnk_2c4.x = 0;
        v5->mUnk_2c4.y = 0;
        v5->mUnk_2c4.z = 0;
        v5->mUnk_2d0.x = 0;
        v5->mUnk_2d0.y = 0;
        v5->mUnk_2d0.z = 0;
        v5->mUnk_2dc.x = 0;
        v5->mUnk_2dc.y = 0;
        v5->mUnk_2dc.z = 0;
        v5->mUnk_2e8.x = 0;
        v5->mUnk_2e8.y = 0;
        v5->mUnk_2e8.z = 0;
        v5->mUnk_33c.x = 0;
        v5->mUnk_33c.y = 0;
        v5->mUnk_33c.z = 0;
        v5->mUnk_348.x = 0;
        v5->mUnk_348.y = 0;
        v5->mUnk_348.z = 0;
        v5->mUnk_360.x = 0;
        v5->mUnk_360.y = 0;
        v5->mUnk_360.z = 0;
        v5->mUnk_36c.x = 0;
        v5->mUnk_36c.y = 0;
        v5->mUnk_36c.z = 0;
        v5->mUnk_378.x = 0;
        v5->mUnk_378.y = 0;
        v5->mUnk_378.z = 0;
        v5->mUnk_384.x = 0;
        v5->mUnk_384.y = 0;
        v5->mUnk_384.z = 0;
        v5->mUnk_490.x = 0;
        v5->mUnk_490.y = 0;
        v5->mUnk_490.z = 0;
        v5->mUnk_390.x = 0;
        v5->mUnk_390.y = 0;
        v5->mUnk_390.z = 0;
        v5->mUnk_39c.x = 0;
        v5->mUnk_39c.y = 0;
        v5->mUnk_39c.z = 0;
        v5->mUnk_3a8.x = 0;
        v5->mUnk_3a8.y = 0;
        v5->mUnk_3a8.z = 0;
        v5->mUnk_3b4.x = 0;
        v5->mUnk_3b4.y = 0;
        v5->mUnk_3b4.z = 0;
        v5->mUnk_7cc.x = 0;
        v5->mUnk_7cc.y = 0;
        v5->mUnk_7cc.z = 0;
        v5->mUnk_7d8.x = 0;
        v5->mUnk_7d8.y = 0;
        v5->mUnk_7d8.z = 0;
        v5->mUnk_7e4.x = 0;
        v5->mUnk_7e4.y = 0;
        v5->mUnk_7e4.z = 0;
        v5->mUnk_7f0.x = 0;
        v5->mUnk_7f0.y = 0;
        v5->mUnk_7f0.z = 0;
        v5->mUnk_7fc.x = 0;
        v5->mUnk_7fc.y = 0;
        v5->mUnk_7fc.z = 0;
        v5->mUnk_450 = 0;
        v5->mUnk_454 = 0;
        v5->mUnk_458 = 0x1000;
        v5->mUnk_45c = 0x1000;
        v5->mUnk_460 = 0x1000;
        v5->mUnk_8b = 0;
        v5->mUnk_8c = 0;
        v5->mUnk_8d = 0;
        v5->mUnk_8e = 0;
        v5->mUnk_89 = -1;
        v5->mUnk_8a = -1;
        v5->mUnk_d2 = 0;
        for (i = 0; i < 0x14; i++) {
            v5->mUnk_d3[i] = 0;
        }
        v5->mUnk_a9 = 0xf;
        v5->mUnk_13e = -1;
        for (i = 0; i < 2; i++) {
            v5->mUnk_140[i] = -1;
            v5->mUnk_144[i] = 0;
        }
        v5->mUnk_29c = 0;
        v5->mUnk_b6 = 0;
        v5->mUnk_b3 = 0;
        v5->mUnk_b4 = 0;
        v5->mUnk_b5 = 0;
        MTX_Identity43_(&v5->mUnk_49c);
        MTX_Identity43_(&v5->mUnk_4cc);
        MTX_Identity43_(&v5->mUnk_4fc);
        MTX_Identity43_(&v5->mUnk_52c);
        MTX_Identity43_(&v5->mUnk_55c);
        for (m1 = 0; m1 < 2; m1++) {
            v5->mUnk_8f[m1] = 0;
            v5->mUnk_91[m1] = 0;
            v5->mUnk_438[m1] = 0x1000;
            v5->mUnk_440[m1] = 0x1000;
            v5->mUnk_448[m1] = 0x1000;
            v5->mUnk_2f4[m1].x = 0;
            v5->mUnk_2f4[m1].y = 0;
            v5->mUnk_2f4[m1].z = 0;
            v5->mUnk_30c[m1].x = 0;
            v5->mUnk_30c[m1].y = 0;
            v5->mUnk_30c[m1].z = 0;
            v5->mUnk_324[m1].x = 0;
            v5->mUnk_324[m1].y = 0;
            v5->mUnk_324[m1].z = 0;
            v5->mUnk_3c0[m1].x = 0;
            v5->mUnk_3c0[m1].y = 0;
            v5->mUnk_3c0[m1].z = 0;
            v5->mUnk_3f0[m1].x = 0;
            v5->mUnk_3f0[m1].y = 0;
            v5->mUnk_3f0[m1].z = 0;
            v5->mUnk_3d8[m1].x = 0;
            v5->mUnk_3d8[m1].y = 0;
            v5->mUnk_3d8[m1].z = 0;
            v5->mUnk_408[m1].x = 0;
            v5->mUnk_408[m1].y = 0;
            v5->mUnk_408[m1].z = 0;
            MTX_Identity43_(&v5->mUnk_64c[m1]);
            MTX_Identity43_(&v5->mUnk_58c[m1]);
            MTX_Identity43_(&v5->mUnk_5ec[m1]);
            MTX_Identity43_(&v5->mUnk_6ac[m1]);
            MTX_Identity43_(&v5->mUnk_70c[m1]);
        }
        v5->mUnk_808 = 0;
        for (i = 0; i < 3; i++) {
            v5->mUnk_80c[i] = 0;
        }
        v5->mUnk_420.x = 0;
        v5->mUnk_420.y = 0;
        v5->mUnk_420.z = 0;
        v5->mUnk_42c.x = 0;
        v5->mUnk_42c.y = 0;
        v5->mUnk_42c.z = 0;
        MTX_Identity43_(&v5->mUnk_76c);
        MTX_Identity43_(&v5->mUnk_79c);
        v5->mUnk_818 = 0;
        v5->mUnk_12c = v5->mUnk_9e8->mUnk_64e;
        v5->mUnk_a8 = 0;
        v5->mUnk_918 = 0;
        v5->mUnk_b0 = 0x10;
        v5->mUnk_924 = 0;
        v5->mUnk_af = 1;
        v5->mUnk_934.x = 0;
        v5->mUnk_934.y = 0;
        v5->mUnk_934.z = 0;
        for (i = 0; i < 8; i++) {
            v5->mUnk_464[i] = 0;
        }
        v5->mUnk_484 = 0;
        v5->mUnk_488 = 0;
        v5->mUnk_48c = 0;
        v5->mUnk_122 = 0;
        v5->mUnk_124 = 0;
        v5->mUnk_126 = 0;
        v5->mUnk_128 = 0;
        v5->mUnk_aa = 0;
        func_02009b0c(v5);
        func_0202321c((struct Unk0200cf88 *) v5);
        for (i = 0; i < 3; i++) {
            v5->mUnk_132[i] = 0x1388;
            v5->mUnk_138[i] = 0x1388;
            if (i != v5->mUnk_88) {
                s16 l;
                s16 m;
                s32 n;
                struct Unk020cf098 *q;
                struct Unk020d0304 *w;

                n = 0;
                q = func_0203ec80_inline3(i);
                if (func_0203ec80_inline3(i) != NULL) {
                    w = &q->mUnk_640B;
                    func_020d0668(&t);
                    for (l = 0; l < 0x10; l++) {
                        struct Unk02027f7cD *h = &v5->mUnk_9e8->mUnk_650[l];

                        if (h != NULL) {
                            if (h->mUnk_00.mUnk_00.mUnk_00 == w->mUnk_00.mUnk_00 &&
                                h->mUnk_00.mUnk_00.mUnk_04 == w->mUnk_00.mUnk_04 && h->mUnk_00.mUnk_08 == w->mUnk_08 &&
                                h->mUnk_00.mUnk_0a == w->mUnk_0a) {
                                func_0203ec80_inline(h);
                                v5->mUnk_132[i] = h->mUnk_0e;
                                v5->mUnk_138[i] = h->mUnk_0c;
                                n = 1;
                            }
                            if ((t.mUnk_00 == 0 && t.mUnk_04 == 0) ||
                                func_020d058c((struct Unk020d0668 *) h->mUnk_10, &t) != 0) {
                                m = l;
                                t = *(struct Unk020d0668 *) h->mUnk_10;
                            }
                        }
                    }
                    if (n == 0) {
                        struct Unk02027f7cD *h = &v5->mUnk_9e8->mUnk_650[m];

                        if (h != NULL) {
                            vu16 z = 0;

                            MIi_CpuClear16(z, h, sizeof(*h));
                            h->mUnk_00 = *w;
                            v5->mUnk_138[i] = func_0203ec80_inline5(0x2710);
                            v5->mUnk_132[i] = v5->mUnk_138[i];
                            h->mUnk_0c = v5->mUnk_132[i];
                            h->mUnk_0e = h->mUnk_0c;
                            func_0203ec80_inline(h);
                        }
                    }
                }
            }
        }
        switch (data_02159e7c->mUnk_00) {
            default:
                func_0203ec80_inline9(v5);
                v5->mUnk_ea = 0x257;
                break;
            case 0x11:
                func_0203ec80_inline10(v5, 0, 0x2710);
                func_0203ec80_inline10(v5, 6, 0);
                func_0203ec80_inline10(v5, 2, 0);
                func_0203ec80_inline10(v5, 1, 0);
                func_0203ec80_inline10(v5, 5, 0);
                switch (v5->mUnk_9e8->mUnk_72) {
                    case 2:
                        func_0203ec80_inline9(v5);
                        v5->mUnk_ea = 0x477;
                        break;
                    case 4: {
                        Vec3 b;
                        s32 n;
                        s32 l;

                        func_020a5c2c(&b);
                        n = FX_Atan2Idx(b.x, b.z) >> 4;
                        l = data_02159e78->mUnk_0c - 0x2008;
                        v5->mUnk_2a0.x = func_0203ec80_inline2(l, data_02124e64[n * 2]);
                        v5->mUnk_2a0.y = 0;
                        v5->mUnk_2a0.z = func_0203ec80_inline2(l, data_02124e64[n * 2 + 1]);
                        v5->mUnk_13e = 0xa;
                        func_020dc2bc(data_0214da80, v5->mUnk_88);
                        func_0203ec80_inline11(v5->mUnk_88);
                        v5->mUnk_ea = 0xec;
                        break;
                    }
                }
                break;
            case 0:
                if (v5->mUnk_9e8->mUnk_72 == 0) {
                    v5->mUnk_ea = 0x256;
                } else if (data_02139a48 != 0) {
                    func_020412ec((struct Unk02040ea8 *) v5, func_020ce618());
                    func_0203ec80_inline9(v5);
                    func_0203ec80_inline12(v5);
                } else if (func_0203ec80_inline17(v5->mUnk_88)->mUnk_00 & 4) {
                    func_0203ec80_inline13(v5->mUnk_88);
                    v5->mUnk_ea = 0x479;
                    if (data_02159e7c->mUnk_14 >= 0x2329) {
                        v5->mUnk_110 = 0x13;
                    }
                } else {
                    func_0203ec80_inline9(v5);
                    func_0203ec80_inline12(v5);
                }
                break;
            case 3:
                func_02041288((struct Unk02041288 *) v5);
                func_0203ec80_inline8(v5, 0, 0);
                v5->mUnk_ea = 0x4d3;
                v5->mUnk_89 = 0;
                v5->mUnk_b0 |= 5;
                func_020a5900(v5->mUnk_89);
                break;
            case 1:
                func_02041288((struct Unk02041288 *) v5);
                func_0203ec80_inline8(v5, 0, 0);
                v5->mUnk_13e = 0xa;
                v5->mUnk_ea = 0x394;
                break;
            case 4:
                func_02041288((struct Unk02041288 *) v5);
                func_0203ec80_inline8(v5, 0, 0);
                v5->mUnk_13e = 0xa;
                func_0203ec80_inline11(v5->mUnk_88);
                v5->mUnk_ea = 0x394;
                break;
            case 0x8003:
                func_02041288((struct Unk02041288 *) v5);
                func_0203ec80_inline8(v5, 0, 0);
                v5->mUnk_ea = 0;
                v5->mUnk_b0 |= 2;
                break;
            case 8:
                func_0203ec80_inline8(v5, 0, 0);
                v5->mUnk_13e = 0xa;
                v5->mUnk_ea = 0x43d;
                break;
            case 0x10:
                func_0203ec80_inline8(v5, 0, 0);
                v5->mUnk_13e = 0xa;
                v5->mUnk_ea = 0x451;
                break;
            case 9:
                v5->mUnk_2a0.x = 0xa000;
                v5->mUnk_2a0.y = 0;
                v5->mUnk_2a0.z = 0xa000;
                v5->mUnk_ea = 0x4a5;
                v5->mUnk_26c.x = 0xa000;
                v5->mUnk_26c.y = 0x2000;
                v5->mUnk_26c.z = -0x1000;
                v5->mUnk_d2 = 1;
                func_0203ec80_inline14(v5->mUnk_9e8, -0xbb8);
                v5->mUnk_488 = 0;
                break;
            case 0xc:
                v5->mUnk_b0 |= 7;
                if (data_0214da84->mUnk_1c[v5->mUnk_88] != 0) {
                    func_0203ec80_inline8(v5, 0, 1);
                } else {
                    func_0203ec80_inline8(v5, 0, 0);
                }
                func_0204103c((struct Unk0204103c *) v5);
                v5->mUnk_ea = 0x4cc;
                break;
            case 0xa:
                func_02041288((struct Unk02041288 *) v5);
                func_020410e8((struct Unk0204103c *) v5);
                func_0203ec80_inline9(v5);
                v5->mUnk_ea = 0x257;
                break;
            case 7:
                func_0203ec80_inline8(v5, 0, 0);
                v5->mUnk_ea = 0x4b8;
                v5->mUnk_26c.x = 0xa000;
                v5->mUnk_26c.y = 0x2000;
                v5->mUnk_26c.z = -0x1000;
                func_0203ec80_inline10(v5, 2, 0);
                func_0203ec80_inline10(v5, 6, 0);
                v5->mUnk_488 = 0;
                break;
            case 0xb:
                if (data_0214da84->mUnk_1c[v5->mUnk_88] != 0) {
                    v5->mUnk_ea = 0x479;
                } else {
                    func_0203ec80_inline8(v5, 0, 0);
                    v5->mUnk_ea = 0x257;
                }
                break;
            case 0xe:
                v5->mUnk_2a0.x = 0;
                v5->mUnk_2a0.y = 0;
                v5->mUnk_2a0.z = 0;
                v5->mUnk_ea = 0x47f;
                break;
            case 0x8004:
                func_0203ec80_inline9(v5);
                v5->mUnk_ea = 0;
                break;
        }
        data_02135cc4[v5->mUnk_ea](v5);
        v5->mUnk_ee = v5->mUnk_ea;
        v5->mUnk_ec = v5->mUnk_ee;
        v5->mUnk_148 = v5->mUnk_152[0];
        v5->mUnk_94 = v5->mUnk_93;
        v5->mUnk_8c = v5->mUnk_8b;
        v5->mUnk_450 = data_0213a47c[v5->mUnk_93].mUnk_00;
        v5->mUnk_454 = data_0213a47c[v5->mUnk_93].mUnk_08;
        func_020ca9b8(v5, (struct Unk0207d42cB **) a0->mUnk_6c, 5);
        func_020caa40((struct Unk020caa40 *) v5, a0->mUnk_6c);
        v5->mUnk_17c[0] = func_020c7a3c(a0, 0);
        v3 = v5->mUnk_74;
        func_020c95fc(v3, v5->mUnk_17c[0]);
        func_020c7ab8(a0, 0);
        v5->mUnk_ba[0] = 1;
        v3->mUnk_14 = 0;
        for (i = 1; i < 5; i++) {
            struct Unk020c95fcV *h = &v5->mUnk_74[i];

            func_020ca7f0(v5, i, data_02139ab4[i]);
            func_020c95fc(h, v5->mUnk_17c[0]);
            h->mUnk_20 = 0;
            h->mUnk_1c = 0x1000;
            h->mUnk_14 = 0;
        }
        func_020ca970(v5, (struct Unk0207d42cB **) a0->mUnk_6c, 1);
        v4 = v5->mUnk_7c;
        func_020c93d4(v4, func_020c6ea0(data_02139ce4[0]));
        v4->mUnk_00 = 2;
        v4->mUnk_08 = 0x1000;
        func_02041a2c((struct Unk02040ea8 *) v5);
        v5->mUnk_8e = func_0203ec80_inline15(v5->mUnk_9e8);
        v5->mUnk_8d = v5->mUnk_8e;
        switch (v5->mUnk_9e8->mUnk_72) {
            case 0:
            case 1:
            case 2:
                if (v5->mUnk_8e != 3 && v5->mUnk_8e != 4) {
                    v5->mUnk_8d = 5;
                } else {
                    v5->mUnk_8d = 7;
                }
                break;
            case 3:
            case 4:
                if (v5->mUnk_8e != 3 && v5->mUnk_8e != 4) {
                    v5->mUnk_8d = 6;
                } else {
                    v5->mUnk_8d = 8;
                }
                break;
        }
        func_0208a664(&v5->mUnk_95c, v5->mUnk_88, (struct Unk0208a664B *) v5->mUnk_9e8);
        for (i = 0; i < 3; i++) {
            func_0208aa80(&v5->mUnk_95c, i, 0, 0);
        }
        data_0214da84->mUnk_54[a0->mUnk_78] = (struct Unk0200cf88 *) v5;
        if (data_02159e7c->mUnk_00 != 8 && data_02159e7c->mUnk_00 != 0x10 && v5->mUnk_9e8->mUnk_06 != -1) {
            func_021154b4(a0->mUnk_78, v5->mUnk_9e8->mUnk_06);
        }
        v6 = func_02094e54(a0->mUnk_78, (struct Unk02093bc4 *) &data_0214da84->mUnk_1ab8[v5->mUnk_88]);
        for (s1 = 0; s1 < 0x14; s1++) {
            struct Unk020208f4K *g = func_0203ec80_inline7(v5, s1);

            if (g != NULL && g->mUnk_00 != 0 && (v6 & (1 << s1)) != 0) {
                func_0202405c((struct Unk0200cf88 *) v5, (struct Unk0202405cY *) g);
            }
        }
    } else if (a1 == 1) {
        if (a0->mUnk_94 != NULL) {
            func_0203e5f0((struct Unk0203e5f0 *) a0->mUnk_94);
        }
    }
}
