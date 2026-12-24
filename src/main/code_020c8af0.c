#include "main/code_020c8af0.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0201d674.h"
#include "code_0203de80.h"
#include "code_02061db0.h"
#include "code_020643cc.h"
#include "code_02068bb4.h"
#include "code_0206cbc4.h"
#include "code_02071e20.h"
#include "code_020742bc.h"
#include "code_020742fc.h"
#include "code_020743d8.h"
#include "code_02074610.h"
#include "code_02076b9c.h"
#include "code_02077aa8.h"
#include "code_0207c208.h"
#include "code_0207c7c8.h"
#include "code_0207ca44.h"
#include "code_0207e124.h"
#include "code_02087f84.h"
#include "code_02088dd0.h"
#include "code_020a54c0.h"
#include "code_020a60fc.h"
#include "frame_heap_create_allocate_and_free.h"
#include "hblank_interrupt_and_texture_palette_size.h"
#include "itcm/code_01ffe698.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources_2.h"
#include "reset_interrupts_halt_5.h"
#include "sound_archive_open_and_lookup.h"
#include "texture_vram_key_and_range_save.h"

// non-matching: size: 20 bytes larger (0x138 vs 0x124); 58 words differ (first +0x10)
void func_020c95fc(struct Unk020c95fcV *a0, void *a1) {
    struct Unk020c95fcW *v1;
    struct Unk020c95fcW *v2;
    u32 v3;
    struct Unk020c95fcY *v4;
    s32 v5;
    s32 v6;

    if (a1 == 0 || !(v1 = a0->mUnk_10)) {
        a0->mUnk_14 = 0;
        a0->mUnk_15 = 0;
        a0->mUnk_16 = 0;
        a0->mUnk_18 = 0;
        a0->mUnk_1a = 0;
        a0->mUnk_1c = 0x1000;
        a0->mUnk_20 = 0;
        return;
    }
    NNS_G3dRenderObjRemoveAnmObj((NNSG3dRenderObj *) a0->mUnk_0c, (NNSG3dAnmObj *) v1);
    NNS_G3dAnmObjInit((NNSG3dAnmObj *) a0->mUnk_10, a1, a0->mUnk_0c->mUnk_04, 0);
    v2 = a0->mUnk_10;
    v3 = 0;
    if (v2->mUnk_19 > 0) {
        do {
            if ((a0->mUnk_00 & (1 << v3)) != 0) {
                v4 = &v2->mUnk_00[v3];
                v5 = *(u16 *) ((u8 *) v4 + 0x1a) | 0x100;
                *(u16 *) ((u8 *) v4 + 0x1a) = v5;
            } else {
                v4 = &v2->mUnk_00[v3];
                v5 = *(u16 *) ((u8 *) v4 + 0x1a);
            }
            v3++;
            if ((a0->mUnk_00 & (1 << v3)) == 0) {
                *(u16 *) ((u8 *) v4 + 0x1a) = v5 & ~0x100;
            }
            v2 = a0->mUnk_10;
        } while (v3 < v2->mUnk_19);
    }
    NNS_G3dRenderObjAddAnmObj((NNSG3dRenderObj *) a0->mUnk_0c, (NNSG3dAnmObj *) v2);
    v6 = a0->mUnk_10->mUnk_08->mUnk_04;
    a0->mUnk_14 = 0;
    a0->mUnk_15 = 0;
    a0->mUnk_16 = 0;
    a0->mUnk_18 = v6 << 0xc >> 0xc;
    a0->mUnk_1a = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
}

// non-matching: size: 4 bytes smaller (0xe0 vs 0xe4); 31 words differ (first +0x8)
struct Unk020c9518B *func_020c9518(struct Unk0207d42cB **a0, s32 a1, s32 a2, struct Unk020c9518 *a3, NNSG3dResTex *a4) {
    s32 v1;
    struct Unk0207d42cB **v2;
    struct Unk020c9518B *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk020c9518C *v8;
    struct Unk020c9518B *v9;
    struct Unk02140fe8 *v10;
    struct Unk020c9518B *v11;
    s32 v12;
    struct Unk020c9518B *v13;
    s32 v14;

    v1 = a1;
    v2 = a0;
    v3 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) (a2 << 5));
    v4 = 0;
    if (a2 > 0) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = a3->mUnk_04;
            v9 = 0;
            if (v8) {
                v10 = (struct Unk02140fe8 *) ((v8->mUnk_18 << 1) + 0x1c & ~3);
                v11 = func_020038a8((s32 *) v2, v10);
                v12 = 0;
                v9 = v11;
                func_0206cbf8((u32) v12, (void *) v9, (u32) v10);
            }
            v13 = &v3[v4];
            v13->mUnk_00 = v6;
            v13->mUnk_01 = v6;
            v4++;
            v13->mUnk_02 = v6;
            v13->mUnk_04 = v6;
            v13->mUnk_06 = v6;
            v13->mUnk_08 = 0x1000;
            v14 = v1;
            v13->mUnk_0c = v6;
            v13->mUnk_10 = v14;
            v13->mUnk_12 = v6;
            v13->mUnk_14 = a3;
            v13->mUnk_18 = v9;
            v13->mUnk_1c = a4;
        } while (v4 < a2);
    }
    return v3;
}

struct Unk020c9518B *func_020c94ec(struct Unk0207d42cB **a0, s32 a1, struct Unk020c9518 *a2) {
    return func_020c9518(a0, 0, a1, a2, 0);
}

struct Unk020c9518B *func_020c94c0(struct Unk0207d42cB **a0, s32 a1, struct Unk020c9518 *a2, NNSG3dResTex *a3) {
    return func_020c9518(a0, 1, a1, a2, a3);
}

struct Unk020c9518B *func_020c9494(struct Unk0207d42cB **a0, s32 a1, struct Unk020c9518 *a2) {
    return func_020c9518(a0, 2, a1, a2, 0);
}

// non-matching: regs, order: 38 words differ (first +0x10)
void func_020c93d4(struct Unk020c93d4 *a0, void *a1) {
    s32 v1;

    if (a1 == 0) {
        a0->mUnk_00 = 0;
        a0->mUnk_01 = 0;
        a0->mUnk_02 = 0;
        a0->mUnk_04 = 0;
        a0->mUnk_06 = 0;
        a0->mUnk_08 = 0x1000;
        a0->mUnk_0c = 0;
        return;
    }
    NNS_G3dRenderObjRemoveAnmObj((NNSG3dRenderObj *) a0->mUnk_14, (NNSG3dAnmObj *) a0->mUnk_18);
    NNS_G3dAnmObjInit((NNSG3dAnmObj *) a0->mUnk_18, a1, a0->mUnk_14->mUnk_04, a0->mUnk_1c);
    NNS_G3dRenderObjAddAnmObj((NNSG3dRenderObj *) a0->mUnk_14, (NNSG3dAnmObj *) a0->mUnk_18);
    v1 = a0->mUnk_18->mUnk_08->mUnk_04;
    a0->mUnk_00 = 0;
    a0->mUnk_01 = 0;
    a0->mUnk_02 = 0;
    a0->mUnk_04 = v1 << 0xc >> 0xc;
    a0->mUnk_06 = 0;
    a0->mUnk_08 = 0x1000;
    a0->mUnk_0c = 0;
}

// non-matching: order: 1 word differs (first +0x5c)
struct Unk02159e28 *func_020c9304(struct Unk0207d42cB **a0) {
    struct Unk02159e28 *v1;

    data_02159e28 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x44);
    data_02159e20 = data_0213cc90.mUnk_18;
    data_0213cc90.mUnk_18 = (s32(*)()) func_01ffe698;
    func_02077aa8((s32 *) data_027c0860);
    data_02159e28->mUnk_00 = func_020ca484(a0);
    data_02159e28->mUnk_08 = 0;
    func_0207c7c8((u16) (func_02068bb4() >> 0x11), 1);
    func_0207c55c(&data_02159e28->mUnk_0c);
    func_0207ca44(GX_GetSizeOfTexPltt(), 1);
    NNS_GfdGetFrmPlttVramState((u32 *) (&data_02159e28->mUnk_34));
    data_02159e28->mUnk_3c = 0;
    v1 = data_02159e28;
    v1->mUnk_40 = 0;
    return v1;
}

struct Unk0213cc90 *func_020c92d8(void) {
    s32 (*v1)();

    v1 = data_02159e20;
    data_02159e28 = 0;
    data_0213cc90.mUnk_18 = v1;
    return &data_0213cc90;
}

// non-matching: regs, order: 24 words differ (first +0x8)
void func_020c9250(struct Unk0207d42cB **a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk020c9250B *v3;

    data_02159e28->mUnk_04 = a1;
    v1 = 0;
    data_02159e28->mUnk_08 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) (a1 << 2));
    if (a1 <= 0) {
        return;
    }
    v2 = 0;
    do {
        v1++;
        v3 = &data_02159e28->mUnk_08->mUnk_00[v1];
        v3->mUnk_00 = 0xff;
        v3->mUnk_01 = v2;
        v3->mUnk_02 = v2;
        v3->mUnk_03 = v2;
    } while (v1 < a1);
}

void func_020c9220(s32 a0, s32 a1, s32 a2) {
    struct Unk020c9250B *v1;

    v1 = &data_02159e28->mUnk_08->mUnk_00[a0];
    v1->mUnk_00 = a1;
    v1->mUnk_01 = 0;
    v1->mUnk_02 = a2;
}

// non-matching: regs: 1 word differs (first +0x28)
s32 func_020c91d0(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e28) + 8);
    v2 = *(u8 *) ((u8 *) v1 + (a0 << 2) + 1);
    v3 = (*(u8 *) ((u8 *) v1 + (a0 << 2)) + v2) & 0xff;
    *(u8 *) ((u8 *) v1 + (a0 << 2) + 1) = (v2 + 1) % *(u8 *) ((u8 *) v1 + (a0 << 2) + 2);
    return v3;
}

void func_020c91a8(void *a0, NNSG3dResFileHeader *a1) {
    data_02159e28->mUnk_3c = func_020ca3a8(a0, a1);
}

void func_020c9180(void *a0, NNSG3dResFileHeader *a1) {
    data_02159e28->mUnk_40 = func_020ca3a8(a0, a1);
}

void func_020c9154(struct Unk020c90bc *a0) {
    a0->mUnk_00 = 1;
    a0->mUnk_02 = 0;
    a0->mUnk_04 = (s32(*)()) func_020c9dfc;
    a0->mUnk_08 = (s32(*)()) func_020c9ffc;
}

// non-matching: order: 1 word differs (first +0x44)
void *func_020c90bc(struct Unk0207d42cB **a0, struct Unk020c90bc *a1) {
    struct Unk020ca6f4 *v1;
    u32 v2;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x48);
    func_020ca6f4(v1);
    func_020ca6c8((s32) v1, (struct Unk021249c8 *) a1->mUnk_04(a0));
    v2 = 0;
    if (a1->mUnk_00 > 0) {
        do {
            func_020ca69c((s32) v1, (struct Unk021249c8 *) a1->mUnk_08(a0, v2));
            v2++;
        } while (v2 < a1->mUnk_00);
    }
    func_020ca670((s32) v1, func_020c9f38(a0));
    return v1;
}

// non-matching: size: 8 bytes smaller (0x54 vs 0x5c); 9 words differ (first +0x8)
void func_020c9060(void) {
    s32 v1;
    u16 b0;
    u8 b2[82];

    b0 = 0;
    v1 = b0;
    data_02159e10.mUnk_00 = 0;
    data_02159e10.mUnk_02 = 0;
    data_02159e10.mUnk_04 = 1;
    MIi_CpuClear16(v1, &data_02159e18, 8);
    OS_GetOwnerInfo((OwnerInfo *) b2);
    data_02159e10.mUnk_04 = 1;
}

// non-matching: size: 4 bytes smaller (0x24c vs 0x250); 92 words differ (first +0x18)
void func_020c8e10(u8 *a0) {
    s32 v1;
    s32 v2;
    struct Unk020c8e10Z *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk020c8e10Z b0;

    v1 = 0;
    v2 = 0;
    if (*a0 != 0) {
        v3 = &b0;
        v4 = 0;
        do {
            v5 = *a0;
            if (v5 != 9 && v5 != 0x2020) {
                if (v2 == 0) {
                    v3->mUnk_00[v1] = a0;
                    v2 = 1;
                    v1++;
                }
            } else {
                if (v2 != 0) {
                    *a0 = v4;
                }
                v2 = 0;
            }
            a0++;
            v6 = *a0;
        } while (v6 != 0);
    }
    if (v1 <= 0) {
        return;
    }
    if (func_02061f3c((s32) b0.mUnk_00[0], (s32) data_02142a0c) != 0) {
        if (func_02061f3c((s32) b0.mUnk_00[0], (s32) data_02142a18) != 0) {
            if (func_02061f3c((s32) b0.mUnk_00[0], (s32) data_02142a24) != 0) {
                if (func_02061f3c((s32) b0.mUnk_00[0], (s32) data_02142a30) != 0) {
                    if (func_02061f3c((s32) b0.mUnk_00[0], (s32) data_02142a3c) != 0) {
                        if (func_02061f3c((s32) b0.mUnk_00[0], (s32) data_02142a48) != 0) {
                            if (func_02061f3c((s32) b0.mUnk_00[0], (s32) data_02142a54) != 0) {
                                return;
                            }
                            if (*b0.mUnk_04 == 0x31) {
                                data_02159e10.mUnk_00 = data_02159e10.mUnk_00 | 0x40;
                            }
                            return;
                        }
                        if (*b0.mUnk_04 == 0x31) {
                            data_02159e10.mUnk_00 = data_02159e10.mUnk_00 | 0x20;
                        }
                        return;
                    }
                    if (*b0.mUnk_04 == 0x31) {
                        data_02159e10.mUnk_00 = data_02159e10.mUnk_00 | 0x10;
                    }
                    return;
                }
                if (*b0.mUnk_04 == 0x31) {
                    data_02159e10.mUnk_00 = data_02159e10.mUnk_00 | 8;
                }
                return;
            }
            if (*b0.mUnk_04 == 0x31) {
                data_02159e10.mUnk_00 = data_02159e10.mUnk_00 | 4;
            }
            return;
        }
        if (*b0.mUnk_04 == 0x31) {
            data_02159e10.mUnk_00 = data_02159e10.mUnk_00 | 2;
        }
        return;
    }
    if (*b0.mUnk_04 == 0x31) {
        data_02159e10.mUnk_00 = data_02159e10.mUnk_00 | 1;
    }
}

// non-matching: regs, order: 22 words differ (first +0x8)
void func_020c8d48(u8 *a0) {
    u8 *v1;
    s32 v2;
    u8 *v3;
    u8 *v4;
    s32 v5;
    u8 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u8 b0[127];
    u8 b127;

    v1 = a0;
    v2 = 1;
    v3 = b0;
    v4 = &b127;
    do {
        *v4 = 0;
        v5 = 0;
        v6 = v3;
        do {
            v7 = *v1;
            if (v7 == 0xd) {
                v3[v5] = 0;
                v1++;
                v8 = *v1;
                if (v8 != 0xa) {
                    break;
                }
                v1++;
                break;
            }
            *v6 = v7;
            v1++;
            v5++;
            v6++;
        } while (v5 < 0x7f);
        v9 = b0[0];
        switch (v9) {
            case 0:
            case 0x23:
            case 0x7b:
                break;
            case 0x7d:
                v2 = 0;
                break;
            default:
                func_020c8e10(v3);
                break;
        }
    } while (v2 != 0);
}

void func_020c8d3c(void *a0) {
    func_020c8d48(a0);
}

s32 func_020c8d30(void) {
    return func_020643cc();
}

// non-matching: regs, sched: 4 words differ (first +0x0)
void func_020c8d14(struct Unk020c8d14 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    data_02159e18.mUnk_00 = a0->mUnk_00;
    data_02159e18.mUnk_04 = v1;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 6 words differ (first +0x0)
s32 func_020c8cb8(struct Unk020c8cb8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    v2 = data_02159e18.mUnk_00;
    v3 = 1;
    if (data_02159e18.mUnk_00 == 0 && data_02159e18.mUnk_04 == 0) {
        v3 = 0;
    }
    if (v3 != 0 && v2 == a0->mUnk_00 && data_02159e18.mUnk_04 == a0->mUnk_04) {
        v1 = 1;
    }
    return v1;
}

void func_020c8c80(void) {
    struct Unk02159e0c *v1;

    v1 = data_02159e0c;
    if (!v1) {
        return;
    }
    func_020037f4(v1->mUnk_28);
}

// non-matching: size, frame: 4 bytes smaller (0x124 vs 0x128); 39 words differ (first +0x0)
struct Unk020c8b58W *func_020c8b58(void *a0) {
    struct Unk020c8b58W *v1;
    s32 v2;
    struct Unk020c8b58Z *v3;
    s32 v4;
    struct Unk020c8b58Y *v5;
    s16 v6;
    struct Unk020c8b58X *v7;

    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x278);
    v1->mUnk_00 = 0;
    v1->mUnk_02 = 0;
    func_020c9f18((s32) v1->mUnk_04);
    v1->mUnk_28 = func_020034f0(a0, 0xc800);
    NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) v1->mUnk_28, 0x49464348);
    v2 = 0;
    v1->mUnk_2c = v2;
    v1->mUnk_32 = v2;
    v1->mUnk_34 = v2;
    v1->mUnk_36 = v2;
    v3 = &v1->mUnk_38;
    v4 = 0;
    do {
        InitFile((FSFile *) v3);
        v3->mUnk_44 = v4;
        v2++;
        v3->mUnk_48 = v4;
        v3++;
    } while (v2 < 4);
    v5 = &v1->mUnk_168;
    v6 = 0;
    do {
        v5->mUnk_00 = v6;
        v5->mUnk_02 = v6;
        v5->mUnk_04 = v6;
        v5->mUnk_08 = v6;
        v4++;
        v5->mUnk_0c = v6;
        v5++;
    } while (v4 < 4);
    v7 = &v1->mUnk_1a8;
    do {
        v7->mUnk_00 = 0xffff;
        v7->mUnk_02 = 0;
        v7->mUnk_04 = 0;
        v6++;
        v7->mUnk_08 = 0;
        v7++;
    } while (v6 < 0x10);
    v1->mUnk_268 = 0;
    v1->mUnk_270 = 0;
    v1->mUnk_26c = 0;
    v1->mUnk_274 = 0;
    func_020066f0(7, (s32(*)()) func_020c8c80);
    data_02159e0c = (struct Unk02159e0c *) v1;
    return v1;
}

void func_020c8af0(struct Unk02159e0c *a0) {
    s16 v1;
    struct Unk020c8b58 *v2;
    FSArchive *v3;
    FSArchive *v4;

    v1 = 0;
    if (a0->mUnk_32 <= 0) {
        return;
    }
    v2 = &a0->mUnk_38;
    v3 = 0;
    do {
        v4 = v2->mUnk_48;
        if (v4 != 0) {
            ArchiveUnload(v4);
            v2->mUnk_48 = v3;
        }
        v1++;
        v2++;
    } while (v1 < a0->mUnk_32);
}
