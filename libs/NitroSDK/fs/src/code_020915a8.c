#include "code_020915a8.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200e3f4.h"
#include "code_020135fc.h"
#include "code_020239a4.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02043bbc.h"
#include "code_0205ece8.h"
#include "code_020703a4.h"
#include "code_02070bb4.h"
#include "code_02070cec.h"
#include "code_02070e7c.h"
#include "code_02070efc.h"
#include "code_02073090.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_0208e408.h"
#include "code_02090988.h"
#include "code_020927e0.h"
#include "code_0209295c.h"
#include "code_0209649c.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0208bad4.h"
#include "sound_archive_open_and_lookup.h"

const struct Unk02129424 data_02129424[32] = {
    {0x2e, 0xff, 0x48, 0xff, 0xa, 0x50}, {0x2f, 0xff, 0x4a, 0xff, 0xa, 0x50}, {0x30, 0xff, 0x4c, 0xff, 0xa, 0x50},
    {0x31, 0xff, 0x4b, 0xff, 0xa, 0x50}, {0x32, 0xff, 0x4d, 0xff, 0xa, 0x50}, {0x33, 0xff, 0x49, 0xff, 0xa, 0x50},
    {0x34, 0xff, 0, 0xff, 0xa, 0x50},    {0x35, 0xff, 0x4e, 0xff, 0xa, 0x50}, {0x38, 0x32, 0xff, 2, 0x14, 0xc8},
    {0x39, 0x33, 0xff, 2, 0x14, 0xc8},   {0x3a, 0x34, 0xff, 4, 0x14, 0xc8},   {0x3b, 0x35, 0xff, 4, 0x14, 0xc8},
    {0x3c, 0x36, 0xff, 3, 0x14, 0xc8},   {0x3e, 0x38, 0x51, 2, 0x14, 0xc8},   {0x3f, 0x39, 0xff, 2, 0x14, 0xc8},
    {0x40, 0x3a, 0xff, 4, 0x14, 0xc8},   {0x41, 0x3b, 0xff, 4, 0x14, 0xc8},   {0x42, 0x3c, 0xff, 3, 0x14, 0xc8},
    {0x43, 0x3d, 0xff, 2, 0xa, 0x50},    {0x44, 0x3e, 0xff, 2, 0xa, 0x50},    {0x45, 0x3f, 0xff, 4, 0xa, 0x50},
    {0x46, 0x40, 0xff, 4, 0xa, 0x50},    {0x47, 0x41, 0xff, 3, 0xa, 0x50},    {0xff, 0xff, 0xff, 0xff, 0xa, 0x50},
    {0x49, 0x43, 0x53, 0xff, 0xf, 0x78}, {0x4b, 0xff, 0x50, 0xff, 0xf, 0x78}, {0x4b, 0xff, 0x50, 0xff, 0xf, 0x78},
    {0x4c, 0x31, 0xff, 0xff, 0xa, 0x50}, {0x4d, 0x42, 0xff, 0xff, 0xa, 0x50}, {0x4e, 0xff, 0x52, 0xff, 0xf, 0x78},
    {0x4f, 0x44, 0xff, 0xff, 0xf, 0x78}, {0x36, 0xff, 0x4f, 0xff, 0xa, 0x50}};

const u8 data_0212941c[8] = {1, 2, 3, 4, 5, 0, 0, 0};
const u8 data_0212bae4[8] = {0x53, 0x54, 0x57, 0x58, 0x55, 0x56, 0x55, 0x55};
char *data_0213cf14[5] = {"musicbox_dog", "musicbox_mario", "musicbox_puppy", "musicbox_grain_rec", "musicbox_dummy"};
u8 data_0213cf28[16] = "/Audio/%s.mbox";
u8 data_0213cf38[16] = "/Audio/%s.mbox";

const struct Unk0212baec data_0212baec[8] = {
    {{0x70, 0x70, 0x71, 0x71}}, {{0x72, 0x72, 0x73, 0x73}}, {{0x7a, 0x7a, 0x7b, 0x7b}}, {{0x76, 0x76, 0x77, 0x77}},
    {{0x74, 0x74, 0x75, 0x75}}, {{0x78, 0x78, 0x79, 0x79}}, {{0x74, 0x74, 0x75, 0x75}}, {{0x74, 0x74, 0x75, 0x75}}};
const struct Unk0212baec data_0212bb0c[32] = {
    {{0x41, 0x42, 0x43, 0x44}}, {{0x45, 0x46, 0x47, 0x48}}, {{0x49, 0x4a, 0x4b, 0x4c}}, {{0x4d, 0x4e, 0x4f, 0x50}},
    {{0x54, 0x55, 0x56, 0x57}}, {{0x58, 0x59, 0x5a, 0x5b}}, {{0x3e, 0x3e, 0x3e, 0x3e}}, {{0x5c, 0x5d, 0x5e, 0x5f}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0x68, 0x69, 0x6a, 0x6b}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0x64, 0x65, 0x66, 0x67}}, {{0x64, 0x65, 0x66, 0x67}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0x6c, 0x6d, 0x6e, 0x6f}}, {{0xff, 0xff, 0xff, 0xff}}, {{0x60, 0x61, 0x62, 0x63}}};
const struct Unk0212baec data_0212bb8c[32] = {
    {{0x41, 0x42, 0x43, 0x44}}, {{0x45, 0x46, 0x47, 0x48}}, {{0x49, 0x4a, 0x4b, 0x4c}}, {{0x51, 0x52, 0x53, 0x50}},
    {{0x54, 0x55, 0x56, 0x57}}, {{0x58, 0x59, 0x5a, 0x5b}}, {{0x3e, 0x3e, 0x3e, 0x3e}}, {{0x5c, 0x5d, 0x5e, 0x5f}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0x68, 0x69, 0x6a, 0x6b}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0x64, 0x65, 0x66, 0x67}}, {{0x64, 0x65, 0x66, 0x67}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0x6c, 0x6d, 0x6e, 0x6f}}, {{0xff, 0xff, 0xff, 0xff}}, {{0x60, 0x61, 0x62, 0x63}}};
const struct Unk0212baec data_0212bc0c[32] = {
    {{0x41, 0x42, 0x43, 0x44}}, {{0x45, 0x46, 0x47, 0x48}}, {{0x49, 0x4a, 0x4b, 0x4c}}, {{0x4d, 0x4e, 0x4f, 0x50}},
    {{0x54, 0x55, 0x56, 0x57}}, {{0x58, 0x59, 0x5a, 0x5b}}, {{0x3e, 0x3e, 0x3e, 0x3e}}, {{0x5c, 0x5d, 0x5e, 0x5f}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0x68, 0x69, 0x6a, 0x6b}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0x64, 0x65, 0x66, 0x67}}, {{0x64, 0x65, 0x66, 0x67}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0x6c, 0x6d, 0x6e, 0x6f}}, {{0xff, 0xff, 0xff, 0xff}}, {{0x60, 0x61, 0x62, 0x63}}};
const struct Unk0212baec data_0212bc8c[32] = {
    {{0x41, 0x42, 0x43, 0x44}}, {{0x45, 0x46, 0x47, 0x48}}, {{0x49, 0x4a, 0x4b, 0x4c}}, {{0x4d, 0x4e, 0x4f, 0x50}},
    {{0x54, 0x55, 0x56, 0x57}}, {{0x58, 0x59, 0x5a, 0x5b}}, {{0x3e, 0x3e, 0x3e, 0x3e}}, {{0x5c, 0x5d, 0x5e, 0x5f}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0x68, 0x69, 0x6a, 0x6b}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0x64, 0x65, 0x66, 0x67}}, {{0x64, 0x65, 0x66, 0x67}}, {{0xff, 0xff, 0xff, 0xff}},
    {{0xff, 0xff, 0xff, 0xff}}, {{0x6c, 0x6d, 0x6e, 0x6f}}, {{0xff, 0xff, 0xff, 0xff}}, {{0x60, 0x61, 0x62, 0x63}}};
struct Unk02154578 data_02154578;

struct Unk02091f0cZ data_021545bc;

void func_02091f0c(void) {
    struct Unk02091f0cZ *v1;
    s32 *v2;
    s32 v3;
    s32 *v4;
    u32 v5;
    u32 v6;
    u32 v7;
    s32 v8;

    v1 = &data_021545bc;
    if (v1->mUnk_04 != 0) {
        v2 = &v1->mUnk_04;
        v1->mUnk_08 = v1->mUnk_08 + 1;
        v3 = v1->mUnk_00;
        v4 = &v1->mUnk_08;
        switch (v3) {
            case 0:
                v5 = *v4;
                if (v5 > 0x1518 && *v2 != 0) {
                    *v2 = 0;
                } else if (v5 > 0x258 && *v2 != 1) {
                    *v2 = 1;
                }
                break;
            case 1:
                v6 = *v4;
                if (v6 > 0x1518 && *v2 != 0) {
                    *v2 = 0;
                } else if (v6 > 0x4b0 && *v2 != 1) {
                    *v2 = 1;
                }
                break;
            case 2:
                v7 = *v4;
                if (v7 > 0x1518 && *v2 != 0) {
                    *v2 = 0;
                } else if (v7 > 0x708 && *v2 != 1) {
                    *v2 = 1;
                }
                break;
        }
    }
    if (v1->mUnk_0c == 0) {
        return;
    }
    v1->mUnk_10 = v1->mUnk_10 - 1;
    if (v1->mUnk_10 > 0) {
        return;
    }
    v8 = v1->mUnk_14 - 0x1e;
    switch (v8) {
        case 1:
            func_0209295c();
            break;
        case 2:
            func_02091d1c(0x32, 1, v1->mUnk_18);
            break;
        case 3:
            func_02091d1c(0x34, 1, v1->mUnk_18);
            break;
        case 4:
            func_020928b4();
            break;
        case 6:
            func_02091d1c(0x22, 1, v1->mUnk_18);
            break;
    }
    v1->mUnk_0c = 0;
}

static inline s32 func_02091e84_inline(void) {
    s32 v2;

    if (func_020969e4() != -0xb) {
        if (data_0215422c.mUnk_40 == 0 && (v2 = data_0215422c.mUnk_3e) != 1 && v2 != 2 &&
            (v2 = data_02154300.mUnk_06) != 0x3e && v2 != 0x3f) {
            return 1;
        }
    }
    return 0;
}

void func_02091e84(struct Unk0200cf88 *a0) {
    if (func_02091e84_inline() == 0) {
        return;
    }
    func_02029008(a0, 0x4b, 1);
}

void func_02091e0c(s32 a0) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_01ffdb08(v1);
        if (v2 != 0) {
            if (a0 == 2) {
                func_02027ed0(v2, a0, 0x12c);
            } else if (a0 == 5) {
                func_02027f30(v2, a0, 0x2710);
            }
        }
    }
}

void func_02091d1c(s32 a0, s32 a1, s32 a2) {
    void *v7;
    s16 v6;
    s16 v5;

    if (func_02091e84_inline() == 0) {
        return;
    }
    for (v5 = 0; v5 < 3; v5++) {
        v7 = func_01ffdb08(v5);
        if (v7 != 0 && func_02027530(v7)->mUnk_26 < 5) {
            v6 = a0 + 0xcu;
            if (a2 != 0) {
                func_02028ec4(v7, v6, a1);
            } else {
                func_02029008(v7, v6, a1);
            }
        }
    }
}

void func_02091ce4(void) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_01ffdb08(v1);
        if (v2 != 0) {
            func_02027694(v2);
        }
    }
}

s32 func_02091c0c(s32 a0) {
    s32 v1;
    struct RTCDate *v2;
    const struct Unk0212baec *v3;
    s32 v4;

    v2 = &data_0214d750->mUnk_1c;
    v1 = data_0215422c.mUnk_18;
    if (v1 == 0x18) {
        v3 = &data_0212baec[func_0208ee68()];
    } else {
        v4 = v2->mMonth;
        switch (v4) {
            case 3:
            case 4:
            case 5:
                v3 = &data_0212bc0c[v1];
                break;
            case 6:
            case 7:
            case 8:
                v3 = &data_0212bb8c[v1];
                break;
            case 9:
            case 0xa:
            case 0xb:
                v3 = &data_0212bc8c[v1];
                break;
            case 1:
            case 2:
            case 0xc:
                v3 = &data_0212bb0c[v1];
                break;
            case 0:
            default:
                v3 = &data_0212bc0c[v1];
                break;
        }
    }
    return v3->mUnk_00[a0];
}

s32 func_02091bb8(void) {
    s32 v1;

    v1 = data_0215422c.mUnk_18;
    if (v1 != 0x18) {
        return data_02129424[v1].mUnk_02;
    }
    return data_0212bae4[func_0208ee68()];
}

void func_02091b4c(void) {
    struct Unk02154578 *v1;
    s16 v2;

    v1 = &data_02154578;
    v1->mUnk_04 = 0;
    v1->mUnk_34 = 0;
    v1->mUnk_38 = 0;
    func_02070efc(&data_02154578.mUnk_08);
    v1->mUnk_00 = 0;
    v1->mUnk_3c = 0;
    v1->mUnk_40 = 0;
    for (v2 = 0; v2 < 5; v2++) {
        v1->mUnk_0c[v2] = 0x28;
        v1->mUnk_20[v2] = 0;
    }
}

void func_02091aa8(struct Unk02091784 *a0, s32 a1) {
    struct Unk02154578 *v1;
    FSFile b0;
    u8 b68[0x80];

    v1 = &data_02154578;
    InitFile(&b0);
    func_0205ece8(b68, 0x80, data_0213cf38, data_0213cf14[a1]);
    if (FS_OpenFile(&b0, b68) == 0) {
        return;
    }
    func_02087e70(&b0, a0, b0.mProp.w.mUnk_08 - b0.mProp.w.mUnk_04);
    v1->mUnk_00 = a0;
    v1->mUnk_04 = a1;
    v1->mUnk_34 = 1;
    v1->mUnk_3c = 0;
    v1->mUnk_40 = 0;
    FS_CloseFile(&b0);
}

void func_02091784(s32 a0) {
    struct Unk02154578 *v1;
    struct Unk02091784 *v2;
    struct Unk02091784B *v3;
    s32 v4;
    s32 *v5;
    s32 *v6;
    struct NNSSndSeqPlayer **v7;
    s16 *v8;
    s32 *v9;
    s32 v10;
    s32 v11;

    if (a0 == 0) {
        return;
    }
    v1 = &data_02154578;
    v4 = v1->mUnk_04;
    if (v4 == 3) {
        v1->mUnk_38 = 1;
    }
    v5 = v1->mUnk_0c;
    v6 = v1->mUnk_20;
    v7 = &v1->mUnk_08;
    v11 = data_0212941c[v4];
    v2 = v1->mUnk_00;
    v5[v4] += a0;
    v5 += v4;
    v6 += v4;
    v8 = &v1->mUnk_3c;
    v9 = &v1->mUnk_40;
    if (a0 > 0) {
        v3 = &v2->mUnk_04[*v6];
        if (*v5 >= v3->mUnk_00 << 5) {
            do {
                NNS_SndArcPlayerStartSeqArc(v7, 0x1e, v11);
                NNS_SndPlayerSetVolume(v7, v3->mUnk_04);
                NNS_SndPlayerWriteVariable(v7, 4, v3->mUnk_02);
                NNS_SndPlayerWriteVariable(v7, 2, v3->mUnk_06);
                *v8 = 0;
                if (*v9 != 0) {
                    *v9 = 0;
                } else {
                    *v9 = 1;
                }
                *v5 -= v3->mUnk_00 << 5;
                (*v6)++;
                if (*v6 >= v2->mUnk_00) {
                    *v6 = 0;
                }
                v3 = &v2->mUnk_04[*v6];
            } while (*v5 >= v3->mUnk_00 << 5);
        }
        if (*v9 == 0) {
            *v8 += 0xf;
            if (*v8 > 0x3f) {
                *v8 = 0x3f;
                *v9 = 1;
            }
        } else {
            *v8 -= 0xf;
            if (*v8 < -0x40) {
                *v8 = -0x40;
                *v9 = 0;
            }
        }
        func_02070d7c(v7, 0xffff, *v8);
    } else if (a0 < 0) {
        if (*v5 <= 0) {
            do {
                if (*v6 > 0) {
                    v10 = *v6 - 1;
                } else {
                    v10 = v2->mUnk_00 - 1;
                }
                v3 = &v2->mUnk_04[v10];
                NNS_SndArcPlayerStartSeqArc(v7, 0x1e, v11);
                NNS_SndPlayerSetVolume(v7, v3->mUnk_04);
                NNS_SndPlayerWriteVariable(v7, 4, v3->mUnk_02);
                NNS_SndPlayerWriteVariable(v7, 2, v3->mUnk_06);
                *v8 = 0;
                if (*v9 != 0) {
                    *v9 = 0;
                } else {
                    *v9 = 1;
                }
                *v5 += v3->mUnk_00 << 5;
                *v6 = v10;
            } while (*v5 <= 0);
        }
        if (*v9 == 0) {
            *v8 -= 0xf;
            if (*v8 < -0x40) {
                *v8 = 0;
                *v9 = 1;
            }
        } else {
            *v8 += 0xf;
            if (*v8 > 0x3f) {
                *v8 = 0x3f;
                *v9 = 0;
            }
        }
        func_02070d7c(v7, 0xffff, *v8);
    }
}

void func_02091710(void) {
    struct Unk02154578 *v1;
    struct NNSSndSeqPlayer **v2;

    v1 = &data_02154578;
    if (v1->mUnk_34 == 0) {
        return;
    }
    if (v1->mUnk_38 == 0) {
        v2 = &v1->mUnk_08;
        if (v1->mUnk_04 == 3 && *v2) {
            func_02070f88(v2, 0xa);
            NNS_SndHandleReleaseSeq(v2);
        }
    }
    v1->mUnk_38 = 0;
}

void func_020916f4(void) {
    struct Unk02154578 *v1;

    v1 = &data_02154578;
    if (v1->mUnk_34 != 0) {
        v1->mUnk_34 = 0;
    }
}

s32 func_02091694(s32 a0) {
    FSFile b0;
    u8 b68[0x80];

    InitFile(&b0);
    func_0205ece8(b68, 0x80, data_0213cf28, data_0213cf14[a0]);
    return FS_OpenFile(&b0, b68) != 0 ? b0.mProp.w.mUnk_08 - b0.mProp.w.mUnk_04 : 0;
}

s32 func_020915a8(s32 a0, s32 a1) {
    s32 v6;
    struct Unk02154520 *v7;
    s32 v5;
    s16 v3;
    s32 v4;
    struct Unk0204474c *v2;
    s16 v1;

    v7 = (struct Unk02154520 *) data_021544dc.mUnk_44;
    v1 = 0;
    v2 = func_0204474c(a0, a1);
    for (v3 = 0; v3 < 0x10; v3++) {
        v4 = v2[v3].mUnk_02;
        v5 = v7[v3].mUnk_02;
        if (v5 != v4) {
            if (v4 == -1 && v5 != -1) {
                v1++;
            } else if (v5 == -1 && v4 != -1) {
                v1++;
            } else {
                v6 = v4 - v5;
                if (v6 <= 2 && v6 >= -2) {
                    v1++;
                } else if (v6 > 2 || v6 < -2) {
                    return 0;
                }
            }
        }
        if (v1 > 1) {
            return 0;
        }
    }
    return 1;
}
