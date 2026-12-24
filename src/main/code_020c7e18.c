#include "main/code_020c7e18.h"
#include "archive_memory_load.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0201d674.h"
#include "code_02041bfc.h"
#include "code_02043418.h"
#include "code_0205ece8.h"
#include "code_02061db0.h"
#include "code_02071e20.h"
#include "code_02073dc4.h"
#include "code_020741cc.h"
#include "code_020742bc.h"
#include "code_02077aa8.h"
#include "code_0200cb28.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0207e154.h"
#include "code_0207e670.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_0208a664.h"
#include "code_020a6d78.h"
#include "frame_heap_create_allocate_and_free.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources_2.h"
#include "main/code_020042d8.h"
#include "main/code_020c729c.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "sound_archive_open_and_lookup.h"

void func_020c8aa0(struct Unk02159e0c *a0) {
    a0->mUnk_268 = data_0213cd70(0x5000, 0, 0);
    a0->mUnk_270 = data_0213cd78(0xc00, 0, 0);
}

void func_020c8a88(s32 a0, struct Unk02025bfc *a1) {
    func_020ca670((s32) a1, (void *) (a0 + 4));
}

static inline BOOL func_020c85d0_inline(FSFile *a0) {
    return (a0->mStat & 0x10) ? TRUE : FALSE;
}

static inline BOOL func_020c85d0_inline2(FSFile *a0) {
    return (a0->mStat & 1) ? TRUE : FALSE;
}

static inline u32 func_020c85d0_inline3(u32 a0, u32 a1) {
    return ((a0 >> 3) & 0xffff) | ((a1 >> 4) << 16);
}

static inline u32 func_020c85d0_inline4(u32 a0, u32 a1) {
    return ((a0 >> 3) & 0xffff) | ((a1 >> 3) << 16);
}

static inline u32 func_020c85d0_inline5(u32 a0) {
    return (a0 & 0xffff) << 3;
}

// non-matching: regs, sched: counter and pointer registers in the second and later loops r9, sl, r7, r8 vs sl, r9, r8,
// r5; ldr of mUnk_270, mUnk_268, mUnk_274 and the and/add order before NNS_G3dTexSetTexKey: mUnk_270, mUnk_274,
// mUnk_268 vs mUnk_270, mUnk_268, mUnk_274; 4 bytes larger
void func_020c85d0(struct Unk02159e0c *a0) {
    s32 v1;
    s32 v2;
    s16 v3;
    struct Unk020c8b58 *v4;
    struct Unk020c8b58B *v5;
    struct Unk020c8b58C *v6;
    struct Unk020ca3a8 *v7;
    NNSG3dResFileHeader *v8;
    NNSG3dResTex *v9;
    NNSG3dResMdlSet *v10;
    u32 v11;
    u32 v12;
    u32 v13;
    u32 v14;
    u8 *v15;
    u8 b0[64];

    v1 = 1;
    switch (a0->mUnk_00) {
        case 0:
            break;
        case 1:
            for (v3 = 0; v3 < a0->mUnk_32; v3++) {
                v4 = &(&a0->mUnk_38)[v3];
                if (func_020c85d0_inline((FSFile *) v4) && !func_020c85d0_inline2((FSFile *) v4)) {
                    v15 = (u8 *) v4->mUnk_48 + 0x60;
                    FS_CloseFile((FSFile *) v4);
                    func_0207e154(v4->mUnk_48, (u8 *) data_02141080[v3], (NNSiFndArchiveHeader *) v15);
                } else {
                    v1 = 0;
                }
            }
            if (v1 == 0) {
                return;
            }
            v2 = 0;
            for (v3 = 0; v3 < a0->mUnk_34; v3++) {
                v5 = &(&a0->mUnk_168)[v3];
                if (v5->mUnk_04 == 0) {
                    v5->mUnk_0c = 0;
                } else {
                    func_0205ece8(b0, 0x40, data_021410b4, data_02141080[v5->mUnk_00], v5->mUnk_04);
                    v5->mUnk_08 = (s32) func_0207e0d0(b0);
                    v5->mUnk_0c = (s32) func_020ca23c(a0->mUnk_28, (NNSG3dResFileHeader *) v5->mUnk_08);
                    func_020ca368((u8 *) v5->mUnk_0c);
                    v2 = 1;
                }
            }
            a0->mUnk_00 = 2;
            if (v2 != 0) {
                for (v3 = 0; v3 < a0->mUnk_34; v3++) {
                    v7 = (struct Unk020ca3a8 *) (&a0->mUnk_168)[v3].mUnk_0c;
                    if (v7 == 0) {
                        continue;
                    }
                    v8 = (NNSG3dResFileHeader *) v7->mUnk_08;
                    v9 = NNS_G3dGetTex(v8);
                    if (v9 != 0) {
                        v11 = NNS_G3dTexGetRequiredSize(v9);
                        NNS_G3dTex4x4GetRequiredSize(v9);
                        v12 = NNS_G3dPlttGetRequiredSize(v9);
                        v13 = func_020c85d0_inline4(a0->mUnk_274 + func_020c85d0_inline5(a0->mUnk_270), v12);
                        v14 = func_020c85d0_inline3(a0->mUnk_26c + func_020c85d0_inline5(a0->mUnk_268), v11);
                        NNS_G3dTexSetTexKey(v9, v14, 0);
                        func_020741cc((struct Unk020741d4 *) v9, v13);
                        a0->mUnk_26c += v11;
                        a0->mUnk_274 += v12;
                        func_020074e0((struct Unk020074e0Z *) v9);
                        func_02007494((struct Unk02007494Z *) v9);
                    }
                    v10 = NNS_G3dGetMdlSet(v8);
                    if (v9 != 0) {
                        NNS_G3dBindMdlSet(v10, v9);
                    }
                }
            }
            a0->mUnk_26c = 0;
            a0->mUnk_274 = 0;
            break;
        case 2:
            a0->mUnk_00 = 3;
            for (v3 = 0; v3 < a0->mUnk_36; v3++) {
                v6 = &(&a0->mUnk_1a8)[v3];
                v6->mUnk_08 = (s32) func_020caa6c(a0->mUnk_28, (struct Unk02140fe8 *) v6->mUnk_04,
                                                  (void *) (&a0->mUnk_168)[v6->mUnk_02].mUnk_0c);
                if (a0->mUnk_2c != 0) {
                    a0->mUnk_2c(a0, 0, v3);
                }
                func_020ca4f4((struct Unk020ca4f4 *) a0->mUnk_04, (struct Unk021249c8 *) v6->mUnk_08);
            }
            if (a0->mUnk_2c != 0) {
                a0->mUnk_2c(a0, 1, -1);
            }
            break;
        case 3:
            break;
        case 4:
            a0->mUnk_00 = 0;
            for (v3 = 0; v3 < a0->mUnk_36; v3++) {
                v6 = &(&a0->mUnk_1a8)[v3];
                if (a0->mUnk_2c != 0) {
                    a0->mUnk_2c(a0, 2, v3);
                }
                func_020ca4b8((struct Unk020ca4b8 *) a0->mUnk_04, (struct Unk020ca4b8B *) v6->mUnk_08);
                v6->mUnk_08 = 0;
            }
            a0->mUnk_36 = 0;
            if (a0->mUnk_2c != 0) {
                a0->mUnk_2c(a0, 3, -1);
            }
            for (v3 = 0; v3 < a0->mUnk_34; v3++) {
                v5 = &(&a0->mUnk_168)[v3];
                if (v5->mUnk_0c != 0) {
                    func_020ca388((void *) v5->mUnk_0c);
                }
            }
            a0->mUnk_34 = 0;
            for (v3 = 0; v3 < a0->mUnk_32; v3++) {
                v4 = &(&a0->mUnk_38)[v3];
                ArchiveUnload(v4->mUnk_48);
                v4->mUnk_48 = 0;
            }
            a0->mUnk_32 = 0;
            NNS_FndFreeByStateToFrmHeap((NNSFndHeapHandle) a0->mUnk_28, 0x49464348);
            NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) a0->mUnk_28, 0x49464348);
            break;
    }
}

void func_020c85b4(struct Unk02159e0c *a0) {
    a0->mUnk_34 = 0;
    a0->mUnk_36 = 0;
    a0->mUnk_02 = a0->mUnk_02 | 2;
}

// non-matching: size, frame: 64 bytes smaller (0x1bc vs 0x1fc); 88 words differ (first +0x4)
void func_020c83b8(struct Unk02159e0c *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    FSFile *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    u8 b16[68];

    v1 = *(s16 *) ((u8 *) a0 + 0x32);
    v2 = 0;
    v3 = 0;
    v4 = a1 * 0xc + (s32) data_021304b0;
    v5 = *(s32 *) ((u8 *) data_021304b0 + a1 * 0xc);
    v6 = -1;
    if (v1 > 0) {
        v7 = (s32) a0;
        do {
            if (func_02061f3c(*(s32 *) ((u8 *) v7 + 0x7c), v5) == 0) {
                v6 = v3;
                break;
            }
            v3++;
            v7 += 0x4c;
        } while (v3 < v1);
    }
    if (v6 < 0) {
        v8 = (FSFile *) ((s16) v1 * (s16) 0x4c + ((s32) a0 + 0x38));
        v9 = v4;
        *(u16 *) ((u8 *) a0 + 0x32) = *(s16 *) ((u8 *) a0 + 0x32) + 1;
        v10 = *(s32 *) ((u8 *) v9);
        v6 = v1;
        *(s32 *) ((u8 *) v8 + 0x44) = v10;
        v11 = *(s32 *) ((u8 *) v8 + 0x44);
        v12 = *(s32 *) ((u8 *) v4 + 8);
        v13 = 0;
        if (v13 != 0 && v12 != 0) {
            func_0205ece8((void *) ((s32) b16), 0x40, (u8 *) ((s32) data_02141090), v13, v11);
        } else {
            func_0205ece8((void *) ((s32) b16), 0x40, (u8 *) ((s32) data_021410a4), v11);
        }
        if (FS_OpenFile(v8, (u8 *) ((s32) b16)) != 0) {
            v14 = *(s32 *) ((u8 *) v8 + 0x24) - *(s32 *) ((u8 *) v8 + 0x20);
            v15 = (s32) func_02003850((s32 *) (*(s32 *) ((u8 *) a0 + 0x28)), ((v14 + 0xf) & ~0xf) + 0x60, 0x10);
            func_02087e80(v8, (void *) (v15 + 0x60), v14);
            *(s32 *) ((u8 *) v8 + 0x48) = v15;
            v2 = 1;
        }
    }
    v16 = *(s16 *) ((u8 *) a0 + 0x34);
    v17 = (s32) a0 + 0x168;
    *(u16 *) ((u8 *) a0 + 0x34) = v16 + 1;
    *(u16 *) ((u8 *) v17 + (v16 << 4)) = v6;
    *(s32 *) ((u8 *) v17 + (v16 << 4) + 4) = *(s32 *) ((u8 *) v4 + 4);
    v18 = *(s16 *) ((u8 *) a0 + 0x36);
    if (v18 < v18 + a2) {
        v19 = (s16) v18 * (s16) 0xc + ((s32) a0 + 0x1a8);
        do {
            *(u16 *) ((u8 *) v19) = a1;
            *(u16 *) ((u8 *) v19 + 2) = v16;
            *(s32 *) ((u8 *) v19 + 4) = a3;
            *(s32 *) ((u8 *) v19 + 8) = 0;
            v18++;
            v19 += 0xc;
        } while (v18 < *(s16 *) ((u8 *) a0 + 0x36) + a2);
    }
    *(u16 *) ((u8 *) a0 + 0x36) = *(s16 *) ((u8 *) a0 + 0x36) + a2;
}

void func_020c83a0(struct Unk02159e0c *a0) {
    a0->mUnk_02 = a0->mUnk_02 & ~2;
    a0->mUnk_00 = 1;
}

s32 func_020c8380(struct Unk02159e0c *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_00 == 3) {
        v1 = 1;
        a0->mUnk_00 = 4;
    }
    return v1;
}

s32 func_020c8354(struct Unk020c8354 *a0, s32 a1) {
    return data_02141080[a0->mUnk_168[*(s16 *) ((u8 *) a0 + (s16) a1 * (s16) 0xc + 0x1aa)].mUnk_00];
}

// non-matching: regs, sched: 8 words differ (first +0x24)
void func_020c82a0(void) {
    u16 v1;
    void *v2;
    struct Unk0212c9dc *v3;
    FSFileID *v4;
    u8 b0[132];

    if (data_02158ad0 != 0) {
        return;
    }
    v1 = 0;
    v2 = b0;
    do {
        v3 = &data_0212c9dc[v1];
        v4 = &data_02158ad4[v1];
        if (v3->mUnk_06 == 0) {
            func_0205ece8(v2, 0x80, data_02141058, v3->mUnk_00);
            ConvertPathToFileID(v4, v2);
        }
        v1++;
    } while (v1 < 0x267);
    data_02158ad0 = 1;
}

void func_020c829c(void) {}

// non-matching: size: 4 bytes smaller (0xe0 vs 0xe4); 13 words differ (first +0x2c)
void func_020c81b8(struct Unk0207d42cB **a0, s32 a1) {
    struct Unk02158accB *v1;
    s16 v2;
    s32 v3;
    struct Unk02158accB *v4;
    s32 v5;
    struct Unk02158accB *v6;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 8);
    v1->mUnk_00 = (a1 << 2) + 1;
    v1->mUnk_04 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) (v1->mUnk_00 * 0x5048));
    v2 = 0;
    if (v1->mUnk_00 > 0) {
        v3 = 0;
        do {
            v4 = v1->mUnk_04;
            v5 = 0;
            v6 = &v4[v2];
            MIi_CpuClearFast(v5, v6, 0x5000);
            InitFile(&v6->mUnk_5000);
            v6->mUnk_5044 = 0xffff;
            v6->mUnk_5046 = v3;
            v2++;
        } while (v2 < v1->mUnk_00);
    }
    data_02158acc = v1;
    func_020066f0(0xc, (s32(*)()) func_020c829c);
}

struct Unk02158accB **func_020c81a4(void) {
    data_02158acc = 0;
    return &data_02158acc;
}

// non-matching: size: 4 bytes larger (0x140 vs 0x13c); 19 words differ (first +0x5c)
struct Unk020c8068X *func_020c8068(void *a0, s32 *a1, s32 a2, s32 a3) {
    struct Unk020c8068X *v1;
    s16 v2;
    struct Unk020c8068Y *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk020c8068Z *v7;
    void *v8;

    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x108);
    v1->mUnk_00 = 0;
    v1->mUnk_02 = 0;
    InitFile((FSFile *) v1->mUnk_04);
    func_020c9f18((s32) v1->mUnk_48);
    v1->mUnk_6c = func_020034f0(a0, 0x12800);
    if (a1 == 0) {
        v1->mUnk_70 = v1->mUnk_6c;
    } else {
        v1->mUnk_70 = func_020034f0(a1, 0xa28);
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
    func_020ca2bc((struct Unk020ca2bc *) v1->mUnk_98);
    v2 = 0;
    v1->mUnk_b0 = v2;
    v1->mUnk_b4 = v2;
    v1->mUnk_b8 = v2;
    v1->mUnk_bc = v2;
    v3 = &v1->mUnk_c0;
    v4 = 0;
    v5 = 0;
    do {
        v3->mUnk_00[0].mUnk_00 = 1;
        v6 = 0;
        v3->mUnk_00[0].mUnk_02 = v5;
        do {
            v7 = &v3->mUnk_00[v6];
            v6++;
            *(s32 *) ((u8 *) v7 + 4) = v4;
        } while (v6 < 2);
        v2++;
        v3++;
    } while (v2 < 6);
    v8 = v1->mUnk_70;
    if (v1->mUnk_6c != v8) {
        NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) v8, 0x44464357);
    }
    NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) v1->mUnk_6c, 0x4446434d);
    return v1;
}

void func_020c8050(s32 a0, struct Unk02025bfc *a1) {
    func_020ca670((s32) a1, (void *) (a0 + 0x48));
}

s32 func_020c8000(struct Unk020c7b00 *a0) {
    s32 v1;

    a0->mUnk_b0 = data_0213cd70(0x4a00, 1, 0);
    v1 = data_0213cd78(0x2c00, 0, 0);
    a0->mUnk_b8 = v1;
    return v1;
}

s32 func_020c7fa4(struct Unk020c7b00 *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = 0;
    if (a1 != 0xffff) {
        v1 = func_020c7b00(a0, a1, a2);
        do {
            func_020c7c48((struct Unk020c7c48W *) a0);
            func_0207eb80(1, 1);
            func_020c7bb0(a0);
        } while (a0->mUnk_00 != 4);
    }
    return v1;
}

s32 func_020c7f84(s16 *a0) {
    s32 v1;

    v1 = 0;
    if (*a0 == 4) {
        v1 = 1;
        *a0 = 5;
    }
    return v1;
}

s32 func_020c7e18(struct Unk020c7c48W *a0) {
    s32 v1;
    NNSiFndArchiveHeader *v2;
    s32 v3;
    u8 b4[16];
    u8 b20[64];

    v1 = (a0->mUnk_10 & 1) != 0;
    if (v1 != 0) {
        return v1;
    }
    v2 = (NNSiFndArchiveHeader *) (a0->mUnk_84 + 0x60);
    FS_CloseFile((FSFile *) a0->mUnk_04);
    func_0207e154((void *) a0->mUnk_84, data_0214101c, v2);
    func_020c729c((struct Unk020c729c *) b4, 0x10, a0->mUnk_7a, a0->mUnk_7c);
    func_0205ece8(b20, 0x40, data_02141024, data_0214101c, b4);
    func_020ca1f8((struct Unk020ca1f8Z *) a0->mUnk_98, func_0207e0d0(b20));
    func_0205ece8(b20, 0x40, data_02141030, data_0214101c, b4);
    a0->mUnk_88 = func_0207e0d0(b20);
    func_0205ece8(b20, 0x40, data_0214103c, data_0214101c, b4);
    a0->mUnk_8c = func_0207e0d0(b20);
    func_0205ece8(b20, 0x40, data_0214104c, data_0214101c, b4);
    a0->mUnk_90 = func_02006b68(func_0207e0d0(b20));
    ArchiveUnload((FSArchive *) a0->mUnk_84);
    a0->mUnk_84 = 0;
    a0->mUnk_b4 = 0;
    a0->mUnk_bc = 0;
    a0->mUnk_00 = 3;
    v3 = a0->mUnk_02 | 1;
    a0->mUnk_02 = v3;
    return v3;
}
