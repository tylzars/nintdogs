#include "main/code_020c729c.h"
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
#include "frame_heap_create_allocate_and_free.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c665c.h"
#include "main/code_020c7e18.h"
#include "main/code_020ca3a8.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources.h"
#include "render_object_resources_2.h"
#include "rom_archive_init_and_callbacks.h"
#include "sound_archive_open_and_lookup.h"

const struct Unk02130fb0 data_02130fb0[32] = {
    {0x5aa, "Fld_Room1", "Fld_Room1_vr", "Fld_Room1", 0, 0x13000, 0, 0, 0},
    {0x5ab, "Fld_Room2", "Fld_Room2_vr", "Fld_Room2", 0, 0x13000, 0, 0, 0},
    {0x5ac, "Fld_Room3", "Fld_Room3_vr", "Fld_Room3", 0, 0x13000, 0, 0, 0},
    {0x5ad, "Fld_Room4", "Fld_Room4_vr", "Fld_Room4", 0, 0x13000, 0, 0, 0},
    {0x5ae, "Fld_Room5", "Fld_Room5_vr", "Fld_Room5", 0, 0x13000, 0, 0, 0},
    {0x5af, "Fld_Room6", "Fld_Room6_vr", "Fld_Room6", 0, 0x13000, 0, 0, 0},
    {0x5b1, "Fld_Room7", "Fld_Room7_vr", "Fld_Room7", 0, 0x13000, 0, 0, 2},
    {0x5b0, "Fld_Room8", "Fld_Room8_vr", "Fld_Room8", 0, 0x13000, 0, 0, 0},
    {-0x1, "GP_Park1", "GP_beginner_vr", "GP_Park1", "GP_Park1_End", 0x32000, 1, 0, 1},
    {-0x1, "GP_Park2", "GP_Park2_vr", "GP_Park1", "GP_Park1_End", 0x32000, 1, 1, 1},
    {-0x1, "GP_Park3", "GP_Park_vr", "GP_Park1", "GP_Park1_End", 0x32000, 1, 1, 1},
    {-0x1, "GP_Park4", "GP_Park_vr", "GP_Park1", "GP_Park1_End", 0x32000, 1, 1, 1},
    {-0x1, "GP_Park5", "GP_Park5_vr", "GP_Park1", "GP_Park1_End", 0x32000, 1, 1, 1},
    {-0x1, "GP_Arena1", "GP_beginner_vr", 0, "GP_Arena1_End", 0x64000, 0, 0, 1},
    {-0x1, "GP_Arena2", 0, 0, "GP_Arena1_End", 0x64000, 0, 0, 2},
    {-0x1, "GP_Arena3", 0, 0, "GP_Arena1_End", 0x64000, 0, 0, 2},
    {-0x1, "GP_Arena4", 0, 0, "GP_Arena1_End", 0x64000, 0, 0, 2},
    {-0x1, "GP_Arena5", 0, 0, "GP_Arena1_End", 0x64000, 0, 0, 2},
    {-0x1, "GP_theater1", "GP_beginner_vr", "GP_theater1", "GP_theater1_End", 0x7800, 0, 0, 1},
    {-0x1, "GP_theater2", 0, "GP_theater1", "GP_theater1_End", 0x7800, 0, 0, 2},
    {-0x1, "GP_theater3", 0, "GP_theater1", "GP_theater1_End", 0x7800, 0, 0, 2},
    {-0x1, "GP_theater4", 0, "GP_theater1", "GP_theater1_End", 0x7800, 0, 0, 2},
    {-0x1, "GP_theater5", 0, "GP_theater1", "GP_theater1_End", 0x7800, 0, 0, 2},
    {-0x1, 0, 0, 0, 0, 0x0, 0, 0, 0},
    {-0x1, 0, 0, "Sanpo_col", 0, 0x13000, 1, 0, 1},
    {-0x1, "Fld_Park2", "Fld_park2_vr", "Fld_Park2", 0, 0x13000, 1, 1, 1},
    {-0x1, "Fld_Park1", "Fld_park_vr", "Fld_Park1", 0, 0x32000, 1, 1, 1},
    {-0x1, "Kennel_1", 0, "Room_col", 0, 0x3c000, 0, 0, 1},
    {-0x1, "Bath_Room", "Bath_Room_vr", "Bath_col", 0, 0x13000, 0, 0, 0},
    {-0x1, "Kennel_2", "Kennel_2_vr", "Kennel_2", 0, 0x13000, 1, 1, 1},
    {-0x1, 0, 0, "Room_col", 0, 0x13000, 1, 0, 2},
    {0x5b2, "Fld_Room9", "Fld_Room9_vr", "Fld_Room9", 0, 0x13000, 1, 0, 2},
};

char *data_02140d40[9] = {"HO0", "HO1", "HO2", "HO3", "HO4", "HO5", "HO6", "HO7", "HO8"};
char *data_02140d64[9] = {"ninview.narc",  "gametitle.narc", "contact.narc", "compe.narc",  "ogtest.narc",
                          "eyecatch.narc", "objtest.narc",   "agility.narc", "dogshow.narc"};
u8 data_02140f44[4] = "%s";
u8 data_02140f48[16] = "/Field/%s.nsbma";
u8 data_02140f58[24] = "/Field/Kennel_1.nsbca";
u8 data_02140f70[24] = "/Field/Fld_Room9.nsbca";
u8 data_02140f88[16] = "/Field/%s.nsbmd";
u8 data_02140f98[20] = "/Field/%s_%s.nsbmd";
u8 data_02140fac[16] = "/Field/%s.nsbmd";
u8 data_02140fbc[20] = "/System/system.ini";
u8 data_02140fd0[24] = "/System/buildtime.txt";
u8 data_02140fe8[16] = "nazo version";
u8 data_02140ff8[8] = "%s:%s";
u8 data_02141000[16] = "/Scene/%s_%s";
u8 data_02141010[12] = "/Scene/%s";

static inline s32 func_020c7c48_inline(const struct Unk020c7c48Z *a0) {
    return (a0->mUnk_0c & 1) ? 1 : 0;
}

static inline s32 func_020c7c48_inline2(struct Unk020c7c48Z *a0) {
    return (a0->mUnk_0c & 0x10) ? 1 : 0;
}

void func_020c7c48(struct Unk020c7c48W *a0) {
    s16 v2;
    struct Unk020c7c48X *v1;
    s32 (*v7)();
    s32 v6;
    void *v10;
    struct Unk020c7c48Z *v3;
    s32 (*v8)();
    void *v9;

    v1 = &a0->mUnk_c0;
    v2 = 0;
    do {
        if (v1->mUnk_02 == 1) {
            v3 = &v1->mUnk_04[v1->mUnk_00 ^ 1]->mUnk_5000;
            if (func_020c7c48_inline(v3) == 0) {
                if (func_020c7c48_inline2(v3) != 0) {
                    FS_CloseFile((FSFile *) v3);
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
            if (a0->mUnk_c0.mUnk_02 == 2) {
                a0->mUnk_00 = 3;
            }
            return;
        case 3:
            a0->mUnk_00 = 4;
            a0->mUnk_94 = func_020caa6c(a0->mUnk_70, a0->mUnk_80, a0->mUnk_98);
            func_020ca4f4((struct Unk020ca4f4 *) a0->mUnk_48, a0->mUnk_94);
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
            func_020ca4b8((struct Unk020ca4b8 *) a0->mUnk_48, a0->mUnk_94);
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

NNSG3dResMdlSet *func_020c7bb0(struct Unk020c7b00 *a0) {
    s32 v1;
    NNSG3dResFileHeader *v2;
    void *v3;
    NNSG3dResMdlSet *v4;

    v1 = a0->mUnk_02;
    if ((v1 & 1) == 0) {
        return (NNSG3dResMdlSet *) v1;
    }
    a0->mUnk_02 = v1 & ~1;
    v2 = a0->mUnk_a0;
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

s32 func_020c7b00(struct Unk020c7b00 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    u8 b0[64];

    v1 = 0;
    func_020c722c(b0, 0x40, a1, a2);
    if (FS_OpenFile((FSFile *) a0->mUnk_04, b0) != 0) {
        v2 = a0->mUnk_28 - a0->mUnk_24;
        v3 = (s32) func_02003850((s32 *) a0->mUnk_6c, ((v2 + 0xf) & ~0xf) + 0x60, 0x10);
        func_02087e80(a0->mUnk_04, (void *) (v3 + 0x60), v2);
        a0->mUnk_84 = v3;
        a0->mUnk_7a = a1;
        a0->mUnk_7c = a2;
        a0->mUnk_00 = 1;
        func_01ffde40(a0, 0, 0);
        v1 = 1;
    }
    return v1;
}

s32 func_020c7ae4(struct Unk020c7b00 *a0, s32 a1) {
    return (&a0->mUnk_c0)[(s16) a1].mUnk_02 == 2;
}

void func_020c7ab8(void *a0, s32 a1) {
    struct Unk020c7c48 *v1;

    v1 = &(&((struct Unk020c7b00 *) a0)->mUnk_c0)[(s16) a1];
    if (v1->mUnk_02 == 2) {
        v1->mUnk_00 = v1->mUnk_00 ^ 1;
        v1->mUnk_02 = 0;
    }
}

void func_020c7a6c(void *a0, s32 a1) {
    struct Unk020c7b00 *v1;
    struct Unk020c7c48 *v2;
    struct Unk02158accB *v3;

    v1 = a0;
    v2 = &(&v1->mUnk_c0)[(s16) a1];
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
    struct Unk020c7b00 *v1;
    struct Unk020c7c48 *v2;

    v1 = a0;
    v2 = &(&v1->mUnk_c0)[(s16) a1];
    return GetFileEntryByIndex((NNSG3dResFileHeader *) v2->mUnk_04[v2->mUnk_00 ^ 1], 0);
}

u32 func_020c7a14(FSFile *a0, FSFileID a1) {
    return OpenFileFast(a0, a1);
}

struct Unk02081174 *func_020c79a0(struct Unk0207d42cB **a0, u8 *a1) {
    struct Unk02081174 *v1;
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

struct Unk020ff1b4Y *func_020c78f4(void *a0, void *a1, u8 *a2) {
    NNSiFndArchiveHeader *v4;
    struct Unk020ff1b4Y *v1;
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
                v1 = (struct Unk020ff1b4Y *) v3;
            }
        }
        FS_CloseFile(&b0.mUnk_00);
    }
    return v1;
}

void func_020c77e0(s32 *a0, s32 a1) {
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
        func_0205ece8(b4, 0x40, data_02141000, v2, v1);
    } else {
        func_0205ece8(b4, 0x40, data_02141010, v1);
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

    func_0205ece8(b4, 0x40, data_02140ff8, data_02140d40[data_02158ac8.mUnk_00->mUnk_08], a0);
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
    v9 = (s32) data_02140fbc;
    InitFile(&b0);
    FS_OpenFile(&b0, (u8 *) v9);
    v4 = (b0.mProp.w.mUnk_08 - b0.mProp.w.mUnk_04);
    v5 = func_020038a8(a0, v4);
    func_02087e70(&b0, v5, v4);
    v1->mUnk_14 = v5;
    FS_CloseFile(&b0);
    InitFile(&b68);
    if (FS_OpenFile(&b68, data_02140fd0) != 0) {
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
        v1->mUnk_18 = data_02140fe8;
    }
    data_02158ac8.mUnk_00 = v1;
    return &data_02158ac8;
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
            func_0205ece8(b4, 0x40, data_02140f98, v3, v2);
        } else {
            func_0205ece8(b4, 0x40, data_02140fac, v2);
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
        func_0205ece8(b0, 0x40, data_02140f88, v3->mUnk_08);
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
            v2 = data_02140f70;
        }
    } else {
        v2 = data_02140f58;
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
        func_0205ece8(b0, 0x40, data_02140f48, v1->mUnk_04);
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
    func_0205ece8(a0, a1, data_02140f44, data_02130384[a2].mUnk_00);
    a0[4] = a0[4] + a3;
}
