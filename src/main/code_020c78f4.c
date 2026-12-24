#include "main/code_020c78f4.h"
#include "main/code_020c6858.h"
#include "archive_memory_load.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02071e20.h"
#include "code_02073dc4.h"
#include "code_020741cc.h"
#include "code_020742bc.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0207e154.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "frame_heap_create_allocate_and_free.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c665c.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources.h"
#include "render_object_resources_2.h"
#include "rom_archive_init_and_callbacks.h"
#include "sound_archive_open_and_lookup.h"
#include "main/data_02130fb0.h"

static inline s32 func_020c7c48_inline(const FSFile *a0) {
    return (a0->mStat & 1) ? 1 : 0;
}

static inline s32 func_020c7c48_inline2(FSFile *a0) {
    return (a0->mStat & 0x10) ? 1 : 0;
}

void func_020c7c48(struct Unk020c7c48W *a0) {
    s16 v2;
    struct Unk020c7c48 *v1;
    s32 (*v7)();
    s32 v6;
    void *v10;
    FSFile *v3;
    s32 (*v8)();
    void *v9;

    v1 = a0->mUnk_c0;
    v2 = 0;
    do {
        if (v1->mUnk_02 == 1) {
            v3 = &v1->mUnk_04[v1->mUnk_00 ^ 1]->mUnk_5000;
            if (func_020c7c48_inline(v3) == 0) {
                if (func_020c7c48_inline2(v3) != 0) {
                    FS_CloseFile(v3);
                }
                v1->mUnk_02 = 2;
            }
        }
        v2++;
        v1++;
    } while (v2 < 6);
    v6 = a0->mUnk_00;
    switch (v6) {
        case 1:
            func_020c7e18(a0);
            return;
        case 2:
            if (a0->mUnk_c0[0].mUnk_02 == 2) {
                a0->mUnk_00 = 3;
            }
            return;
        case 3:
            a0->mUnk_00 = 4;
            a0->mUnk_94 = func_020caa6c(a0->mUnk_70, a0->mUnk_80, &a0->mUnk_98);
            func_020ca4f4((struct Unk020ca4f4 *) &a0->mUnk_48, a0->mUnk_94);
            v7 = a0->mUnk_74;
            if (v7 == 0) {
                return;
            }
            v7(a0, 0);
            return;
        case 5:
            a0->mUnk_00 = 0;
            v8 = a0->mUnk_74;
            if (v8 != 0) {
                v8(a0, 1);
            }
            func_020ca4b8(&a0->mUnk_48, a0->mUnk_94);
            a0->mUnk_94 = 0;
            a0->mUnk_88 = 0;
            a0->mUnk_8c = 0;
            a0->mUnk_90 = 0;
            a0->mUnk_7a = 0xffff;
            v9 = a0->mUnk_70;
            if (a0->mUnk_6c != v9) {
                NNS_FndFreeByStateToFrmHeap((NNSFndHeapHandle) v9, 0x44464357);
            }
            NNS_FndFreeByStateToFrmHeap((NNSFndHeapHandle) a0->mUnk_6c, 0x4446434d);
            v10 = a0->mUnk_70;
            if (a0->mUnk_6c != v10) {
                NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) v10, 0x44464357);
            }
            NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) a0->mUnk_6c, 0x4446434d);
            return;
        case 0:
        case 4:
        default:
            return;
    }
}

NNSG3dResMdlSet *func_020c7bb0(struct Unk020c7c48W *a0) {
    s32 v1;
    NNSG3dResFileHeader *v2;
    void *v3;
    NNSG3dResMdlSet *v4;

    v1 = a0->mUnk_02;
    if ((v1 & 1) == 0) {
        return (NNSG3dResMdlSet *) v1;
    }
    a0->mUnk_02 = v1 & ~1;
    v2 = a0->mUnk_98.mUnk_08;
    v3 = NNS_G3dGetTex(v2);
    if (v3 != 0) {
        NNS_G3dTex4x4GetRequiredSize(v3);
        NNS_G3dPlttGetRequiredSize(v3);
        NNS_G3dTexSetTexKey(v3, 0, a0->mUnk_b0);
        func_020741cc(v3, a0->mUnk_b8);
        NNS_G3dTexLoad(v3, 1);
        NNS_G3dPlttLoad(v3, 1);
    }
    v4 = NNS_G3dGetMdlSet(v2);
    if (v3 == 0) {
        return v4;
    }
    return (NNSG3dResMdlSet *) NNS_G3dBindMdlSet(v4, v3);
}

s32 func_020c7b00(struct Unk020c7c48W *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    u8 b0[64];

    v1 = 0;
    func_020c722c(b0, 0x40, a1, a2);
    if (FS_OpenFile(&a0->mUnk_04, b0) != 0) {
        v2 = a0->mUnk_04.mProp.w.mUnk_08 - a0->mUnk_04.mProp.w.mUnk_04;
        v3 = (s32) func_02003850((s32 *) a0->mUnk_6c, ((v2 + 0xf) & ~0xf) + 0x60, 0x10);
        func_02087e80(&a0->mUnk_04, (void *) (v3 + 0x60), v2);
        a0->mUnk_84 = (FSArchive *) v3;
        a0->mUnk_7a = a1;
        a0->mUnk_7c = a2;
        a0->mUnk_00 = 1;
        func_01ffde40(a0, 0, 0);
        v1 = 1;
    }
    return v1;
}

s32 func_020c7ae4(struct Unk020c7c48W *a0, s32 a1) {
    return a0->mUnk_c0[(s16) a1].mUnk_02 == 2;
}

void func_020c7ab8(void *a0, s32 a1) {
    struct Unk020c7c48 *v1;

    v1 = &((struct Unk020c7c48W *) a0)->mUnk_c0[(s16) a1];
    if (v1->mUnk_02 == 2) {
        v1->mUnk_00 = v1->mUnk_00 ^ 1;
        v1->mUnk_02 = 0;
    }
}

void func_020c7a6c(void *a0, s32 a1) {
    struct Unk020c7c48W *v1;
    struct Unk020c7c48 *v2;
    struct Unk02158accB *v3;

    v1 = a0;
    v2 = &v1->mUnk_c0[(s16) a1];
    v3 = v2->mUnk_04[v2->mUnk_00];
    if (!v3) {
        return;
    }
    v3->mUnk_5046 = v3->mUnk_5046 - 1;
    if (v3->mUnk_5046 <= 0) {
        v3->mUnk_5044 = 0xffff;
    }
}

void *func_020c7a3c(void *a0, s32 a1) {
    struct Unk020c7c48W *v1;
    struct Unk020c7c48 *v2;

    v1 = a0;
    v2 = &v1->mUnk_c0[(s16) a1];
    return GetFileEntryByIndex((NNSG3dResFileHeader *) v2->mUnk_04[v2->mUnk_00 ^ 1], 0);
}

u32 func_020c7a14(FSFile *a0, FSFileID a1) {
    return OpenFileFast(a0, a1);
}

void *func_020c79a0(struct Unk0207d42cB **a0, u8 *a1) {
    void *v1;
    u32 v2;
    struct Unk020c7020Z b0;

    v1 = 0;
    InitFile(&b0.mUnk_00);
    if (FS_OpenFile(&b0.mUnk_00, a1) != 0) {
        v2 = (b0.mUnk_00.mProp.w.mUnk_08 - b0.mUnk_00.mProp.w.mUnk_04);
        v1 = func_020038a8((s32 *) a0, v2);
        func_02087e70(&b0.mUnk_00, v1, v2);
        FS_CloseFile(&b0.mUnk_00);
    }
    return v1;
}

FSArchive *func_020c78f4(void *a0, void *a1, u8 *a2) {
    NNSiFndArchiveHeader *v4;
    FSArchive *v1;
    u8 *v3;
    s32 v2;
    struct Unk020c7020Z b0;

    v1 = 0;
    InitFile(&b0.mUnk_00);
    if (FS_OpenFile(&b0.mUnk_00, a2) != 0) {
        v2 = b0.mUnk_00.mProp.w.mUnk_08 - b0.mUnk_00.mProp.w.mUnk_04;
        v3 = func_02003850(a0, ((v2 + 0xf) & ~0xf) + 0x60, 0x10);
        if (v3 != 0) {
            v4 = (NNSiFndArchiveHeader *) (v3 + 0x60);
            if (v2 == func_02087e70(&b0.mUnk_00, v4, v2) && func_0207e154(v3, a1, v4) != 0) {
                v1 = (FSArchive *) v3;
            }
        }
        FS_CloseFile(&b0.mUnk_00);
    }
    return v1;
}
