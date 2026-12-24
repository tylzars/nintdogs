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

// non-matching: size: 8 bytes larger (0x250 vs 0x248); 62 words differ (first +0x4)
s32 func_ov006_021627e8(s32 *a0) {
    void *v1;
    s16 v2;
    s32 v4;
    struct Unkov006_021627e8Z *v5;
    s16 v6;
    s16 v8;
    s32 v9;
    struct Unkov006_021627e8Z b4;

    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x158);
    data_ov006_02164260 = v1;
    *(s32 *) (v1) = (s32) a0;
    func_020c9f18((s32) data_ov006_02164260 + 4);
    v2 = 0;
    data_ov006_02164260->mUnk_28 = (FSArchive *) func_020c78f4(a0, data_ov006_02163ff0, data_ov006_0216400c);
    v4 = 0;
    do {
        v5 = &b4;
        *v5 = data_ov006_02163ff8;
        v6 = 0;
        v5->mUnk_00[0] = data_ov006_02163ff8.mUnk_00[0];
        do {
            data_ov006_02164260->mUnk_2c[v2 * 15 + v6] = 0;
            v6++;
        } while (v6 < 0xf);
        v8 = 0;
        v9 = b4.mUnk_00[v2];
        if (data_0214da7c->mUnk_20[v9].mUnk_02 > 0) {
            do {
                data_ov006_02164260->mUnk_2c[v2 * 15 + v8] = func_020038a8(a0, (struct Unk02140fe8 *) 0x30);
                switch (v2) {
                    case 0:
                        func_ov006_02160774((struct Unkov006_02160774_109 *) data_ov006_02164260->mUnk_2c[v2 * 15 + v8],
                                            a0, func_0200c488(v9, v8));
                        break;
                    case 1:
                        func_ov006_021610a8((struct Unkov006_02160774_109 *) data_ov006_02164260->mUnk_2c[v2 * 15 + v8],
                                            a0, func_0200c488(v9, v8));
                        break;
                    case 2:
                        func_ov006_021625d0((struct Unkov006_02160774_109 *) data_ov006_02164260->mUnk_2c[v2 * 15 + v8],
                                            a0, func_0200c488(v9, v8));
                        break;
                    case 3:
                        func_ov006_02161858((struct Unkov006_02160774_109 *) data_ov006_02164260->mUnk_2c[v2 * 15 + v8],
                                            a0, func_0200c488(v9, v8), v8);
                        break;
                    case 4:
                        func_ov006_021622ec((struct Unkov006_02160774_109 *) data_ov006_02164260->mUnk_2c[v2 * 15 + v8],
                                            a0, func_0200c488(v9, v8));
                        break;
                }
                v8++;
            } while (v8 < data_0214da7c->mUnk_20[v9].mUnk_02);
        }
        v2++;
    } while (v2 < 5);
    return (s32) data_ov006_02164260;
}

void func_ov006_021627e4(void) {}

void func_ov006_021627a8(void) {
    ArchiveUnload(data_ov006_02164260->mUnk_28);
    data_ov006_02164260->mUnk_28 = 0;
    data_ov006_02164260 = 0;
}

// non-matching: order: 1 word differs (first +0xc)
void func_ov006_0216278c(struct Unk02025bfc *a0) {
    func_020ca670((s32) a0, data_ov006_02164260 + 4);
}

// non-matching: order: 1 word differs (first +0x30)
void func_ov006_02162744(struct Unkov006_02160774_109 *a0) {
    func_020ca530((struct Unk020ca530 *) a0, 0xff);
    a0->mUnk_28 = 0;
    func_020ca4b0((struct Unk021249c8 *) a0, (s32(*)()) func_ov006_02162718);
    func_020ca4f4(data_ov006_02164260 + 4, (struct Unk021249c8 *) a0);
}

void func_ov006_02162718(struct Unkov006_02162718 *a0) {
    s32 (*v1)();

    v1 = a0->mUnk_28;
    if (v1 == 0) {
        return;
    }
    v1(a0);
}

// non-matching: size: 16 bytes larger (0x158 vs 0x148); 27 words differ (first +0x18)
void func_ov006_021625d0(struct Unkov006_02160774_109 *a0, s32 *a1, struct Unkov006_021625d0X *a2) {
    struct Unkov006_021625d0V **v1;
    struct Unkov006_021625d0Y *v2;
    struct Unkov006_021625d0W *v3;
    s32 v4;
    u8 b0[64];

    func_ov006_02162744(a0);
    a0->mUnk_28 = (s32(*)()) func_ov006_021625cc;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = (struct Unkov006_02160774W *) a2;
    a0->mUnk_2c = func_020038a8(a1, (struct Unk02140fe8 *) 4);
    v1 = (struct Unkov006_021625d0V **) a0->mUnk_2c;
    if (!v1) {
        return;
    }
    func_0205ece8(b0, 0x40, data_ov006_02163fd8, data_ov006_02163fd4);
    *v1 = (struct Unkov006_021625d0V *) func_020caa6c(a1, (struct Unk02140fe8 *) 0x88,
                                                      func_020ca3a8(a1, func_0207e0d0(b0)));
    func_020ca750(*v1, 0x39ce);
    func_020ca78c(*v1, 0x7fff);
    func_020ca73c((struct Unk020ca73c *) (*v1), 3);
    func_020ca4f4(data_ov006_02164260 + 4, (struct Unk021249c8 *) (*v1));
    (*v1)->mUnk_30 = a2->mUnk_08;
    v2 = &a2->mUnk_14;
    v3 = &(*v1)->mUnk_24;
    v3->mUnk_00 = v2->mUnk_00;
    v3->mUnk_04 = v2->mUnk_04;
    v3->mUnk_08 = v2->mUnk_08;
    v4 = a2->mUnk_04 >> 4 << 1;
    MTX_RotY43_((*v1)->mUnk_3c, ((s16 *) data_02124e64)[v4], ((s16 *) data_02124e64)[v4 + 1]);
}

void func_ov006_021625cc(void) {}

// non-matching: size, frame: 36 bytes larger (0x304 vs 0x2e0); 105 words differ (first +0x4)
void func_ov006_021622ec(struct Unkov006_02160774_109 *a0, s32 *a1, struct Unkov006_02160774W *a2) {
    struct Unkov006_02161f1cX *v1;
    Vec3 *v2;
    Vec3 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov006_021640e0B *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u8 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s64 v17;
    s32 v18;
    struct Unkov006_021640e0B *v19;
    s64 v20;
    s32 v21;
    u8 *v22;
    u8 b0[64];
    s32 b64[5];

    func_ov006_02162744(a0);
    a0->mUnk_28 = (s32(*)()) func_ov006_02161c64;
    a0->mUnk_1c = 4;
    a0->mUnk_20 = a2;
    a0->mUnk_2c = func_020038a8(a1, (struct Unk02140fe8 *) 0xf8);
    v1 = (struct Unkov006_02161f1cX *) a0->mUnk_2c;
    if (v1 == 0) {
        return;
    }
    func_0205ece8((s32) b0, 0x40, data_ov006_02163fbc, data_ov006_02163f54);
    v1->mUnk_c4 = func_020caa6c(a1, (struct Unk02140fe8 *) 0x88, func_020ca3a8(a1, func_0207e0d0((u8 *) ((s32) b0))));
    func_020ca750(v1->mUnk_c4, 0x39ce);
    func_020ca78c(v1->mUnk_c4, 0x7fff);
    func_020ca73c((struct Unk020ca73c *) v1->mUnk_c4, 3);
    func_020ca4f4((struct Unk020ca4f4 *) ((u8 *) data_ov006_02164260 + 4), v1->mUnk_c4);
    *(Vec3 *) &v1->mUnk_c4->mUnk_30 = *(Vec3 *) &a2->mUnk_08;
    v2 = (Vec3 *) &a2->mUnk_14;
    v3 = (Vec3 *) &v1->mUnk_c4->mUnk_24;
    v4 = v2->y;
    v5 = v2->z;
    v3->x = v2->x;
    v3->y = v4;
    v3->z = v5;
    v6 = a2->mUnk_04 >> 4 << 1;
    MTX_RotY43_(v1->mUnk_c4->mUnk_3c, ((s16 *) data_02124e64)[v6], ((s16 *) data_02124e64)[v6 + 1]);
    v1->mUnk_c8 = *(MtxFx43 *) v1->mUnk_c4->mUnk_3c;
    v7 = 0;
    v8 = (struct Unkov006_021640e0B *) &data_ov006_021640e0;
    v9 = v1->mUnk_c8.mRows[0].y;
    v10 = v1->mUnk_c8.mRows[0].z;
    v11 = v1->mUnk_c8.mRows[1].z;
    v1->mUnk_c8.mRows[0].y = v1->mUnk_c8.mRows[1].x;
    v12 = (u8 *) v1;
    v1->mUnk_c8.mRows[0].z = v1->mUnk_c8.mRows[2].x;
    v13 = 0;
    v1->mUnk_c8.mRows[1].z = v1->mUnk_c8.mRows[2].y;
    v1->mUnk_c8.mRows[1].x = v9;
    v1->mUnk_c8.mRows[2].x = v10;
    v1->mUnk_c8.mRows[2].y = v11;
    do {
        v14 = (v7 - 4) * 0x5666 + 0x2b33;
        v15 = a2->mUnk_04 >> 4 << 1;
        v16 = *(s16 *) ((u8 *) data_02124e64 + (v15 << 1));
        v17 = (s64) v14 * v16;
        ((struct Unkov006_02161f1cX *) v12)->mUnk_04[0].x = (u32) ((s32) v17 + 0x800) >> 0xc | ((v17 + 0x800) >> 32)
                                                                                                   << 0x14;
        ((struct Unkov006_02161f1cX *) v12)->mUnk_04[0].y = v13;
        v18 = *(s16 *) ((u8 *) data_02124e64 + (v15 + 1 << 1));
        v19 = v8;
        v20 = (s64) v14 * v18;
        ((struct Unkov006_02161f1cX *) v12)->mUnk_04[0].z = (u32) ((s32) v20 + 0x800) >> 0xc | ((v20 + 0x800) >> 32)
                                                                                                   << 0x14;
        *(MtxFx43 *) v19 = *(MtxFx43 *) v1->mUnk_c4->mUnk_3c;
        ((struct Unkov006_02161f1cX *) v12)->mUnk_64[0].x = v13;
        ((struct Unkov006_02161f1cX *) v12)->mUnk_64[0].y = v13;
        ((struct Unkov006_02161f1cX *) v12)->mUnk_64[0].z = v13;
        v21 = (s32) v1->mUnk_c4->mUnk_1c->mUnk_08;
        b64[0] = v13;
        v22 = data_ov006_02163f9c[v7];
        b64[1] = v13;
        b64[2] = v13;
        b64[3] = v13;
        func_0205ece8((u8 *) b64, 0x10, v22);
        data_ov006_021640c0[v7] = NNS_G3dGetResDictIdxByName((void *) (v21 + 0x40), (u32 *) ((s32) b64));
        func_020ca7d8((struct Unk020aaa80 *) v1->mUnk_c4, (s16) data_ov006_021640c0[v7],
                      (s32(*)())((s32) func_ov006_02161bdc));
        v7++;
        v12 += 0xc;
        v8++;
    } while (v7 < 8);
    v1->pad_00[0] = 0;
}

// non-matching: size, frame: 20 bytes smaller (0x3bc vs 0x3d0); 151 words differ (first +0x4)
void func_ov006_02161f1c(struct Unkov006_02161c64 *a0) {
    void *v1;
    struct Unkov006_02161f1cX *v2;
    s16 v3;
    struct Unk021249c8 *v4;
    s32 v5;
    s32 v6;
    Vec3 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unkov006_02161f1cV *v12;
    struct Unkov006_02161f1cX *v13;
    void *v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    Vec3 *v24;
    s32 v25;
    s32 v26;
    s32 v27;
    struct Unkov006_02161f1cX *v28;
    struct Unkov006_02161f1cU *v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s16 v33;
    struct Unkov006_02161f1cT b32;
    u8 b44[12];
    u8 b56[12];
    u8 b68[12];
    u8 b80[12];
    u8 b92[12];
    struct Unkov006_02161f1cS b104;
    u8 b116[12];
    u8 b128[12];
    struct Unkov006_02161f1cU b140;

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
    func_02027658(v1, (struct Unk02027658 *) (&b32));
    v4 = v2->mUnk_c4;
    v5 = b32.mUnk_00 - v4->mUnk_30;
    if (v5 <= 0) {
        v5 = -v5;
    }
    if (v5 > 0x1e000) {
        return;
    }
    v6 = b32.mUnk_08 - v4->mUnk_38;
    if (v6 <= 0) {
        v6 = -v6;
    }
    if (v6 > 0x1e000) {
        return;
    }
    v7 = v2->mUnk_04;
    v8 = 0;
    v9 = 0x52;
    v10 = -0x52;
    v11 = 0xf;
    v12 = &data_ov006_021640e0;
    v13 = v2;
    v14 = b44;
    v15 = 0;
    v16 = 0;
    do {
        for (v17 = 0; v17 < 3; v17++) {
            switch (v17) {
                case 0:
                    v18 = func_02028120(v1);
                    v19 = ((s64) v18 * 0xb33 + 0x800) >> 12;
                    func_02027644(v1, v14);
                    break;
                case 1:
                    v20 = func_02028120(v1);
                    v19 = ((s64) v20 * 0xccd + 0x800) >> 12;
                    func_02027608(v1, v14);
                    break;
                case 2:
                    v21 = func_02028120(v1);
                    v19 = ((s64) v21 * 0xccd + 0x800) >> 12;
                    func_020275cc(v1, v14);
                    break;
            }
            v22 = v12->mUnk_14;
            v23 = v12->mUnk_0c;
            v24 = v7;
            b104.mUnk_04 = v12->mUnk_10;
            b104.mUnk_08 = v22;
            b104.mUnk_00 = v23;
            VEC_Add((Vec3 *) (&v2->mUnk_c4->mUnk_30), v24, (Vec3 *) b68);
            VEC_Subtract(v14, (Vec3 *) b68, (Vec3 *) b80);
            v25 = VEC_DotProduct((Vec3 *) b80, (Vec3 *) (&b104));
            func_01ff832c(v25, (Vec3 *) &b104, (Vec3 *) b68, (Vec3 *) b56);
            VEC_Subtract(v14, (Vec3 *) b56, (Vec3 *) b92);
            v26 = VEC_Mag((Vec3 *) b92);
            if (v26 < v19 && v25 > 0 && v25 < 0x8000) {
                v27 = 0;
                v28 = v13;
                v28->mUnk_64[0].x = v27;
                v28->mUnk_64[0].y = v27;
                v28->mUnk_64[0].z = v27;
                if (v26 > 0x29) {
                    VEC_Normalize((Vec3 *) b92, (Vec3 *) b116);
                    func_01ff832c(-v19, (Vec3 *) b116, v14, (Vec3 *) b128);
                    VEC_Subtract((Vec3 *) b128, (Vec3 *) b56, (Vec3 *) (&b140));
                    if (b140.mUnk_00 < 0xfffffe66) {
                        b140.mUnk_00 = 0xfffffe66;
                    }
                    if (b140.mUnk_00 > 0x19a) {
                        b140.mUnk_00 = 0x19a;
                    }
                    if (b140.mUnk_08 < 0xfffffe66) {
                        b140.mUnk_08 = 0xfffffe66;
                    }
                    if (b140.mUnk_08 > 0x19a) {
                        b140.mUnk_08 = 0x19a;
                    }
                    v29 = &b140;
                    func_01ff8058((Vec3 *) v29, &v2->mUnk_c8, (Vec3 *) v29);
                    v30 = v12->mUnk_0c - b140.mUnk_00;
                    v31 = v12->mUnk_14 - b140.mUnk_08;
                    if (v30 > 0x52) {
                        v30 = 0x52;
                    }
                    if (v30 < -0x52) {
                        v30 = -0x52;
                    }
                    v12->mUnk_0c = v12->mUnk_0c - v30;
                    if (v31 > 0x52) {
                        v31 = 0x52;
                    }
                    if (v31 < -0x52) {
                        v31 = -0x52;
                    }
                    v32 = 0xf;
                    v12->mUnk_14 = v12->mUnk_14 - v31;
                    func_0208f350(v32);
                }
            }
        }
        v12++;
        v7++;
        v13 += 0;
        v33 = v8 + 1;
        v8 = v33;
    } while (v33 < 8);
}
