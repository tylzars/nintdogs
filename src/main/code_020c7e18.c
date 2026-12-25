#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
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
#include "code_02061db0.h"
#include "code_02071e20.h"
#include "code_02073dc4.h"
#include "code_020741cc.h"
#include "code_020742bc.h"
#include "code_02077aa8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0207e154.h"
#include "code_0207e670.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "frame_heap_create_allocate_and_free.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources_2.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "sound_archive_open_and_lookup.h"
#include "main/data_0212c9dc.h"

char *data_0214101c = "DFC";

s32 data_02158ad0;
struct Unk02158accB *data_02158acc;
FSFileID data_02158ad4[0x267];

void func_020c82a0(void) {
    u16 v1;
    const struct DogAnimData *v3;
    FSFileID *v4;
    char b0[132];

    if (data_02158ad0 != 0) {
        return;
    }
    for (v1 = 0; v1 < 0x267; v1++) {
        v4 = &data_02158ad4[v1];
        v3 = &data_0212c9dc[v1];
        if (v3->mIsInArchive == 0) {
            snprintf(b0, 0x80, "/Dog/Anm/Load/%s.nsbca", v3->mFileName);
            ConvertPathToFileID(v4, b0);
        }
    }
    data_02158ad0 = 1;
}

void func_020c829c(void) {}

void func_020c81b8(NNSFndHeapHandle a0, s32 a1) {
    struct Unk02158accB *v1;
    s16 v2;
    struct Unk02158accB *v4;
    struct Unk02158accB *v6;

    v1 = HeapAlloc(a0, 8);
    v1->mUnk_00 = (a1 << 2) + 1;
    v1->mUnk_04 = HeapAlloc(a0, (v1->mUnk_00 * sizeof(struct Unk02158accB)));
    for (v2 = 0; v2 < v1->mUnk_00; v2++) {
        v4 = v1->mUnk_04;
        v6 = &v4[v2];
        {
            vu32 b0 = 0;
            MIi_CpuClearFast(b0, v6, 0x5000);
        }
        InitFile(&v6->mUnk_5000);
        v6->mUnk_5044 = 0xffff;
        v6->mUnk_5046 = 0;
    }
    data_02158acc = v1;
    func_020066f0(0xc, func_020c829c);
}

struct Unk02158accB **func_020c81a4(void) {
    data_02158acc = 0;
    return &data_02158acc;
}

struct Unk020c7c48W *func_020c8068(void *a0, s32 *a1, s32 a2, s32 a3) {
    struct Unk020c7c48W *v1;
    s16 v2;
    struct Unk02158accB *v4;
    s32 v6;
    void *v8;
    struct Unk020c7c48 *v3;

    v1 = HeapAlloc(a0, 0x108);
    v1->mUnk_00 = 0;
    v1->mUnk_02 = 0;
    InitFile(&v1->mUnk_04);
    InitGroupNode(&v1->mUnk_48);
    v1->mUnk_6c = CreateFrmHeapFromFront(a0, 0x12800);
    if (a1 == 0) {
        v1->mUnk_70 = v1->mUnk_6c;
    } else {
        v1->mUnk_70 = CreateFrmHeapFromFront(a1, 0xa28);
    }
    v1->mUnk_74 = 0;
    v1->mUnk_78 = a3;
    v1->mUnk_7a = 0xffff;
    v1->mUnk_80 = a2;
    v1->mUnk_84 = 0;
    v1->mUnk_88 = 0;
    v1->mUnk_8c = 0;
    v1->mUnk_90 = 0;
    v1->mUnk_94 = 0;
    InitModelRes(&v1->mUnk_98);
    v1->mUnk_b0 = 0;
    v1->mUnk_b4 = 0;
    v1->mUnk_b8 = 0;
    v1->mUnk_bc = 0;
    v3 = v1->mUnk_c0;
    v4 = 0;
    for (v2 = 0; v2 < 6; v2++) {
        v3->mUnk_00 = 1;
        v3->mUnk_02 = 0;
        for (v6 = 0; v6 < 2; v6++) {
            v3->mUnk_04[v6] = v4;
        }
        v3++;
    }
    v8 = v1->mUnk_70;
    if (v1->mUnk_6c != v8) {
        NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) v8, 0x44464357);
    }
    NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) v1->mUnk_6c, 0x4446434d);
    return v1;
}

void func_020c8050(void *a0, struct DogObject *a1) {
    struct Unk020c7c48W *v1;

    v1 = a0;
    func_020ca670(a1, &v1->mUnk_48);
}

s32 func_020c8000(struct Unk020c7c48W *a0) {
    s32 v1;

    a0->mUnk_b0 = NNS_GfdDefaultFuncAllocTexVram(0x4a00, 1, 0);
    v1 = NNS_GfdDefaultFuncAllocPlttVram(0x2c00, 0, 0);
    a0->mUnk_b8 = v1;
    return v1;
}

s32 func_020c7fa4(struct Unk020c7c48W *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = 0;
    if (a1 != 0xffff) {
        v1 = StartDogArcLoad(a0, a1, a2);
        do {
            UpdateDogLoader(a0);
            OS_WaitIrq(1, 1);
            UploadDogModelTex(a0);
        } while (a0->mUnk_00 != 4);
    }
    return v1;
}

s32 func_020c7f84(struct Unk020c7c48W *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_00 == 4) {
        v1 = 1;
        a0->mUnk_00 = 5;
    }
    return v1;
}

s32 func_020c7e18(struct Unk020c7c48W *a0) {
    s32 v1;
    NNSiFndArchiveHeader *v2;
    s32 v3;
    u8 b4[16];
    char b20[64];

    v1 = (a0->mUnk_04.mStat & 1) != 0;
    if (v1 != 0) {
        return v1;
    }
    v2 = (NNSiFndArchiveHeader *) ((u8 *) a0->mUnk_84 + 0x60);
    FS_CloseFile(&a0->mUnk_04);
    ArchiveLoadFromMemory(a0->mUnk_84, data_0214101c, v2);
    BuildDogArcCode(b4, 0x10, a0->mUnk_7a, a0->mUnk_7c);
    snprintf(b20, 0x40, "%s:%s.nsbmd", data_0214101c, b4);
    SetModelRes(&a0->mUnk_98, ArchiveFileGetAddress(b20));
    snprintf(b20, 0x40, "%s:%s.bncl", data_0214101c, b4);
    a0->mUnk_88 = ArchiveFileGetAddress(b20);
    snprintf(b20, 0x40, "%s:%s.nce.bncd", data_0214101c, b4);
    a0->mUnk_8c = ArchiveFileGetAddress(b20);
    snprintf(b20, 0x40, "%s:%s.NCLR", data_0214101c, b4);
    a0->mUnk_90 = func_02006b68(ArchiveFileGetAddress(b20));
    ArchiveUnload(a0->mUnk_84);
    a0->mUnk_84 = 0;
    a0->mUnk_b4 = 0;
    a0->mUnk_bc = 0;
    a0->mUnk_00 = 3;
    v3 = a0->mUnk_02 | 1;
    a0->mUnk_02 = v3;
    return v3;
}
