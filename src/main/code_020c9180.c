#include "main/code_020c9180.h"
#include "main/code_020c8af0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02061db0.h"
#include "code_020643cc.h"
#include "code_02068bb4.h"
#include "code_0206cbc4.h"
#include "code_02071e20.h"
#include "code_020742bc.h"
#include "code_020742fc.h"
#include "code_020743d8.h"
#include "code_020745a8.h"
#include "code_02075030.h"
#include "code_02077aa8.h"
#include "code_0207c208.h"
#include "code_0207c7c8.h"
#include "code_0207ca44.h"
#include "code_0207e124.h"
#include "code_02087f84.h"
#include "code_02088dd0.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "frame_heap_create_allocate_and_free.h"
#include "hblank_interrupt_and_texture_palette_size.h"
#include "itcm/code_01ffe698.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources_2.h"
#include "reset_interrupts_halt_5.h"
#include "sound_archive_open_and_lookup.h"
#include "texture_vram_key_and_range_save.h"

void (*data_02159e20)(NNSG3dRS *, u32);

static inline s32 func_020c95fc_inline(const struct Unk020c95fcX *a0) {
    return a0->mUnk_04 << 0xc;
}

void func_020c95fc(struct Unk020c95fcV *a0, void *a1) {
    u32 i;
    s32 v1;

    if (a1 != 0 && a0->mUnk_10 != 0) {
        NNS_G3dRenderObjRemoveAnmObj(a0->mUnk_0c, a0->mUnk_10);
        NNS_G3dAnmObjInit(a0->mUnk_10, a1, a0->mUnk_0c->mResMdl, 0);
        for (i = 0; i < a0->mUnk_10->mNumMapData; i++) {
            if ((a0->mUnk_00 & (1 << i)) != 0) {
                a0->mUnk_10->mMapData[i] |= 0x100;
            } else {
                a0->mUnk_10->mMapData[i] &= ~0x100;
            }
        }
        NNS_G3dRenderObjAddAnmObj(a0->mUnk_0c, a0->mUnk_10);
        v1 = func_020c95fc_inline(a0->mUnk_10->mResAnm);
        a0->mUnk_14.mUnk_00 = 0;
        a0->mUnk_14.mUnk_01 = 0;
        a0->mUnk_14.mUnk_02 = 0;
        a0->mUnk_14.mFrameCount = v1 >> 0xc;
        a0->mUnk_14.mUnk_06 = 0;
        a0->mUnk_14.mUnk_08 = 0x1000;
        a0->mUnk_14.mFrameIndex = 0;
        return;
    }
    a0->mUnk_14.mUnk_00 = 0;
    a0->mUnk_14.mUnk_01 = 0;
    a0->mUnk_14.mUnk_02 = 0;
    a0->mUnk_14.mFrameCount = 0;
    a0->mUnk_14.mUnk_06 = 0;
    a0->mUnk_14.mUnk_08 = 0x1000;
    a0->mUnk_14.mFrameIndex = 0;
}

static inline NNSG3dAnmObj *func_020c9518_inline2(struct Unk0207d42cB **a0, NNSG3dRenderObj *a1) {
    NNSG3dAnmObj *v1;
    u32 v2;
    vu32 b0;

    v1 = 0;
    if (a1->mResMdl) {
        v2 = ((a1->mResMdl->mInfo.mNumMat << 1) + 0x1c & ~3);
        v1 = func_020038a8(a0, v2);
        b0 = 0;
        MIi_CpuClear32(b0, v1, v2);
    }
    return v1;
}

static inline void func_020c9518_inline(struct Unk020c93d4 *a0, s32 a1, NNSG3dRenderObj *a2, NNSG3dAnmObj *a3,
                                        NNSG3dResTex *a4) {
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

struct Unk020c93d4 *func_020c9518(struct Unk0207d42cB **a0, s32 a1, s32 a2, NNSG3dRenderObj *a3, NNSG3dResTex *a4) {
    struct Unk020c93d4 *v1;
    NNSG3dAnmObj *v2;
    s32 v3;

    v1 = func_020038a8(a0, (a2 << 5));
    for (v3 = 0; v3 < a2; v3++) {
        v2 = func_020c9518_inline2(a0, a3);
        func_020c9518_inline(&v1[v3], a1, a3, v2, a4);
    }
    return v1;
}

struct Unk020c93d4 *func_020c94ec(struct Unk0207d42cB **a0, s32 a1, NNSG3dRenderObj *a2) {
    return func_020c9518(a0, 0, a1, a2, 0);
}

struct Unk020c93d4 *func_020c94c0(struct Unk0207d42cB **a0, s32 a1, NNSG3dRenderObj *a2, NNSG3dResTex *a3) {
    return func_020c9518(a0, 1, a1, a2, a3);
}

struct Unk020c93d4 *func_020c9494(struct Unk0207d42cB **a0, s32 a1, NNSG3dRenderObj *a2) {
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
        NNS_G3dRenderObjRemoveAnmObj(a0->mUnk_14, a0->mUnk_18);
        NNS_G3dAnmObjInit(a0->mUnk_18, a1, a0->mUnk_14->mResMdl, a0->mUnk_1c);
        NNS_G3dRenderObjAddAnmObj(a0->mUnk_14, a0->mUnk_18);
        func_020c93d4_inline(a0, func_020c95fc_inline(a0->mUnk_18->mResAnm));
        return;
    }
    func_020c93d4_inline(a0, 0);
}

struct Unk02159e28 *func_020c9304(struct Unk0207d42cB **a0) {
    struct Unk02159e28 *v1;

    data_02159e28 = func_020038a8(a0, 0x44);
    data_02159e20 = data_0213cc90.mUnk_18;
    data_0213cc90.mUnk_18 = func_01ffe698;
    NNS_G3dGeSetBuffer((s32 *) data_027c0860);
    data_02159e28->mUnk_00 = func_020ca484(a0);
    data_02159e28->mUnk_08 = 0;
    NNS_GfdInitFrmTexVramManager((u16) ((u32) func_02068bb4() >> 0x11), 1);
    func_0207c55c(&data_02159e28->mUnk_0c);
    NNS_GfdInitFrmPlttVramManager(GX_GetSizeOfTexPltt(), 1);
    NNS_GfdGetFrmPlttVramState(data_02159e28->mUnk_34);
    data_02159e28->mUnk_3c = 0;
    v1 = data_02159e28;
    v1->mUnk_40 = 0;
    return v1;
}

struct Unk0213cc90 *func_020c92d8(void) {
    void (*v1)(NNSG3dRS *, u32);

    v1 = data_02159e20;
    data_02159e28 = 0;
    data_0213cc90.mUnk_18 = v1;
    return &data_0213cc90;
}

void func_020c9250(struct Unk0207d42cB **a0, s32 a1) {
    s32 v1;
    struct Unk020c9250B *v2;

    data_02159e28->mUnk_04 = a1;
    data_02159e28->mUnk_08 = func_020038a8(a0, (a1 << 2));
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
    s32 v2;
    s32 v3;
    struct Unk020c9250B *v1;

    v1 = &data_02159e28->mUnk_08->mUnk_00[a0];
    v3 = (v1->mUnk_00 + (v2 = v1->mUnk_01)) & 0xff;
    v1->mUnk_01 = (v2 + 1) % v1->mUnk_02;
    return v3;
}

void func_020c91a8(void *a0, NNSG3dResFileHeader *a1) {
    data_02159e28->mUnk_3c = func_020ca3a8(a0, a1);
}

void func_020c9180(void *a0, NNSG3dResFileHeader *a1) {
    data_02159e28->mUnk_40 = func_020ca3a8(a0, a1);
}

#pragma define_section DTCM ".dtcm" abs32 RWX
#pragma section DTCM begin
struct Unk027c0860 data_027c0860[1] = {0};

#pragma section DTCM end
