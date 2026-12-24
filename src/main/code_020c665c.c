#include "main/code_020c665c.h"
#include "archive_memory_load.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_0205ece8.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0207e154.h"
#include "code_02085d14.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_0208a664.h"
#include "code_02094890.h"
#include "code_02095290.h"
#include "code_02096a2c.h"
#include "code_02099940.h"
#include "code_0209be34.h"
#include "main/code_020959b8.h"
#include "main/code_0209e17c.h"
#include "main/code_020cba04.h"
#include "main/code_020cfe78.h"
#include "model_set_and_texture_getters.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"

// non-matching: size, frame: 20 bytes smaller (0x5c vs 0x70); 17 words differ (first +0x0)
void func_020c722c(u8 *a0, s32 a1, s32 a2, s32 a3) {
    u8 b0[4];
    u8 b4;

    func_0205ece8(b0, 0x10, data_02140f30, data_02130384[a2].mUnk_00);
    b4 = b4 + a3;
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

// non-matching: size, frame: 4 bytes smaller (0x74 vs 0x78); 13 words differ (first +0x0)
NNSG3dResFileHeader *func_020c710c(struct Unk0207d42cB **a0) {
    void *v1;
    u32 v2;
    struct Unk020c7020Z b0;

    v1 = 0;
    InitFile(&b0.mUnk_00);
    if (FS_OpenFile(&b0.mUnk_00, data_02140f00) != 0) {
        v2 = (b0.mUnk_00.mProp.w.mUnk_08 - b0.mUnk_00.mProp.w.mUnk_04);
        v1 = func_020038a8((s32 *) a0, v2);
        func_02087e70(&b0.mUnk_00, v1, v2);
        FS_CloseFile(&b0.mUnk_00);
    }
    return v1;
}

// non-matching: size, frame: 4 bytes smaller (0x74 vs 0x78); 13 words differ (first +0x0)
void *func_020c7094(struct Unk0207d42cB **a0) {
    void *v1;
    u32 v2;
    struct Unk020c7020Z b0;

    v1 = 0;
    InitFile(&b0.mUnk_00);
    if (FS_OpenFile(&b0.mUnk_00, data_02140ee4) != 0) {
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

// non-matching: size, frame: 4 bytes smaller (0xbc vs 0xc0); 25 words differ (first +0x8)
void func_020c6edc(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    NNSiFndArchiveHeader *v4;
    u8 b0[72];

    v1 = 0;
    InitFile((FSFile *) ((s32) b0));
    if (FS_OpenFile((FSFile *) ((s32) b0), data_02140ecc) != 0) {
        v2 = *(s32 *) ((u8 *) b0 + 0x24) - *(s32 *) ((u8 *) b0 + 0x20);
        v3 = (s32) func_02003850(a0, ((v2 + 0xf) & ~0xf) + 0x60, 0x10);
        if (v3 != 0) {
            v4 = (NNSiFndArchiveHeader *) (v3 + 0x60);
            if (v2 == func_02087e70((FSFile *) ((void *) ((s32) b0)), v4, v2) &&
                func_0207e154((void *) v3, data_02140ee0, v4) != 0) {
                v1 = v3;
            }
        }
        FS_CloseFile((FSFile *) ((s32) b0));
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

// non-matching: size, frame: 4 bytes smaller (0x74 vs 0x78); 13 words differ (first +0x0)
NNSG3dResFileHeader *func_020c6df0(struct Unk0207d42cB **a0) {
    void *v1;
    u32 v2;
    struct Unk020c7020Z b0;

    v1 = 0;
    InitFile(&b0.mUnk_00);
    if (FS_OpenFile(&b0.mUnk_00, data_02140eb0) != 0) {
        v2 = (b0.mUnk_00.mProp.w.mUnk_08 - b0.mUnk_00.mProp.w.mUnk_04);
        v1 = func_020038a8((s32 *) a0, v2);
        func_02087e70(&b0.mUnk_00, v1, v2);
        FS_CloseFile(&b0.mUnk_00);
    }
    return v1;
}

// non-matching: size, frame: 4 bytes smaller (0x74 vs 0x78); 13 words differ (first +0x0)
NNSG3dResFileHeader *func_020c6d78(struct Unk0207d42cB **a0) {
    void *v1;
    u32 v2;
    struct Unk020c7020Z b0;

    v1 = 0;
    InitFile(&b0.mUnk_00);
    if (FS_OpenFile(&b0.mUnk_00, data_02140e9c) != 0) {
        v2 = (b0.mUnk_00.mProp.w.mUnk_08 - b0.mUnk_00.mProp.w.mUnk_04);
        v1 = func_020038a8((s32 *) a0, v2);
        func_02087e70(&b0.mUnk_00, v1, v2);
        FS_CloseFile(&b0.mUnk_00);
    }
    return v1;
}

s32 func_020c6c18(s32 *a0, s32 a1, struct Unk020c6c18Z *a2) {
    NNSiFndArchiveHeader *v6;
    void *v2;
    s32 v1;
    u8 *v5;
    FSArchive *v3;
    s32 v4;
    u8 b4[64];
    FSFile b68;

    v1 = data_02140d88[a1];
    v2 = data_02140e54;
    func_0205ece8(b4, 0x40, data_02140e58, v1);
    v3 = 0;
    a2->mUnk_00 = v3;
    a2->mUnk_04 = v3;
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

// non-matching: size, frame: 28 bytes smaller (0x180 vs 0x19c); 67 words differ (first +0x8)
void func_020c6a7c(s32 *a0, s32 a1, s32 a2, struct Unk02123cfc_108 *a3) {
    void *v1;
    FSArchive *v2;
    s32 v3;
    u8 *v4;
    NNSiFndArchiveHeader *v5;
    void *v6;
    u8 b4[4];
    u8 b8;
    u8 b10[66];
    struct Unk020c7020Z b76;

    v1 = data_02140e10;
    func_0205ece8(b4, 6, data_02140e14, data_02130384[a1].mUnk_00);
    b8 = b8 + a2;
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
    v6 = b4;
    func_0205ece8(b10, 0x40, data_02140e2c, v1, v6);
    a3->mUnk_00 = func_0207e0d0(b10);
    func_0205ece8(b10, 0x40, data_02140e38, v1, v6);
    a3->mUnk_04 = func_0207e0d0(b10);
    func_0205ece8(b10, 0x40, data_02140e48, v1, v6);
    a3->mUnk_08 = func_02006b68(func_0207e0d0(b10));
    ArchiveUnload(v2);
}

struct Unk020d01e0 *func_020c69a0(s32 *a0, s32 a1) {
    struct Unk020c69a0Z *v2;
    struct Unk020d01e0 *v3;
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
    func_020d0174((s32) v3, func_020cbbe8(data_02159e30->mUnk_38, v2->mUnk_08, 0));
    v3->mUnk_66 = v2->mUnk_04;
    func_020d01e0(v3);
    return v3;
}

// non-matching: pool, regs, order: 15 words differ (first +0x14)
void func_020c6858(struct Unk020d01e0 **a0, struct Unk020d01e0 **a1, s32 *a2, s32 a3) {
    struct Unk020c6858Z *v1;
    struct Unk020d01e0 *v2;
    u32 v3;
    struct Unk020d01e0 *v4;
    u32 v5;
    u8 b0[64];
    FSFile b64;
    FSFile b132;

    v1 = &data_02131330[(s16) a3];
    func_0205ece8(b0, 0x40, data_02140dc8);
    v2 = 0;
    InitFile(&b64);
    if (FS_OpenFile(&b64, b0) != 0) {
        v3 = (b64.mProp.w.mUnk_08 - b64.mProp.w.mUnk_04);
        v2 = func_020038a8(a2, v3);
        func_02087e70(&b64, v2, v3);
        FS_CloseFile(&b64);
    }
    func_020d0174((s32) v2, func_020cbbe8(data_02159e30->mUnk_38, v1->mUnk_08, 0));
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

// non-matching: regs: 6 words differ (first +0x3c)
struct Unk02158ac4 *func_020c67e4(struct Unk0207d42cB **a0) {
    struct Unk02158ac4 *v1;
    struct Unk02158ac4 *v2;

    v1 = func_020038a8((s32 *) a0, 0xe800);
    v2 = func_020038a8((s32 *) a0, 0x14);
    if (v2) {
        v2->mUnk_00 = -1;
        v2->mUnk_04 = -1;
        v2->mUnk_08 = -1;
        v2->mUnk_0a = 0;
        v2->mUnk_0c = 0;
        v2->mUnk_10 = 0;
        data_02158ac4 = v2;
        func_02096eac(v1, 0xe800);
    }
    return v2;
}

void func_020c66a8(void) {
    s32 v1;
    struct Unk02158ac4 *v2;
    s32 v3;
    struct Unk02158ac4 *v4;
    s16 v5;
    s32 v6;
    struct Unk02158ac4 *v7;
    struct Unk02158ac4 *v8;
    s32 v9;

    v1 = func_02099c68();
    v2 = data_02158ac4;
    v3 = v2->mUnk_0a;
    if (v3 > 0) {
        v2->mUnk_0a = v3 - 1;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0xc0f) != 0) {
        data_02158ac4->mUnk_0a = 0xa;
    } else if ((data_0214d624.mUnk_02 & 2) != 0) {
        data_02158ac4->mUnk_0a = 0xa;
    }
    v4 = data_02158ac4;
    if (v4 != 0) {
        v4->mUnk_00 = -1;
        data_02158ac4->mUnk_08 = -1;
    }
    func_020959b8();
    for (v5 = 0; v5 < 3; v5++) {
        v6 = func_0209572c(v5);
        if (v6 >= 0) {
            data_02158ac4->mUnk_00 = v6;
            data_02158ac4->mUnk_08 = v5;
            break;
        }
    }
    data_02158ac4->mUnk_10 = 0;
    v7 = data_02158ac4;
    if (v7->mUnk_00 < 0 && v1 != 0) {
        v7->mUnk_10 = 1;
    }
    data_02158ac4->mUnk_0c = func_02097278();
    v8 = data_02158ac4;
    v9 = v8->mUnk_00;
    if (v9 != -1) {
        v8->mUnk_04 = v9;
    }
}

void func_020c669c(void) {
    func_02096dd0();
}

void func_020c6690(s32 a0) {
    func_02094db4(a0);
}

void func_020c6684(void) {
    func_02096d50();
}

void func_020c665c(void) {
    func_02006350();
    func_0200658c();
}

void func_020c6678(void) {
    func_02096a2c();
}
