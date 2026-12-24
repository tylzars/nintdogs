#include "main/code_020c729c.h"
#include "main/code_020c78f4.h"
#include "archive_memory_load.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02041bfc.h"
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
#include "main/code_020c6858.h"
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

struct Unk02158ac8 data_02158ac8;
char *data_02140d40[9] = {"HO0", "HO1", "HO2", "HO3", "HO4", "HO5", "HO6", "HO7", "HO8"};
char *data_02140d64[9] = {"ninview.narc",  "gametitle.narc", "contact.narc", "compe.narc",  "ogtest.narc",
                          "eyecatch.narc", "objtest.narc",   "agility.narc", "dogshow.narc"};

void func_020c77e0(void *a0, s32 a1) {
    NNSiFndArchiveHeader *v7;
    s32 v1;
    enum { K0 } v2;
    s32 v5;
    u8 *v3;
    s32 v4;
    s32 v6;
    u8 b4[64];
    FSFile b68;

    data_02158ac8.mUnk_00->mUnk_08 = a1;
    v1 = (s32) data_02140d64[a1];
    v2 = K0;
    if (v2 != 0) {
        func_0205ece8(b4, 0x40, "/Scene/%s_%s", v2, v1);
    } else {
        func_0205ece8(b4, 0x40, "/Scene/%s", v1);
    }
    v3 = (u8 *) data_02140d40[a1];
    v4 = 0;
    InitFile(&b68);
    if (FS_OpenFile(&b68, b4) != 0) {
        v5 = b68.mProp.w.mUnk_08 - b68.mProp.w.mUnk_04;
        v6 = (s32) func_02003850(a0, ((v5 + 0xf) & ~0xf) + 0x60, 0x10);
        if (v6 != 0) {
            v7 = (NNSiFndArchiveHeader *) (v6 + 0x60);
            if (v5 == func_02087e70(&b68, v7, v5) && func_0207e154((void *) v6, v3, v7) != 0) {
                v4 = v6;
            }
        }
        FS_CloseFile(&b68);
    }
    data_02158ac8.mUnk_00->mUnk_0c = (FSArchive *) v4;
}

void *func_020c7790(u8 *a0) {
    u8 b4[64];

    func_0205ece8(b4, 0x40, "%s:%s", data_02140d40[data_02158ac8.mUnk_00->mUnk_08], a0);
    return func_0207e0d0(b4);
}

struct Unk02140fe8 *func_020c7740(void) {
    FSArchive *v1;
    struct Unk02140fe8 *v2;

    v1 = data_02158ac8.mUnk_00->mUnk_0c;
    if (v1 != 0) {
        ArchiveUnload(v1);
    }
    data_02158ac8.mUnk_00->mUnk_08 = 0xffff;
    v2 = data_02158ac8.mUnk_00;
    v2->mUnk_0c = 0;
    return v2;
}

struct Unk02140fe8 *func_020c75d0(s32 *a0) {
    FSFile b0;
    struct Unk02140fe8 *v1;
    u32 v2;
    struct Unk02140fe8 *v5;
    struct Unk02140fe8 *v7;
    u8 *v10;
    enum { K0 } v9;
    u32 v4;
    FSFile b68;
    struct Unk02140fe8 *v3;
    u32 v6;

    v1 = func_020038a8(a0, 0x1c);
    if (!v1) {
        return v1;
    }
    v2 = FS_TryLoadTable(0, 0);
    v3 = func_020038a8(a0, v2);
    v1->mUnk_00 = (struct Unk02140fe8 *) v2;
    v1->mUnk_04 = v3;
    v1->mUnk_08 = 0xffff;
    v1->mUnk_0a = 0;
    v1->mUnk_0c = 0;
    v1->mUnk_10 = 0;
    v1->mUnk_14 = 0;
    v1->mUnk_18 = 0;
    FS_TryLoadTable((u32) v1->mUnk_04, (u32) v1->mUnk_00);
    v9 = (s32) "/System/system.ini";
    InitFile(&b0);
    FS_OpenFile(&b0, (u8 *) v9);
    v4 = (b0.mProp.w.mUnk_08 - b0.mProp.w.mUnk_04);
    v5 = func_020038a8(a0, v4);
    func_02087e70(&b0, v5, v4);
    v1->mUnk_14 = v5;
    FS_CloseFile(&b0);
    InitFile(&b68);
    if (FS_OpenFile(&b68, (u8 *) "/System/buildtime.txt") != 0) {
        v6 = (b68.mProp.w.mUnk_08 - b68.mProp.w.mUnk_04);
        v7 = func_020038a8(a0, v6);
        func_02087e70(&b68, v7, v6);
        FS_CloseFile(&b68);
        v1->mUnk_18 = (u8 *) v7;
        v10 = (u8 *) v7;
        while (*v10 != 0xd && *v10 != 0) {
            v10++;
        }
        *v10 = 0;
    } else {
        v1->mUnk_18 = (u8 *) "nazo version";
    }
    data_02158ac8.mUnk_00 = v1;
    return (struct Unk02140fe8 *) &data_02158ac8;
}

struct Unk02140fe8 *func_020c75bc(void) {
    return data_02158ac8.mUnk_00->mUnk_14;
}

void *func_020c74f0(struct Unk0207d42cB **a0, s32 a1) {
    void *v1;
    char *v2;
    enum { K0 } v3;
    u32 v4;
    u8 b4[64];
    FSFile b68;
    const struct Unk02130fb0 *v5;

    v1 = 0;
    InitFile(&b68);
    v5 = &data_02130fb0[a1];
    v2 = v5->mUnk_04;
    if (v2 != 0) {
        v3 = K0;
        if (v3 != 0) {
            func_0205ece8(b4, 0x40, "/Field/%s_%s.nsbmd", v3, v2);
        } else {
            func_0205ece8(b4, 0x40, "/Field/%s.nsbmd", v2);
        }
        if (FS_OpenFile(&b68, b4) != 0) {
            v4 = (b68.mProp.w.mUnk_08 - b68.mProp.w.mUnk_04);
            v1 = func_020038a8((s32 *) a0, v4);
            func_02087e70(&b68, v1, v4);
            FS_CloseFile(&b68);
        }
    }
    return v1;
}

struct Unk0207836c *func_020c744c(struct Unk0207d42cB **a0, s32 a1) {
    const struct Unk02130fb0 *v3;
    u8 b0[64];
    u32 v2;
    struct Unk020c7020Z b64;
    void *v1;

    v1 = 0;
    InitFile(&b64.mUnk_00);
    v3 = &data_02130fb0[a1];
    if (v3->mUnk_08 != 0) {
        func_0205ece8(b0, 0x40, "/Field/%s.nsbmd", v3->mUnk_08);
        if (FS_OpenFile(&b64.mUnk_00, b0) != 0) {
            v2 = (b64.mUnk_00.mProp.w.mUnk_08 - b64.mUnk_00.mProp.w.mUnk_04);
            v1 = func_020038a8((s32 *) a0, v2);
            func_02087e70(&b64.mUnk_00, v1, v2);
            FS_CloseFile(&b64.mUnk_00);
        }
    }
    return v1;
}

void *func_020c739c(struct Unk0207d42cB **a0, s32 a1) {
    void *v1;
    void *v2;
    u32 v3;
    NNSG3dResFileHeader *v4;
    struct Unk020c7020Z b0;

    v1 = 0;
    v2 = 0;
    if (a1 != 0x1b) {
        if (a1 == 0x1f) {
            v2 = "/Field/Fld_Room9.nsbca";
        }
    } else {
        v2 = "/Field/Kennel_1.nsbca";
    }
    if (v2) {
        v1 = 0;
        InitFile(&b0.mUnk_00);
        if (FS_OpenFile(&b0.mUnk_00, v2) != 0) {
            v3 = (b0.mUnk_00.mProp.w.mUnk_08 - b0.mUnk_00.mProp.w.mUnk_04);
            v4 = func_020038a8((s32 *) a0, v3);
            func_02087e70(&b0.mUnk_00, v4, v3);
            FS_CloseFile(&b0.mUnk_00);
            v1 = GetFileEntryByIndex(v4, 0);
        }
    }
    return v1;
}

void *func_020c72e8(struct Unk0207d42cB **a0, s32 a1) {
    const struct Unk02130fb0 *v1;
    void *v2;
    u32 v3;
    NNSG3dResFileHeader *v4;
    u8 b0[64];
    FSFile b64;

    v1 = &data_02130fb0[a1];
    v2 = 0;
    if (v1->mUnk_19 != 0) {
        func_0205ece8(b0, 0x40, "/Field/%s.nsbma", v1->mUnk_04);
        InitFile(&b64);
        if (FS_OpenFile(&b64, b0) != 0) {
            v3 = (b64.mProp.w.mUnk_08 - b64.mProp.w.mUnk_04);
            v4 = func_020038a8((s32 *) a0, v3);
            func_02087e70(&b64, v4, v3);
            FS_CloseFile(&b64);
            v2 = GetFileEntryByIndex(v4, 0);
        }
    }
    return v2;
}

void func_020c729c(u8 *a0, s32 a1, s32 a2, s32 a3) {
    func_0205ece8(a0, a1, "%s", data_02130384[a2].mUnk_00);
    a0[4] = a0[4] + a3;
}
