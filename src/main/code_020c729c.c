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

// non-matching: size, frame: 16 bytes smaller (0x1c0 vs 0x1d0); 74 words differ (first +0x0)
void func_020c7c48(struct Unk020c7c48W *a0) {
    struct Unk020c7c48X *v1;
    s16 v2;
    struct Unk020c7c48Z *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 (*v7)();
    s32 (*v8)();
    void *v9;
    void *v10;

    v1 = &a0->mUnk_c0;
    v2 = 0;
    do {
        if (v1->mUnk_02 == 1) {
            v3 = &v1->mUnk_04[v1->mUnk_00 ^ 1]->mUnk_5000;
            v4 = (v3->mUnk_0c & 1) != 0;
            if (v4 == 0) {
                v5 = (v3->mUnk_0c & 0x10) != 0;
                if (v5 != 0) {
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
    return *(s16 *) ((u8 *) a0 + (s16) a1 * (s16) 0xc + 0xc2) == 2;
}

// non-matching: size: 4 bytes larger (0x30 vs 0x2c); 4 words differ (first +0x0)
void func_020c7ab8(void *a0, s32 a1) {
    struct Unk020c7ab8Z *v1;

    v1 = (struct Unk020c7ab8Z *) ((u8 *) a0 + ((s16) a1 * (s16) 0xc + 0xc0));
    if (v1->mUnk_02 == 2) {
        v1->mUnk_00 = v1->mUnk_00 ^ 1;
        v1->mUnk_02 = 0;
    }
}

void func_020c7a6c(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk020c7a6cZ *v3;

    v1 = (s16) a1 * (s16) 0xc;
    v2 = a0 + 0xc0;
    v3 = *(struct Unk020c7a6cZ **) ((u8 *) v2 + v1 + (*(u16 *) ((u8 *) v2 + v1) << 2) + 4);
    if (!v3) {
        return;
    }
    v3->mUnk_5046 = v3->mUnk_5046 - 1;
    if (v3->mUnk_5046 <= 0) {
        v3->mUnk_5044 = 0xffff;
    }
}

void *func_020c7a3c(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = (s16) a1 * (s16) 0xc;
    v2 = a0 + 0xc0;
    return GetFileEntryByIndex(
        (NNSG3dResFileHeader *) (*(s32 *) ((u8 *) v2 + v1 + ((*(u16 *) ((u8 *) v2 + v1) ^ 1) << 2) + 4)), 0);
}

struct Unk02081174 *func_020c79a0(struct Unk0207d42cB **a0, u8 *a1) {
    struct Unk02081174 *v1;
    struct Unk02140fe8 *v2;
    struct Unk020c79a0Z b0;

    v1 = 0;
    InitFile((FSFile *) (&b0));
    if (FS_OpenFile((FSFile *) (&b0), a1) != 0) {
        v2 = (struct Unk02140fe8 *) (b0.mUnk_24 - b0.mUnk_20);
        v1 = func_020038a8((s32 *) a0, v2);
        func_02087e70((FSFile *) &b0, (void *) v1, (s32) v2);
        FS_CloseFile((FSFile *) (&b0));
    }
    return v1;
}

struct Unk020ff1b4Y *func_020c78f4(void *a0, void *a1, u8 *a2) {
    NNSiFndArchiveHeader *v4;
    struct Unk020ff1b4Y *v1;
    s32 v3;
    s32 v2;
    struct Unk020c78f4Z b0;

    v1 = 0;
    InitFile((FSFile *) (&b0));
    if (FS_OpenFile((FSFile *) (&b0), a2) != 0) {
        v2 = b0.mUnk_24 - b0.mUnk_20;
        v3 = (s32) func_02003850(a0, ((v2 + 0xf) & ~0xf) + 0x60, 0x10);
        if (v3 != 0) {
            v4 = (NNSiFndArchiveHeader *) (v3 + 0x60);
            if (v2 == func_02087e70((FSFile *) &b0, (void *) v4, (s32) ((struct Unk02140fe8 *) v2)) &&
                func_0207e154((void *) v3, a1, v4) != 0) {
                v1 = (struct Unk020ff1b4Y *) v3;
            }
        }
        FS_CloseFile((FSFile *) (&b0));
    }
    return v1;
}

// non-matching: size, frame: 32 bytes smaller (0xf4 vs 0x114); 52 words differ (first +0x0)
void func_020c77e0(s32 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    u8 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    NNSiFndArchiveHeader *v7;
    u8 b4[64];
    u8 b68[68];

    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02158ac8) + 8) = a1;
    v1 = *(s32 *) ((u8 *) data_02140d64 + (a1 << 2));
    v2 = 0;
    if (v2 != 0) {
        func_0205ece8((void *) ((s32) b4), 0x40, (u8 *) ((s32) data_02141000), v2, v1);
    } else {
        func_0205ece8((void *) ((s32) b4), 0x40, (u8 *) ((s32) data_02141010), v1);
    }
    v3 = (u8 *) (*(s32 *) ((u8 *) data_02140d40 + (a1 << 2)));
    v4 = 0;
    InitFile((FSFile *) ((s32) b68));
    if (FS_OpenFile((FSFile *) ((s32) b68), (u8 *) ((s32) b4)) != 0) {
        v5 = *(s32 *) ((u8 *) b68 + 0x24) - *(s32 *) ((u8 *) b68 + 0x20);
        v6 = (s32) func_02003850(a0, ((v5 + 0xf) & ~0xf) + 0x60, 0x10);
        if (v6 != 0) {
            v7 = (NNSiFndArchiveHeader *) (v6 + 0x60);
            if (v5 ==
                    func_02087e70((FSFile *) ((void *) ((s32) b68)), (void *) v7, (s32) ((struct Unk02140fe8 *) v5)) &&
                func_0207e154((void *) v6, v3, v7) != 0) {
                v4 = v6;
            }
        }
        FS_CloseFile((FSFile *) ((s32) b68));
    }
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02158ac8) + 0xc) = v4;
}

struct Unk020bae4c *func_020c7790(u8 *a0) {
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

// non-matching: size, frame: 40 bytes smaller (0x148 vs 0x170); 35 words differ (first +0x48)
struct Unk02140fe8 *func_020c75d0(s32 *a0) {
    struct Unk02140fe8 *v1;
    struct Unk02140fe8 *v2;
    struct Unk02140fe8 *v3;
    struct Unk02140fe8 *v4;
    struct Unk02140fe8 *v5;
    struct Unk02140fe8 *v6;
    struct Unk02140fe8 *v7;
    s32 v8;
    struct Unk020c75d0Y b0;
    struct Unk020c75d0X b68;

    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x1c);
    if (!v1) {
        return v1;
    }
    v2 = (struct Unk02140fe8 *) FS_TryLoadTable(0, 0);
    v3 = func_020038a8(a0, v2);
    v1->mUnk_00 = v2;
    v1->mUnk_04 = v3;
    v1->mUnk_08 = 0xffff;
    v1->mUnk_0a = 0;
    v1->mUnk_0c = 0;
    v1->mUnk_10 = 0;
    v1->mUnk_14 = 0;
    v1->mUnk_18 = 0;
    FS_TryLoadTable((u32) v1->mUnk_04, (u32) v1->mUnk_00);
    InitFile((FSFile *) (&b0));
    FS_OpenFile((FSFile *) (&b0), data_02140fbc);
    v4 = (struct Unk02140fe8 *) (b0.mUnk_24 - b0.mUnk_20);
    v5 = func_020038a8(a0, v4);
    func_02087e70((FSFile *) &b0, (void *) v5, (s32) v4);
    v1->mUnk_14 = v5;
    FS_CloseFile((FSFile *) (&b0));
    InitFile((FSFile *) (&b68));
    if (FS_OpenFile((FSFile *) (&b68), data_02140fd0) != 0) {
        v6 = (struct Unk02140fe8 *) (b68.mUnk_24 - b68.mUnk_20);
        v7 = func_020038a8(a0, v6);
        func_02087e70((FSFile *) &b68, (void *) v7, (s32) v6);
        FS_CloseFile((FSFile *) (&b68));
        v1->mUnk_18 = v7;
        while (TRUE) {
            v8 = *(u8 *) &v7->mUnk_00;
        }
        *(u8 *) &v7->mUnk_00 = 0;
    } else {
        v1->mUnk_18 = &data_02140fe8;
    }
    data_02158ac8.mUnk_00 = v1;
    return &data_02158ac8;
}

struct Unk02140fe8 *func_020c75bc(void) {
    return data_02158ac8.mUnk_00->mUnk_14;
}

// non-matching: size, frame: 40 bytes smaller (0xa4 vs 0xcc); 29 words differ (first +0xc)
void *func_020c74f0(struct Unk0207d42cB **a0, s32 a1) {
    void *v1;
    s32 v2;
    s32 v3;
    struct Unk02140fe8 *v4;
    u8 b4[64];
    struct Unk020c74f0Z b68;

    v1 = 0;
    InitFile((FSFile *) (&b68));
    v2 = data_02130fb0[a1].mUnk_04;
    if (v2 != 0) {
        v3 = 0;
        if (v3 != 0) {
            func_0205ece8(b4, 0x40, data_02140f98, v3, v2);
        } else {
            func_0205ece8(b4, 0x40, data_02140fac, v2);
        }
        if (FS_OpenFile((FSFile *) (&b68), b4) != 0) {
            v4 = (struct Unk02140fe8 *) (b68.mUnk_24 - b68.mUnk_20);
            v1 = func_020038a8((s32 *) a0, v4);
            func_02087e70((FSFile *) &b68, v1, (s32) v4);
            FS_CloseFile((FSFile *) (&b68));
        }
    }
    return v1;
}

// non-matching: regs, order: 5 words differ (first +0x1c)
struct Unk0207836c *func_020c744c(struct Unk0207d42cB **a0, s32 a1) {
    void *v1;
    struct Unk02140fe8 *v2;
    u8 b0[64];
    struct Unk020c744cZ b64;

    v1 = 0;
    InitFile((FSFile *) (&b64));
    if (data_02130fb0[a1].mUnk_08 != 0) {
        func_0205ece8(b0, 0x40, data_02140f88);
        if (FS_OpenFile((FSFile *) (&b64), b0) != 0) {
            v2 = (struct Unk02140fe8 *) (b64.mUnk_24 - b64.mUnk_20);
            v1 = func_020038a8((s32 *) a0, v2);
            func_02087e70((FSFile *) &b64, v1, (s32) v2);
            FS_CloseFile((FSFile *) (&b64));
        }
    }
    return v1;
}

void *func_020c739c(struct Unk0207d42cB **a0, s32 a1) {
    void *v1;
    void *v2;
    struct Unk02140fe8 *v3;
    NNSG3dResFileHeader *v4;
    struct Unk020c739cZ b0;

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
        InitFile((FSFile *) (&b0));
        if (FS_OpenFile((FSFile *) (&b0), v2) != 0) {
            v3 = (struct Unk02140fe8 *) (b0.mUnk_24 - b0.mUnk_20);
            v4 = func_020038a8((s32 *) a0, v3);
            func_02087e70((FSFile *) &b0, (void *) v4, (s32) v3);
            FS_CloseFile((FSFile *) (&b0));
            v1 = GetFileEntryByIndex(v4, 0);
        }
    }
    return v1;
}

void *func_020c72e8(struct Unk0207d42cB **a0, s32 a1) {
    struct Unk02130fb0 *v1;
    void *v2;
    struct Unk02140fe8 *v3;
    NNSG3dResFileHeader *v4;
    u8 b0[64];
    struct Unk020c72e8Z b64;

    v1 = &data_02130fb0[a1];
    v2 = 0;
    if (v1->mUnk_19 != 0) {
        func_0205ece8(b0, 0x40, data_02140f48, v1->mUnk_04);
        InitFile((FSFile *) (&b64));
        if (FS_OpenFile((FSFile *) (&b64), b0) != 0) {
            v3 = (struct Unk02140fe8 *) (b64.mUnk_24 - b64.mUnk_20);
            v4 = func_020038a8((s32 *) a0, v3);
            func_02087e70((FSFile *) &b64, (void *) v4, (s32) v3);
            FS_CloseFile((FSFile *) (&b64));
            v2 = GetFileEntryByIndex(v4, 0);
        }
    }
    return v2;
}

void func_020c729c(struct Unk020c729c *a0, s32 a1, s32 a2, s32 a3) {
    func_0205ece8(a0, a1, data_02140f44, data_02130384[a2].mUnk_00);
    a0->mUnk_04 = a0->mUnk_04 + a3;
}
