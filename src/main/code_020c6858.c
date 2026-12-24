#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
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
#include "main/data_02130384.h"
#include "code_02085d14.h"
#include "code_02089a4c.h"
#include "code_02094890.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209be34.h"
#include "code_0209d0ac.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cfe78.h"
#include "screen_data_unpack.h"
#include "main/data_021294e4.h"
#include "main/data_02131330.h"
#include "main/data_0212c9dc.h"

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

char data_02140c58[] = "M_C";
char data_02140c68[] = "O_G";
char data_02140c6c[] = "O_B";
char data_02140c70[] = "O_H";
char data_02140c84[] = "O_C";
char data_02140c88[] = "M_B";
char data_02140c8c[] = "M_A";
char data_02140c90[] = "O_A";
char data_02140c94[] = "W_D";
char data_02140c98[] = "O_F";
char data_02140c9c[] = "W_C";
char data_02140ca0[] = "W_B";
char data_02140ca4[] = "O_E";
char data_02140cac[] = "W_A";
char data_02140cb0[] = "M_D";
char data_02140cb4[] = "O_D";
char *data_02140d88[16] = {
    data_02140c90, data_02140c8c, data_02140c88, data_02140c58, data_02140cb0, data_02140cac,
    data_02140ca0, data_02140c9c, data_02140c94, data_02140c6c, data_02140c84, data_02140cb4,
    data_02140ca4, data_02140c98, data_02140c68, data_02140c70,
};
u8 data_02140dc8[] = "/NPC/kenneldog_%d_2.dog";
u8 data_02140de0[] = "/NPC/kenneldog_%d.sci";
u8 data_02140df8[] = "/NPC/npcdog_%d_%d.dog";
u8 data_02140e10[] = "NDI";
u8 data_02140e14[] = "%s";
u8 data_02140e18[] = "/DogIconArc/%s.narc";
u8 data_02140e2c[] = "%s:%s.bncl";
u8 data_02140e38[] = "%s:%s.nce.bncd";
u8 data_02140e48[] = "%s:%s.NCLR";
u8 data_02140e54[] = "FCE";
u8 data_02140e58[] = "/OwnerIcon/%s.narc";
u8 data_02140e6c[] = "%s:%s.bncl";
u8 data_02140e78[] = "%s:fs_%s.nce.bncd";
u8 data_02140e8c[] = "%s:fs_%s.NCLR";
u8 data_02140e9c[] = "/Debug/col_b.nsbmd";
u8 data_02140eb0[] = "/Debug/col_a.nsbmd";
u8 data_02140ec4[] = "DKP:%s";
u8 data_02140ecc[] = "/Dog/Anm/Keep.narc";
u8 data_02140ee0[] = "DKP";
u8 data_02140ee4[] = "/Dog/Model/Tan_model.nsbmd";
u8 data_02140f00[] = "/Shadow/Dg_shadow.nsbmd";
u8 data_02140f18[] = "/Dog/Anm/Load/%s.nsbca";
u8 data_02140f30[] = "%s";
u8 data_02140f34[] = "/DogArc/%s.narc";

void func_020c722c(u8 *a0, s32 a1, s32 a2, s32 a3) {
    u8 b0[16];

    func_0205ece8(b0, 0x10, data_02140f30, data_02130384[a2].mUnk_00);
    b0[4] = b0[4] + a3;
    func_0205ece8(a0, a1, data_02140f34, b0);
}

void *func_020c7184(struct Unk0207d42cB **a0, s32 a1) {
    void *v1;
    u32 v2;
    NNSG3dResFileHeader *v3;
    u8 b0[128];
    FSFile b128;

    func_0205ece8(b0, 0x80, data_02140f18, data_0212c9dc[a1].mUnk_00);
    v1 = 0;
    InitFile(&b128);
    if (FS_OpenFile(&b128, b0) != 0) {
        v2 = (b128.mProp.w.mUnk_08 - b128.mProp.w.mUnk_04);
        v3 = func_020038a8((s32 *) a0, v2);
        func_02087e70(&b128, v3, v2);
        FS_CloseFile(&b128);
        v1 = GetFileEntryByIndex(v3, 0);
    }
    return v1;
}

NNSG3dResFileHeader *func_020c710c(struct Unk0207d42cB **a0) {
    void *v1;
    u32 v2;
    struct Unk020c7020Z b0;
    enum { K0 } v3;

    v3 = (s32) data_02140f00;
    v1 = 0;
    InitFile(&b0.mUnk_00);
    if (FS_OpenFile(&b0.mUnk_00, (u8 *) v3) != 0) {
        v2 = (b0.mUnk_00.mProp.w.mUnk_08 - b0.mUnk_00.mProp.w.mUnk_04);
        v1 = func_020038a8((s32 *) a0, v2);
        func_02087e70(&b0.mUnk_00, v1, v2);
        FS_CloseFile(&b0.mUnk_00);
    }
    return v1;
}

void *func_020c7094(struct Unk0207d42cB **a0) {
    void *v1;
    u32 v2;
    struct Unk020c7020Z b0;
    enum { K0 } v3;

    v3 = (s32) data_02140ee4;
    v1 = 0;
    InitFile(&b0.mUnk_00);
    if (FS_OpenFile(&b0.mUnk_00, (u8 *) v3) != 0) {
        v2 = (b0.mUnk_00.mProp.w.mUnk_08 - b0.mUnk_00.mProp.w.mUnk_04);
        v1 = func_020038a8((s32 *) a0, v2);
        func_02087e70(&b0.mUnk_00, v1, v2);
        FS_CloseFile(&b0.mUnk_00);
    }
    return v1;
}

NNSG3dResFileHeader *func_020c7020(struct Unk0207d42cB **a0, u8 *a1) {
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

void *func_020c6f9c(struct Unk0207d42cB **a0, u8 *a1) {
    void *v1;
    u32 v2;
    NNSG3dResFileHeader *v3;
    struct Unk020c7020Z b0;

    v1 = 0;
    InitFile(&b0.mUnk_00);
    if (FS_OpenFile(&b0.mUnk_00, a1) != 0) {
        v2 = (b0.mUnk_00.mProp.w.mUnk_08 - b0.mUnk_00.mProp.w.mUnk_04);
        v3 = func_020038a8((s32 *) a0, v2);
        func_02087e70(&b0.mUnk_00, v3, v2);
        FS_CloseFile(&b0.mUnk_00);
        v1 = GetFileEntryByIndex(v3, 0);
    }
    return v1;
}

void func_020c6edc(s32 *a0) {
    NNSiFndArchiveHeader *v4;
    enum { K1 } v6;
    enum { K0 } v5;
    s32 v1;
    s32 v2;
    s32 v3;
    FSFile b0;

    v5 = (s32) data_02140ecc;
    v6 = (s32) data_02140ee0;
    v1 = 0;
    InitFile(&b0);
    if (FS_OpenFile(&b0, (u8 *) v5) != 0) {
        v2 = b0.mProp.w.mUnk_08 - b0.mProp.w.mUnk_04;
        v3 = (s32) func_02003850(a0, ((v2 + 0xf) & ~0xf) + 0x60, 0x10);
        if (v3 != 0) {
            v4 = (NNSiFndArchiveHeader *) (v3 + 0x60);
            if (v2 == func_02087e70(&b0, v4, v2) && func_0207e154((void *) v3, (u8 *) v6, v4) != 0) {
                v1 = v3;
            }
        }
        FS_CloseFile(&b0);
    }
    data_02158ac8.mUnk_00->mUnk_10 = (FSArchive *) v1;
}

void *func_020c6ea0(u8 *a0) {
    u8 b0[68];

    func_0205ece8(b0, 0x40, data_02140ec4, a0);
    return GetFileEntryByIndex(func_0207e0d0(b0), 0);
}

struct Unk02140fe8 *func_020c6e68(void) {
    struct Unk02140fe8 *v1;

    ArchiveUnload(data_02158ac8.mUnk_00->mUnk_10);
    v1 = data_02158ac8.mUnk_00;
    v1->mUnk_10 = 0;
    return v1;
}

NNSG3dResFileHeader *func_020c6df0(struct Unk0207d42cB **a0) {
    void *v1;
    u32 v2;
    struct Unk020c7020Z b0;
    enum { K0 } v3;

    v3 = (s32) data_02140eb0;
    v1 = 0;
    InitFile(&b0.mUnk_00);
    if (FS_OpenFile(&b0.mUnk_00, (u8 *) v3) != 0) {
        v2 = (b0.mUnk_00.mProp.w.mUnk_08 - b0.mUnk_00.mProp.w.mUnk_04);
        v1 = func_020038a8((s32 *) a0, v2);
        func_02087e70(&b0.mUnk_00, v1, v2);
        FS_CloseFile(&b0.mUnk_00);
    }
    return v1;
}

NNSG3dResFileHeader *func_020c6d78(struct Unk0207d42cB **a0) {
    void *v1;
    u32 v2;
    struct Unk020c7020Z b0;
    enum { K0 } v3;

    v3 = (s32) data_02140e9c;
    v1 = 0;
    InitFile(&b0.mUnk_00);
    if (FS_OpenFile(&b0.mUnk_00, (u8 *) v3) != 0) {
        v2 = (b0.mUnk_00.mProp.w.mUnk_08 - b0.mUnk_00.mProp.w.mUnk_04);
        v1 = func_020038a8((s32 *) a0, v2);
        func_02087e70(&b0.mUnk_00, v1, v2);
        FS_CloseFile(&b0.mUnk_00);
    }
    return v1;
}

s32 func_020c6c18(NNSFndHeapHandle a0, s32 a1, struct Unk02123cfc_108 *a2) {
    NNSiFndArchiveHeader *v6;
    void *v2;
    char *v1;
    u8 *v5;
    FSArchive *v3;
    s32 v4;
    u8 b4[64];
    FSFile b68;

    v1 = data_02140d88[a1];
    v2 = data_02140e54;
    func_0205ece8(b4, 0x40, data_02140e58, v1);
    v3 = 0;
    a2->mUnk_00 = (NNSG2dBinaryFileHeader *) v3;
    a2->mUnk_04 = (Unk02085d14 *) v3;
    a2->mUnk_08 = (struct Unk0214cf5cB *) v3;
    InitFile(&b68);
    if (FS_OpenFile(&b68, b4) != 0) {
        v4 = b68.mProp.w.mUnk_08 - b68.mProp.w.mUnk_04;
        v5 = func_02003850(a0, ((v4 + 0xf) & ~0xf) + 0x60, 0x10);
        if (v5 != 0) {
            v6 = (NNSiFndArchiveHeader *) (v5 + 0x60);
            if (v4 == func_02087e70(&b68, v6, v4) && func_0207e154(v5, v2, v6) != 0) {
                v3 = (FSArchive *) v5;
            }
        }
        FS_CloseFile(&b68);
    }
    func_0205ece8(b4, 0x40, data_02140e6c, v2, v1);
    a2->mUnk_00 = func_0207e0d0(b4);
    func_0205ece8(b4, 0x40, data_02140e78, v2, v1);
    a2->mUnk_04 = func_0207e0d0(b4);
    func_0205ece8(b4, 0x40, data_02140e8c, v2, v1);
    a2->mUnk_08 = func_02006b68(func_0207e0d0(b4));
    return ArchiveUnload(v3);
}

void func_020c6a7c(NNSFndHeapHandle a0, s32 a1, s32 a2, struct Unk02123cfc_108 *a3) {
    void *v1;
    NNSiFndArchiveHeader *v5;
    s32 v3;
    FSArchive *v2;
    u8 *v4;
    u8 b4[6];
    u8 b10[64];
    struct Unk020c7020Z b76;

    v1 = data_02140e10;
    func_0205ece8(b4, 6, data_02140e14, data_02130384[a1].mUnk_00);
    b4[4] = b4[4] + a2;
    func_0205ece8(b10, 0x40, data_02140e18, b4);
    v2 = 0;
    a3->mUnk_00 = (NNSG2dBinaryFileHeader *) v2;
    a3->mUnk_04 = (Unk02085d14 *) v2;
    a3->mUnk_08 = (struct Unk0214cf5cB *) v2;
    InitFile(&b76.mUnk_00);
    if (FS_OpenFile(&b76.mUnk_00, b10) != 0) {
        v3 = b76.mUnk_00.mProp.w.mUnk_08 - b76.mUnk_00.mProp.w.mUnk_04;
        v4 = func_02003850(a0, ((v3 + 0xf) & ~0xf) + 0x60, 0x10);
        if (v4 != 0) {
            v5 = (NNSiFndArchiveHeader *) (v4 + 0x60);
            if (v3 == func_02087e70(&b76.mUnk_00, v5, v3) && func_0207e154(v4, v1, v5) != 0) {
                v2 = (FSArchive *) v4;
            }
        }
        FS_CloseFile(&b76.mUnk_00);
    }
    func_0205ece8(b10, 0x40, data_02140e2c, v1, b4);
    a3->mUnk_00 = func_0207e0d0(b10);
    func_0205ece8(b10, 0x40, data_02140e38, v1, b4);
    a3->mUnk_04 = func_0207e0d0(b10);
    func_0205ece8(b10, 0x40, data_02140e48, v1, b4);
    a3->mUnk_08 = func_02006b68(func_0207e0d0(b10));
    ArchiveUnload(v2);
}

struct Unk020cf098 *func_020c69a0(s32 *a0, s32 a1) {
    const struct Unk020c69a0Z *v2;
    struct Unk020cf098 *v3;
    u32 v4;
    u8 b4[64];
    FSFile b68;

    v2 = &data_02131354[(s16) a1];
    func_0205ece8(b4, 0x40, data_02140df8, v2->mUnk_00, v2->mUnk_02);
    v3 = 0;
    InitFile(&b68);
    if (FS_OpenFile(&b68, b4) != 0) {
        v4 = (b68.mProp.w.mUnk_08 - b68.mProp.w.mUnk_04);
        v3 = func_020038a8(a0, v4);
        func_02087e70(&b68, v3, v4);
        FS_CloseFile(&b68);
    }
    func_020d0174(v3, func_020cbbe8(data_02159e30->mUnk_38, v2->mUnk_08, 0));
    v3->mUnk_66 = v2->mUnk_04;
    func_020d01e0(v3);
    return v3;
}

void func_020c6858(struct Unk020cf098 **a0, u8 (**a1)[0x13c], s32 *a2, s32 a3) {
    struct Unk020cf098 *v2;
    u8 b0[64];
    FSFile b64;
    u8(*v4)[0x13c];
    u32 v5;
    FSFile b132;
    u32 v3;
    const struct Unk020c6858Z *v1;

    v1 = &data_02131330[(s16) a3];
    func_0205ece8(b0, 0x40, data_02140dc8, a3);
    v2 = 0;
    InitFile(&b64);
    if (FS_OpenFile(&b64, b0) != 0) {
        v3 = (b64.mProp.w.mUnk_08 - b64.mProp.w.mUnk_04);
        v2 = func_020038a8(a2, v3);
        func_02087e70(&b64, v2, v3);
        FS_CloseFile(&b64);
    }
    func_020d0174(v2, func_020cbbe8(data_02159e30->mUnk_38, v1->mUnk_08, 0));
    v2->mUnk_66 = v1->mUnk_04;
    func_020d01e0(v2);
    *a0 = v2;
    func_0205ece8(b0, 0x40, data_02140de0, a3);
    v4 = 0;
    InitFile(&b132);
    if (FS_OpenFile(&b132, b0) != 0) {
        v5 = (b132.mProp.w.mUnk_08 - b132.mProp.w.mUnk_04);
        v4 = func_020038a8(a2, v5);
        func_02087e70(&b132, v4, v5);
        FS_CloseFile(&b132);
    }
    *a1 = v4;
}
