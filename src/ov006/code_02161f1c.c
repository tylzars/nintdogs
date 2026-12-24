#include "ov006/code_02161f1c.h"
#include "animation_lookup.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_0205ece8.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_0206b374.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0208f0e4.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"
#include "main/code_020c729c.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020d73dc.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02160a3c.h"
#include "ov006/code_021613b4.h"
#include "ov006/code_02162b8c.h"

char data_ov006_02163f58[4] = "NAG";
char *data_ov006_02163f54 = data_ov006_02163f58;
u8 *data_ov006_02163f9c[8] = {(u8 *) "Bar_b1", (u8 *) "Bar_b2", (u8 *) "Bar_b3", (u8 *) "Bar_b4",
                              (u8 *) "Bar_b5", (u8 *) "Bar_b6", (u8 *) "Bar_b7", (u8 *) "Bar_b8"};
u8 data_ov006_02163fbc[20] = "%s:Ag_Bar_b.nsbmd";
char data_ov006_02163fd0[4] = "NAG";
char *data_ov006_02163fd4 = data_ov006_02163fd0;
u8 data_ov006_02163fd8[24] = "%s:Ag_Tunnnel_a.nsbmd";
char data_ov006_02163ff4[4] = "NAG";
char *data_ov006_02163ff0 = data_ov006_02163ff4;
u8 data_ov006_0216400c[24] = "/AgilityObj/Obj.narc";

s32 func_ov006_02162a88(s32 a0) {
    switch (a0) {
        case 0:
            return 0x14;
        case 1:
            return 0x15;
        case 2:
            return 0x16;
        case 3:
            return 0x17;
        case 4:
            return 0x18;
        case 5:
            return 0x19;
        case 6:
            return 0x1a;
        case 7:
            return 0x1b;
        case 8:
            return 0x1c;
        case 9:
            return 0x1d;
        case 0xa:
            return 0x1e;
        case 0xb:
            return 0x1f;
        case 0xc:
            return 0x20;
        case 0xd:
            return 0x21;
        case 0xe:
            return 0x22;
        case 0xf:
            return 0x23;
        case 0x10:
            return 0x24;
        case 0x11:
            return 0x25;
        case 0x12:
            return 0x26;
        case 0x13:
            return 0x27;
        default:
            return 0;
    }
}

struct Unkov006_02164264 *func_ov006_02162a30(s32 a0) {
    struct Unkov006_02164264 *v1;
    struct Unkov006_02164264 *v2;

    v1 = data_ov006_02164264;
    if (v1->mUnk_184 == 0) {
        if (a0 != 0) {
            v1->mUnk_180 = 1;
            func_ov006_02162b8c();
        }
    } else if (a0 == 0) {
        v1->mUnk_180 = 0;
    }
    v2 = data_ov006_02164264;
    v2->mUnk_184 = a0;
    return v2;
}

s32 func_ov006_021627e8(s32 *a0) {
    void *v1;
    s16 v2;
    s16 v6;
    u32 v9;

    v1 = func_020038a8(a0, 0x158);
    data_ov006_02164260 = v1;
    *(s32 *) (v1) = (s32) a0;
    func_020c9f18((u8 *) data_ov006_02164260 + 4);
    data_ov006_02164260->mUnk_28 = (FSArchive *) func_020c78f4(a0, data_ov006_02163ff0, data_ov006_0216400c);
    for (v2 = 0; v2 < 5; v2++) {
        struct Unkov006_021627e8Z b4 = {{1, 2, 3, 4, 5}};

        for (v6 = 0; v6 < 0xf; v6++) {
            ((void *(*) [15]) data_ov006_02164260->mUnk_2c)[v2][v6] = 0;
        }
        v9 = b4.mUnk_00[v2];
        for (v6 = 0; v6 < data_0214da7c->mUnk_20[v9].mUnk_02; v6++) {
            ((void *(*) [15]) data_ov006_02164260->mUnk_2c)[v2][v6] = func_020038a8(a0, 0x30);
            switch (v2) {
                case 0:
                    func_ov006_02160774(
                        (struct Unkov006_02160774_109 *) ((void *(*) [15]) data_ov006_02164260->mUnk_2c)[v2][v6], a0,
                        func_0200c488(v9, v6));
                    break;
                case 1:
                    func_ov006_021610a8(
                        (struct Unkov006_02160774_109 *) ((void *(*) [15]) data_ov006_02164260->mUnk_2c)[v2][v6], a0,
                        func_0200c488(v9, v6));
                    break;
                case 2:
                    func_ov006_021625d0(
                        (struct Unkov006_02160774_109 *) ((void *(*) [15]) data_ov006_02164260->mUnk_2c)[v2][v6], a0,
                        func_0200c488(v9, v6));
                    break;
                case 3:
                    func_ov006_02161858(
                        (struct Unkov006_02160774_109 *) ((void *(*) [15]) data_ov006_02164260->mUnk_2c)[v2][v6], a0,
                        func_0200c488(v9, v6), v6);
                    break;
                case 4:
                    func_ov006_021622ec(
                        (struct Unkov006_02160774_109 *) ((void *(*) [15]) data_ov006_02164260->mUnk_2c)[v2][v6], a0,
                        func_0200c488(v9, v6));
                    break;
            }
        }
    }
    return (s32) data_ov006_02164260;
}

void func_ov006_021627e4(void) {}

void func_ov006_021627a8(void) {
    ArchiveUnload(data_ov006_02164260->mUnk_28);
    data_ov006_02164260->mUnk_28 = 0;
    data_ov006_02164260 = 0;
}

void func_ov006_0216278c(struct Unk02025bfc *a0) {
    func_020ca670(a0, (u8 *) data_ov006_02164260 + 4);
}

void func_ov006_02162744(struct Unkov006_02160774_109 *a0) {
    func_020ca530((struct Unk020ca530 *) a0, 0xff);
    a0->mUnk_28 = 0;
    func_020ca4b0((struct Unk021249c8 *) a0, func_ov006_02162718);
    func_020ca4f4((struct Unk020ca4f4 *) ((u8 *) data_ov006_02164260 + 4), (struct Unk021249c8 *) a0);
}

void func_ov006_02162718(struct Unkov006_02162718 *a0) {
    s32 (*v1)();

    v1 = a0->mUnk_28;
    if (v1 == 0) {
        return;
    }
    v1(a0);
}

void func_ov006_021625d0(struct Unkov006_02160774_109 *a0, s32 *a1, struct Unkov006_021625d0X *a2) {
    struct Unkov006_021625d0V **v1;
    s32 v4;
    u8 b0[64];

    func_ov006_02162744(a0);
    a0->mUnk_28 = (s32(*)()) func_ov006_021625cc;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = (struct Unkov006_02160774W *) a2;
    a0->mUnk_2c = func_020038a8(a1, 4);
    v1 = (struct Unkov006_021625d0V **) a0->mUnk_2c;
    if (!v1) {
        return;
    }
    func_0205ece8(b0, 0x40, data_ov006_02163fd8, data_ov006_02163fd4);
    *v1 = (struct Unkov006_021625d0V *) func_020caa6c(a1, 0x88, func_020ca3a8(a1, func_0207e0d0(b0)));
    func_020ca750(*v1, 0x39ce);
    func_020ca78c(*v1, 0x7fff);
    func_020ca73c((struct Unk020ca73c *) (*v1), 3);
    func_020ca4f4((struct Unk020ca4f4 *) ((u8 *) data_ov006_02164260 + 4), (struct Unk021249c8 *) (*v1));
    (*v1)->mUnk_30 = a2->mUnk_08;
    *(Vec3 *) &(*v1)->mUnk_24 = *(Vec3 *) &a2->mUnk_14;
    v4 = a2->mUnk_04 >> 4 << 1;
    MTX_RotY43_((*v1)->mUnk_3c, data_02124e64[0].mUnk_00[v4], data_02124e64[0].mUnk_00[v4 + 1]);
}

void func_ov006_021625cc(void) {}

void func_ov006_021622ec(struct Unkov006_02160774_109 *a0, s32 *a1, struct Unkov006_02160774W *a2) {
    struct Unkov006_02161f1cX *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u8 *v7;
    u8 b0[64];
    s32 b64[4];

    func_ov006_02162744(a0);
    a0->mUnk_28 = (s32(*)()) func_ov006_02161c64;
    a0->mUnk_1c = 4;
    a0->mUnk_20 = a2;
    a0->mUnk_2c = func_020038a8(a1, 0xf8);
    v1 = (struct Unkov006_02161f1cX *) a0->mUnk_2c;
    if (v1 == 0) {
        return;
    }
    func_0205ece8(b0, 0x40, data_ov006_02163fbc, data_ov006_02163f54);
    v1->mUnk_c4 = func_020caa6c(a1, 0x88, func_020ca3a8(a1, func_0207e0d0(b0)));
    func_020ca750(v1->mUnk_c4, 0x39ce);
    func_020ca78c(v1->mUnk_c4, 0x7fff);
    func_020ca73c((struct Unk020ca73c *) v1->mUnk_c4, 3);
    func_020ca4f4((struct Unk020ca4f4 *) ((u8 *) data_ov006_02164260 + 4), v1->mUnk_c4);
    *(Vec3 *) &v1->mUnk_c4->mUnk_30 = *(Vec3 *) &a2->mUnk_08;
    *(Vec3 *) &v1->mUnk_c4->mUnk_24 = *(Vec3 *) &a2->mUnk_14;
    v3 = a2->mUnk_04 >> 4 << 1;
    MTX_RotY43_(v1->mUnk_c4->mUnk_3c, data_02124e64[0].mUnk_00[v3], data_02124e64[0].mUnk_00[v3 + 1]);
    v1->mUnk_c8 = *(MtxFx43 *) v1->mUnk_c4->mUnk_3c;
    v3 = v1->mUnk_c8.mRows[0].y;
    v4 = v1->mUnk_c8.mRows[0].z;
    v5 = v1->mUnk_c8.mRows[1].z;
    v1->mUnk_c8.mRows[0].y = v1->mUnk_c8.mRows[1].x;
    v1->mUnk_c8.mRows[0].z = v1->mUnk_c8.mRows[2].x;
    v1->mUnk_c8.mRows[1].z = v1->mUnk_c8.mRows[2].y;
    v1->mUnk_c8.mRows[1].x = v3;
    v1->mUnk_c8.mRows[2].x = v4;
    v1->mUnk_c8.mRows[2].y = v5;
    for (v2 = 0; v2 < 8; v2++) {
        v6 = (v2 - 4) * 0x5666u + 0x2b33;
        v3 = a2->mUnk_04 >> 4 << 1;
        v1->mUnk_04[v2].x = (s32) (((s64) v6 * data_02124e64[0].mUnk_00[v3] + 0x800) >> 12);
        v1->mUnk_04[v2].y = 0;
        v1->mUnk_04[v2].z = (s32) (((s64) v6 * data_02124e64[0].mUnk_00[v3 + 1] + 0x800) >> 12);
        ((MtxFx43 *) &data_ov006_021640e0)[v2] = *(MtxFx43 *) v1->mUnk_c4->mUnk_3c;
        v1->mUnk_64[v2].x = 0;
        v1->mUnk_64[v2].y = 0;
        v1->mUnk_64[v2].z = 0;
        v7 = (u8 *) v1->mUnk_c4->mUnk_1c->mUnk_08;
        b64[0] = 0;
        b64[1] = 0;
        b64[2] = 0;
        b64[3] = 0;
        func_0205ece8((u8 *) b64, 0x10, data_ov006_02163f9c[v2]);
        data_ov006_021640c0[v2] = NNS_G3dGetResDictIdxByName((void *) (v7 + 0x40), (u32 *) b64);
        func_020ca7d8((struct Unk020aaa80 *) v1->mUnk_c4, (s16) data_ov006_021640c0[v2],
                      (s32(*)()) func_ov006_02161bdc);
    }
    v1->pad_00[0] = 0;
}

static inline s32 func_ov006_02161f1c_inline(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

static inline void func_ov006_02161f1c_inline2(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

static inline s32 func_ov006_02161f1c_inline3(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

void func_ov006_02161f1c(struct Unkov006_02161c64 *a0) {
    struct Unkov006_02161f1cX *v2;
    void *v1;
    s16 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    MtxFx43 *v12;
    Vec3 b32;
    Vec3 b44;
    Vec3 b56;
    Vec3 b68;
    Vec3 b80;
    Vec3 b92;
    Vec3 b104;
    Vec3 b116;
    Vec3 b128;
    Vec3 b140;

    v1 = 0;
    v2 = (struct Unkov006_02161f1cX *) a0->mUnk_2c;
    for (v3 = 0; v3 < 3; v3++) {
        if (func_01ffdb08(v3) != 0) {
            v1 = func_01ffdb08(v3);
        }
    }
    if (v1 == 0) {
        return;
    }
    func_02027658(v1, (struct Unk02027658 *) &b32);
    v4 = b32.x - v2->mUnk_c4->mUnk_30;
    if (v4 <= 0) {
        v4 = -v4;
    }
    if (v4 > 0x1e000) {
        return;
    }
    v5 = b32.z - v2->mUnk_c4->mUnk_38;
    if (v5 <= 0) {
        v5 = -v5;
    }
    if (v5 > 0x1e000) {
        return;
    }
    v12 = (MtxFx43 *) &data_ov006_021640e0;
    for (v6 = 0; v6 < 8; v6++) {
        for (v7 = 0; v7 < 3; v7++) {
            switch (v7) {
                case 0:
                    v8 = func_ov006_02161f1c_inline3(func_02028120(v1), 0xb33);
                    func_02027644(v1, (struct Unk02027644X *) &b44);
                    break;
                case 1:
                    v8 = func_ov006_02161f1c_inline3(func_02028120(v1), 0xccd);
                    func_02027608(v1, &b44);
                    break;
                case 2:
                    v8 = func_ov006_02161f1c_inline3(func_02028120(v1), 0xccd);
                    func_020275cc(v1, &b44);
                    break;
            }
            func_ov006_02161f1c_inline2(&b104, v12->mRows[1].x, v12->mRows[1].y, v12->mRows[1].z);
            VEC_Add((Vec3 *) &v2->mUnk_c4->mUnk_30, &v2->mUnk_04[v6], &b68);
            VEC_Subtract(&b44, &b68, &b80);
            v9 = VEC_DotProduct(&b80, &b104);
            func_01ff832c(v9, &b104, &b68, &b56);
            VEC_Subtract(&b44, &b56, &b92);
            v10 = VEC_Mag(&b92);
            if (v10 < v8 && v9 > 0 && v9 < 0x8000) {
                v2->mUnk_64[v6].x = 0;
                v2->mUnk_64[v6].y = 0;
                v2->mUnk_64[v6].z = 0;
                if (v10 > 0x29) {
                    VEC_Normalize(&b92, &b116);
                    func_01ff832c(-v8, &b116, &b44, &b128);
                    VEC_Subtract(&b128, &b56, &b140);
                    if (b140.x < -0x19a) {
                        b140.x = -0x19a;
                    }
                    if (b140.x > 0x19a) {
                        b140.x = 0x19a;
                    }
                    if (b140.z < -0x19a) {
                        b140.z = -0x19a;
                    }
                    if (b140.z > 0x19a) {
                        b140.z = 0x19a;
                    }
                    func_01ff8058(&b140, &v2->mUnk_c8, &b140);
                    v11 = v12->mRows[1].x - b140.x;
                    v9 = v12->mRows[1].z - b140.z;
                    if (v11 > 0x52) {
                        v11 = 0x52;
                    }
                    if (v11 < -0x52) {
                        v11 = -0x52;
                    }
                    if (v9 > 0x52) {
                        v9 = 0x52;
                    }
                    if (v9 < -0x52) {
                        v9 = -0x52;
                    }
                    v12->mRows[1].x -= v11;
                    v12->mRows[1].z -= v9;
                    func_0208f350(0xf);
                }
            }
        }
        v12++;
    }
}
