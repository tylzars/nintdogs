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

s32 (*data_02159e20)();

char data_02142b0c[] = "Gsp_a";
char data_02142b14[] = "Kcs_a";
char data_02142b1c[] = "Corgi";
char data_02142b24[] = "Wcp_a";
char data_02142b2c[] = "Dal_a";
char data_02142b34[] = "Beagle";
char data_02142b3c[] = "Poodle";
char data_02142b44[] = "Golden";
char data_02142b4c[] = "MiniPin";
char data_02142b54[] = "Maltese";
char data_02142b5c[] = "ShihTzu";
char data_02142b64[] = "Shepherd";
char data_02142b70[] = "Cavalier";
char data_02142b7c[] = "Papillon";
char data_02142b88[] = "Shetland";
char data_02142b94[] = "Labrador";
char data_02142ba0[] = "Siberian";
char data_02142bac[] = "Dalmatian";
char data_02142bb8[] = "Dachshund";
char data_02142bc4[] = "Chihuahua";
char data_02142bd0[] = "Yorkshire";
char data_02142bdc[] = "Schnauzer";
struct Unk02159e0c *data_02159e0c;
struct Unk02159e10 data_02159e10;
struct Unk020c8d14 data_02159e18;

void func_020c95fc(struct Unk020c95fcV *a0, void *a1) {
    u32 i;
    s32 v1;

    if (a1 != 0 && a0->mUnk_10 != 0) {
        NNS_G3dRenderObjRemoveAnmObj((NNSG3dRenderObj *) a0->mUnk_0c, (NNSG3dAnmObj *) a0->mUnk_10);
        NNS_G3dAnmObjInit((NNSG3dAnmObj *) a0->mUnk_10, a1, a0->mUnk_0c->mUnk_04, 0);
        for (i = 0; i < a0->mUnk_10->mUnk_19; i++) {
            if ((a0->mUnk_00 & (1 << i)) != 0) {
                a0->mUnk_10->mUnk_1a[i] |= 0x100;
            } else {
                a0->mUnk_10->mUnk_1a[i] &= ~0x100;
            }
        }
        NNS_G3dRenderObjAddAnmObj((NNSG3dRenderObj *) a0->mUnk_0c, (NNSG3dAnmObj *) a0->mUnk_10);
        v1 = a0->mUnk_10->mUnk_08->mUnk_04 << 0xc;
        a0->mUnk_14 = 0;
        a0->mUnk_15 = 0;
        a0->mUnk_16 = 0;
        a0->mUnk_18 = v1 >> 0xc;
        a0->mUnk_1a = 0;
        a0->mUnk_1c = 0x1000;
        a0->mUnk_20 = 0;
        return;
    }
    a0->mUnk_14 = 0;
    a0->mUnk_15 = 0;
    a0->mUnk_16 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1a = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
}

static inline struct Unk020c9518B *func_020c9518_inline2(struct Unk0207d42cB **a0, struct Unk020c9518 *a1) {
    struct Unk020c9518B *v1;
    u32 v2;
    vu32 b0;

    v1 = 0;
    if (a1->mUnk_04) {
        v2 = ((a1->mUnk_04->mUnk_18 << 1) + 0x1c & ~3);
        v1 = func_020038a8((s32 *) a0, v2);
        b0 = 0;
        MIi_CpuClear32(b0, v1, v2);
    }
    return v1;
}

static inline void func_020c9518_inline(struct Unk020c9518B *a0, s32 a1, struct Unk020c9518 *a2,
                                        struct Unk020c9518B *a3, NNSG3dResTex *a4) {
    a0->mUnk_00 = 0;
    a0->mUnk_01 = 0;
    a0->mUnk_02 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_06 = 0;
    a0->mUnk_08 = 0x1000;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = a1;
    a0->mUnk_12 = 0;
    a0->mUnk_14 = a2;
    a0->mUnk_18 = a3;
    a0->mUnk_1c = a4;
}

struct Unk020c9518B *func_020c9518(struct Unk0207d42cB **a0, s32 a1, s32 a2, struct Unk020c9518 *a3, NNSG3dResTex *a4) {
    struct Unk020c9518B *v1;
    struct Unk020c9518B *v2;
    s32 v3;

    v1 = func_020038a8((s32 *) a0, (a2 << 5));
    for (v3 = 0; v3 < a2; v3++) {
        v2 = func_020c9518_inline2(a0, a3);
        func_020c9518_inline(&v1[v3], a1, a3, v2, a4);
    }
    return v1;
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

static inline void func_020c93d4_inline(struct Unk020c93d4 *a0, s32 a1) {
    a0->mUnk_00 = 0;
    a0->mUnk_01 = 0;
    a0->mUnk_02 = 0;
    a0->mUnk_04 = a1 >> 0xc;
    a0->mUnk_06 = 0;
    a0->mUnk_08 = 0x1000;
    a0->mUnk_0c = 0;
}

void func_020c93d4(struct Unk020c93d4 *a0, void *a1) {
    if (a1 != 0) {
        NNS_G3dRenderObjRemoveAnmObj((NNSG3dRenderObj *) a0->mUnk_14, (NNSG3dAnmObj *) a0->mUnk_18);
        NNS_G3dAnmObjInit((NNSG3dAnmObj *) a0->mUnk_18, a1, a0->mUnk_14->mUnk_04, a0->mUnk_1c);
        NNS_G3dRenderObjAddAnmObj((NNSG3dRenderObj *) a0->mUnk_14, (NNSG3dAnmObj *) a0->mUnk_18);
        func_020c93d4_inline(a0, a0->mUnk_18->mUnk_08->mUnk_04 << 0xc);
        return;
    }
    func_020c93d4_inline(a0, 0);
}

struct Unk02159e28 *func_020c9304(struct Unk0207d42cB **a0) {
    struct Unk02159e28 *v1;

    data_02159e28 = func_020038a8((s32 *) a0, 0x44);
    data_02159e20 = data_0213cc90.mUnk_18;
    data_0213cc90.mUnk_18 = (s32(*)()) func_01ffe698;
    func_02077aa8((s32 *) data_027c0860);
    data_02159e28->mUnk_00 = func_020ca484(a0);
    data_02159e28->mUnk_08 = 0;
    func_0207c7c8((u16) ((u32) func_02068bb4() >> 0x11), 1);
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

void func_020c9250(struct Unk0207d42cB **a0, s32 a1) {
    s32 v1;
    struct Unk020c9250B *v2;

    data_02159e28->mUnk_04 = a1;
    data_02159e28->mUnk_08 = func_020038a8((s32 *) a0, (a1 << 2));
    for (v1 = 0; v1 < a1; v1++) {
        v2 = &data_02159e28->mUnk_08->mUnk_00[v1];
        v2->mUnk_00 = 0xff;
        v2->mUnk_01 = 0;
        v2->mUnk_02 = 0;
        v2->mUnk_03 = 0;
    }
}

void func_020c9220(s32 a0, s32 a1, s32 a2) {
    struct Unk020c9250B *v1;

    v1 = &data_02159e28->mUnk_08->mUnk_00[a0];
    v1->mUnk_00 = a1;
    v1->mUnk_01 = 0;
    v1->mUnk_02 = a2;
}

s32 func_020c91d0(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = (s32) data_02159e28->mUnk_08;
    v3 = (*((u8 *) v1 + (a0 << 2)) + (v2 = *((u8 *) v1 + (a0 << 2) + 1))) & 0xff;
    *((u8 *) v1 + (a0 << 2) + 1) = (v2 + 1) % *((u8 *) v1 + (a0 << 2) + 2);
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
    a0->mUnk_04 = (struct Unk021249c8 * (*) ()) func_020c9dfc;
    a0->mUnk_08 = (struct Unk021249c8 * (*) ()) func_020c9ffc;
}

void *func_020c90bc(struct Unk0207d42cB **a0, struct Unk020c90bc *a1) {
    struct Unk020ca6f4 *v1;
    u32 v2;

    v1 = func_020038a8((s32 *) a0, 0x48);
    func_020ca6f4(v1);
    func_020ca6c8(v1, a1->mUnk_04(a0));
    for (v2 = 0; v2 < a1->mUnk_00; v2++) {
        func_020ca69c(v1, a1->mUnk_08(a0, v2));
    }
    func_020ca670(v1, func_020c9f38(a0));
    return v1;
}

void func_020c9060(void) {
    s32 v1;
    u8 b0[2];
    OwnerInfo b2;

    *(u16 *) b0 = 0;
    v1 = *(u16 *) b0;
    data_02159e10.mUnk_00 = 0;
    data_02159e10.mUnk_02 = 0;
    data_02159e10.mUnk_04 = 1;
    MIi_CpuClear16(v1, &data_02159e18, 8);
    OS_GetOwnerInfo(&b2);
    data_02159e10.mUnk_04 = 1;
}

static inline void func_020c8e10_inline(u8 *a0, s32 a1) {
    if (*a0 == 0x31) {
        data_02159e10.mUnk_00 |= a1;
    }
}

void func_020c8e10(u8 *a0) {
    s32 v1;
    s32 v2;
    s32 v5;
    u8 *b0[2];

    v1 = 0;
    v2 = 0;
    if (*a0 != 0) {
        do {
            v5 = *(u8 *) a0;
            if (v5 == 9 || v5 == 0x2020) {
                if (v2 != 0) {
                    *a0 = 0;
                }
                v2 = 0;
            } else if (v2 == 0) {
                v2 = 1;
                ((u8 **) &b0)[v1] = a0;
                v1++;
            }
            a0++;
        } while (*a0 != 0);
    }
    if (v1 <= 0) {
        return;
    }
    if (func_02061f3c((s32) b0[0], (s32) "ITMPrint") == 0) {
        func_020c8e10_inline(b0[1], 1);
        return;
    }
    if (func_02061f3c((s32) b0[0], (s32) "EBIPrint") == 0) {
        func_020c8e10_inline(b0[1], 2);
        return;
    }
    if (func_02061f3c((s32) b0[0], (s32) "OGAPrint") == 0) {
        func_020c8e10_inline(b0[1], 4);
        return;
    }
    if (func_02061f3c((s32) b0[0], (s32) "AJIPrint") == 0) {
        func_020c8e10_inline(b0[1], 8);
        return;
    }
    if (func_02061f3c((s32) b0[0], (s32) "NAKPrint") == 0) {
        func_020c8e10_inline(b0[1], 0x10);
        return;
    }
    if (func_02061f3c((s32) b0[0], (s32) "KANPrint") == 0) {
        func_020c8e10_inline(b0[1], 0x20);
        return;
    }
    if (func_02061f3c((s32) b0[0], (s32) "GKYPrint") == 0) {
        func_020c8e10_inline(b0[1], 0x40);
    }
}

void func_020c8d48(u8 *a0) {
    u8 *v1;
    s32 v2;
    s32 v5;
    s32 v7;
    u8 b0[128];

    v1 = a0;
    v2 = 1;
    do {
        b0[127] = 0;
        for (v5 = 0; v5 < 0x7f; v5++) {
            v7 = *v1;
            if (v7 != 0xd) {
                b0[v5] = v7;
                v1++;
            } else {
                b0[v5] = 0;
                v1++;
                if (*v1 == 0xa) {
                    v1++;
                }
                break;
            }
        }
        switch (b0[0]) {
            case 0:
            case 0x23:
            case 0x7b:
                break;
            case 0x7d:
                v2 = 0;
                break;
            default:
                func_020c8e10(b0);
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

void func_020c8d14(struct Unk020c8d14 *a0) {
    data_02159e18 = *a0;
}

static inline s32 func_020c8cb8_inline(const struct Unk020c8d14 *a0) {
    return a0->mUnk_00;
}

s32 func_020c8cb8(struct Unk020c8d14 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    v2 = func_020c8cb8_inline(&data_02159e18);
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

static inline void func_020c8b58_inline(struct Unk020c8b58Z *a0) {
    InitFile((FSFile *) a0);
    a0->mUnk_44 = 0;
    a0->mUnk_48 = 0;
}

static inline void func_020c8b58_inline2(struct Unk020c8b58Y *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_02 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
}

static inline void func_020c8b58_inline3(struct Unk020c8b58X *a0) {
    a0->mUnk_00 = 0xffff;
    a0->mUnk_02 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
}

static inline void func_020c8b58_inline4(struct Unk020c8b58W *a0) {
    s32 v1;
    struct Unk020c8b58Z *v2;

    v2 = a0->mUnk_38;
    for (v1 = 0; v1 < 4; v1++) {
        func_020c8b58_inline(v2);
        v2++;
    }
}
static inline void func_020c8b58_inline5(struct Unk020c8b58W *a0) {
    s32 v1;

    for (v1 = 0; v1 < 4; v1++) {
        func_020c8b58_inline2(&a0->mUnk_168[v1]);
    }
}
static inline void func_020c8b58_inline6(struct Unk020c8b58W *a0) {
    s16 v1;

    for (v1 = 0; v1 < 0x10; v1++) {
        func_020c8b58_inline3(&a0->mUnk_1a8[v1]);
    }
}
static inline void func_020c8b58_inline7(struct Unk020c8b58W *a0) {
    func_020c8b58_inline5(a0);
}

static inline void func_020c8b58_inline8(struct Unk020c8b58W *a0) {
    func_020c8b58_inline4(a0);
}

struct Unk020c8b58W *func_020c8b58(void *a0) {
    struct Unk020c8b58W *v1;

    v1 = func_020038a8(a0, 0x278);
    v1->mUnk_00 = 0;
    v1->mUnk_02 = 0;
    func_020c9f18(v1->mUnk_04);
    v1->mUnk_28 = func_020034f0(a0, 0xc800);
    NNS_FndRecordStateForFrmHeap(v1->mUnk_28, 0x49464348);
    v1->mUnk_2c = 0;
    v1->mUnk_32 = 0;
    v1->mUnk_34 = 0;
    v1->mUnk_36 = 0;
    func_020c8b58_inline8(v1);
    func_020c8b58_inline7(v1);
    func_020c8b58_inline6(v1);
    v1->mUnk_268 = 0;
    v1->mUnk_270 = 0;
    v1->mUnk_26c = 0;
    v1->mUnk_274 = 0;
    func_020066f0(7, func_020c8c80);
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
    v2 = a0->mUnk_38;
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

#pragma explicit_zero_data on
struct Unk027c0860 data_027c0860[1] = {0};
#pragma explicit_zero_data reset
