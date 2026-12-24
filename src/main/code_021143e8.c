#include "main/code_021143e8.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_02027884.h"
#include "code_02041bfc.h"
#include "code_0206810c.h"
#include "code_0207353c.h"
#include "code_02073dc4.h"
#include "code_020741cc.h"
#include "code_020742bc.h"
#include "code_02077aa8.h"
#include "code_0207e124.h"
#include "code_02087edc.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "file_open_read_and_seek.h"
#include "main/code_020a8df4.h"
#include "main/code_020ca3a8.h"
#include "main/code_02113760.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources.h"
#include "render_object_resources_2.h"
#include "sound_archive_open_and_lookup.h"

s32 func_02115060(struct Unk02028108 *a0) {
    return data_02131750[func_02028108(a0)];
}

void *func_02115050(void) {
    return data_0215a074;
}

// non-matching: size, frame: 20 bytes smaller (0x80 vs 0x94); 26 words differ (first +0x0)
void func_02114ddc(void) {
    s16 v1;
    FSArchive *v2;
    struct Unk02087e90 *v3;
    s32 v4;
    FSArchive *v5;

    v1 = 0;
    v2 = 0;
    do {
        v3 = &data_0215a074->mUnk_30[v1];
        v4 = (v3->mUnk_0c & 0x10) != 0;
        if (v4 != 0) {
            CancelFile((FSFile *) v3);
            func_02087edc((FSFile *) v3);
        }
        v5 = v3->mUnk_4c;
        if (v5 != 0) {
            ArchiveUnload(v5);
            v3->mUnk_4c = v2;
        }
        v1++;
    } while (v1 < 3);
    data_0215a074 = 0;
}

// non-matching: size: 8 bytes larger (0xa0 vs 0x98); 24 words differ (first +0xc)
s32 func_02114d44(void) {
    s32 v1;
    s32 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    v2 = (s32 *) (&data_0215a074);
    v3 = 0;
    v4 = 0;
    do {
        *(s32 *) ((u8 *) *v2 + (v1 << 2) + 0x19c) = data_0213cd70(0x800, v3, v3);
        v5 = *v2 + (v1 << 2);
        v1++;
        *(s32 *) ((u8 *) v5 + 0x1a8) = data_0213cd78(0x400, v4, v4);
    } while (v1 < 3);
    v6 = *v2;
    *(s32 *) ((u8 *) v6 + 0x1b4) = 1;
    return v6;
}

void func_02114d28(struct Unk02025bfc *a0) {
    func_020ca670((s32) a0, &data_0215a074->mUnk_04);
}

// non-matching: regs: 3 words differ (first +0x90)
void func_02114820(void) {
    struct Unk0215a074B *v1;
    s32 v2;
    struct Unk02114820B *v3;
    NNSG3dResFileHeader *v4;
    struct Unk020741d4 *v5;
    u32 v6;
    u32 v7;
    u32 v8;

    v1 = data_0215a074;
    v2 = v1->mUnk_02;
    if (v2 < 0) {
        return;
    }
    v3 = v1->mUnk_134[v2].mUnk_00;
    if (v3) {
        v4 = v3->mUnk_08;
        v5 = (struct Unk020741d4 *) NNS_G3dGetTex(v4);
        if (v5) {
            v6 = NNS_G3dTexGetRequiredSize((NNSG3dResTex *) v5);
            v7 = NNS_G3dPlttGetRequiredSize((NNSG3dResTex *) v5);
            v8 = (data_0215a074->mUnk_1a8[v2] & 0xffff) << 3;
            data_0215a074->mUnk_19c[v2] =
                (0xffff & (u32) ((data_0215a074->mUnk_19c[v2] & 0xffff) << 3) >> 3) | (v6 >> 4 << 0x10);
            data_0215a074->mUnk_1a8[v2] = (0xffff & (v8 >> 3)) | (v7 >> 3 << 0x10);
            NNS_G3dTexSetTexKey((NNSG3dResTex *) v5, data_0215a074->mUnk_19c[v2], 0);
            func_020741cc(v5, data_0215a074->mUnk_1a8[v2]);
            NNS_G3dTexLoad((NNSG3dResTex *) v5, 1);
            NNS_G3dPlttLoad((NNSG3dResTex *) v5, 1);
            NNS_G3dBindMdlSet(NNS_G3dGetMdlSet(v4), (NNSG3dResTex *) v5);
        }
    }
    data_0215a074->mUnk_02 = -1;
}

void *func_02114684(void (*a0)()) {
    data_0215a074->mUnk_2c = (s32(*)()) a0;
    return a0;
}

s32 func_02114674(s32 a0) {
    return data_0214a224[a0];
}

void func_021145d4(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0);
    a0->mUnk_1f4 = (s32(*)()) func_021143e8;
    a0->mUnk_1f8 = (s32(*)()) func_02114048;
    a0->mUnk_1f0 = (s32(*)()) func_02114528;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 2);
    a0->mUnk_ac = 0x2bc;
    a0->mUnk_f8 = 0x666;
    a0->mUnk_128 = 0x666;
    a0->mUnk_120 = 0x666;
    a0->mUnk_124 = 0x333;
    a0->mUnk_12c = 1;
    a0->mUnk_20 = a0->mUnk_20 | 8;
    a0->mUnk_84 = 0;
    a0->mUnk_86 = 0;
}

void func_02114534(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 2);
    a0->mUnk_1f4 = (s32(*)()) func_021143e8;
    a0->mUnk_1f8 = (s32(*)()) func_02114048;
    a0->mUnk_1f0 = (s32(*)()) func_02114528;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 2);
    a0->mUnk_ac = 0x2bc;
    a0->mUnk_f8 = 0x666;
    a0->mUnk_128 = 0x666;
    a0->mUnk_120 = 0x666;
    a0->mUnk_124 = 0x333;
    a0->mUnk_12c = 1;
    a0->mUnk_20 = a0->mUnk_20 | 8;
    a0->mUnk_84 = 0;
    a0->mUnk_86 = 0;
}

void func_02114528(struct Unk021249c8 *a0) {
    func_020a7460(a0);
}

// non-matching: size, frame: 12 bytes larger (0x14c vs 0x140); 53 words differ (first +0x0)
void func_021143e8(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    void *v6;
    void *v7;
    u8 b0[12];
    u8 b12[12];
    u8 b24[16];

    v1 = *(s16 *) ((u8 *) a0 + 0x90);
    switch (v1) {
        case 0:
            func_020a7460(a0);
            return;
        case 2:
            func_020a7470(a0);
            return;
        case 3:
            *(s32 *) ((u8 *) a0 + 0xa8) = 0;
            return;
        case 1:
            v2 = *(s32 *) ((u8 *) a0 + 0xd0);
            v3 = *(s32 *) ((u8 *) a0 + 0xcc);
            *(s32 *) ((u8 *) b0) = *(s32 *) ((u8 *) a0 + 0xc8);
            *(s32 *) ((u8 *) b0 + 4) = v3;
            *(s32 *) ((u8 *) b0 + 8) = v2;
            v4 = *(s32 *) ((u8 *) a0 + 0xdc);
            v5 = *(s32 *) ((u8 *) a0 + 0xd8);
            *(s32 *) ((u8 *) b12) = *(s32 *) ((u8 *) a0 + 0xd4);
            *(s32 *) ((u8 *) b12 + 4) = v5;
            *(s32 *) ((u8 *) b12 + 8) = v4;
            VEC_CrossProduct((Vec3 *) ((s32) b0), (Vec3 *) ((s32) b12), (Vec3 *) ((s32) b24));
            v6 = (void *) ((s32) b0);
            func_02006a20(v6, v6);
            v7 = (void *) ((s32) b24);
            func_02006a20(v7, v7);
            VEC_CrossProduct((Vec3 *) ((s32) b24), (Vec3 *) ((s32) b0), (Vec3 *) ((s32) b12));
            *(s32 *) ((u8 *) a0 + 0xc8) = *(s32 *) ((u8 *) b0);
            *(s32 *) ((u8 *) a0 + 0xcc) = *(s32 *) ((u8 *) b0 + 4);
            *(s32 *) ((u8 *) a0 + 0xd0) = *(s32 *) ((u8 *) b0 + 8);
            *(s32 *) ((u8 *) a0 + 0xd4) = *(s32 *) ((u8 *) b12);
            *(s32 *) ((u8 *) a0 + 0xd8) = *(s32 *) ((u8 *) b12 + 4);
            *(s32 *) ((u8 *) a0 + 0xdc) = *(s32 *) ((u8 *) b12 + 8);
            *(s32 *) ((u8 *) a0 + 0xe0) = *(s32 *) ((u8 *) b24);
            *(s32 *) ((u8 *) a0 + 0xe4) = *(s32 *) ((u8 *) b24 + 4);
            *(s32 *) ((u8 *) a0 + 0xe8) = *(s32 *) ((u8 *) b24 + 8);
            return;
        case 4:
            func_020a8df4(a0);
            return;
        case 5:
        case 6:
        case 7:
        case 8:
        default:
            return;
    }
}
