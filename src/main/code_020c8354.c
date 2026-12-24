#include "main/code_020c8354.h"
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
#include "code_02089a4c.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "frame_heap_create_allocate_and_free.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources_2.h"
#include "main/code_020042d8.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "sound_archive_open_and_lookup.h"
#include "main/data_021304b0.h"

char *data_02141080[4] = {"IF0", "IF1", "IF2", "IF3"};

void func_020c8aa0(struct Unk02159e0c *a0) {
    a0->mUnk_268 = data_0213cd70(0x5000, 0, 0);
    a0->mUnk_270 = data_0213cd78(0xc00, 0, 0);
}

void func_020c8a88(struct Unk02159e0c *a0, struct Unk0200cf88 *a1) {
    func_020ca670(a1, a0->mUnk_04);
}

static inline BOOL func_020c85d0_inline(FSFile *a0) {
    return (a0->mStat & 0x10) ? TRUE : FALSE;
}

static inline BOOL func_020c85d0_inline2(FSFile *a0) {
    return (a0->mStat & 1) ? TRUE : FALSE;
}

static inline u32 func_020c85d0_inline3(u32 a0, u32 a1) {
    return ((a1 >> 4) << 16) | ((a0 >> 3) & 0xffff);
}

static inline u32 func_020c85d0_inline4(u32 a0, u32 a1) {
    return ((a1 >> 3) << 16) | ((a0 >> 3) & 0xffff);
}

static inline u32 func_020c85d0_inline5(u32 a0) {
    return (a0 & 0xffff) << 3;
}

void func_020c85d0(struct Unk02159e0c *a0) {
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v30;
    s16 i;
    struct Unk020c8b58 *v4;
    struct Unk020c8b58B *v5;
    struct Unk020c8b58C *v6;
    struct Unk020ca23cZ *v7;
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
                v4 = &a0->mUnk_38[v3];
                if (func_020c85d0_inline(&v4->mUnk_00) && !func_020c85d0_inline2(&v4->mUnk_00)) {
                    v15 = (u8 *) v4->mUnk_48 + 0x60;
                    FS_CloseFile(&v4->mUnk_00);
                    func_0207e154(v4->mUnk_48, (u8 *) data_02141080[v3], (NNSiFndArchiveHeader *) v15);
                } else {
                    v1 = 0;
                }
            }
            if (v1 == 0) {
                return;
            }
            v2 = 0;
            for (v30 = 0; v30 < a0->mUnk_34; v30++) {
                v5 = &a0->mUnk_168[v30];
                if (v5->mUnk_04 != 0) {
                    func_0205ece8(b0, 0x40, "%s:%s.nsbmd", data_02141080[(u16) v5->mUnk_00], v5->mUnk_04);
                    v5->mUnk_08 = func_0207e0d0(b0);
                    v5->mUnk_0c = func_020ca23c(a0->mUnk_28, v5->mUnk_08);
                    func_020ca368(v5->mUnk_0c);
                    v2 = 1;
                } else {
                    v5->mUnk_0c = 0;
                }
            }
            a0->mUnk_00 = 2;
            if (v2 != 0) {
                for (v3 = 0; v3 < a0->mUnk_34; v3++) {
                    v7 = a0->mUnk_168[v3].mUnk_0c;
                    if (v7 == 0) {
                        continue;
                    }
                    v8 = v7->mUnk_08;
                    v9 = NNS_G3dGetTex(v8);
                    if (v9 != 0) {
                        v11 = NNS_G3dTexGetRequiredSize(v9);
                        NNS_G3dTex4x4GetRequiredSize(v9);
                        v12 = NNS_G3dPlttGetRequiredSize(v9);
                        v13 = func_020c85d0_inline4(a0->mUnk_274 + func_020c85d0_inline5(a0->mUnk_270), v12);
                        v14 = func_020c85d0_inline3(a0->mUnk_26c + func_020c85d0_inline5(a0->mUnk_268), v11);
                        NNS_G3dTexSetTexKey(v9, v14, 0);
                        func_020741cc(v9, v13);
                        a0->mUnk_26c += v11;
                        a0->mUnk_274 += v12;
                        func_020074e0(v9);
                        func_02007494(v9);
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
            for (i = 0; i < a0->mUnk_36; i++) {
                v6 = &a0->mUnk_1a8[i];
                v6->mUnk_08 = func_020caa6c(a0->mUnk_28, v6->mUnk_04, a0->mUnk_168[v6->mUnk_02].mUnk_0c);
                if (a0->mUnk_2c != 0) {
                    a0->mUnk_2c(a0, 0, i);
                }
                func_020ca4f4((struct Unk020ca4f4 *) a0->mUnk_04, v6->mUnk_08);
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
                v6 = &a0->mUnk_1a8[v3];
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
                v5 = &a0->mUnk_168[v3];
                if (v5->mUnk_0c != 0) {
                    func_020ca388(v5->mUnk_0c);
                }
            }
            a0->mUnk_34 = 0;
            for (v3 = 0; v3 < a0->mUnk_32; v3++) {
                v4 = &a0->mUnk_38[v3];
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

static inline void func_020c83b8_inline(u8 *a0, u8 *a1, s32 a2, const char *a3) {
    if (a1 != 0 && a2 != 0) {
        func_0205ece8(a0, 0x40, "/Item/%s_%s.narc", a1, a3);
    } else {
        func_0205ece8(a0, 0x40, "/Item/%s.narc", a3);
    }
}

s32 func_020c83b8(struct Unk02159e0c *a0, u16 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s16 v3;
    const struct Unk021304b0 *v4;
    const char *v5;
    s32 v6;
    struct Unk020c8b58 *v8;
    s32 v14;
    u8 *v15;
    s16 v16;
    struct Unk020c8b58B *v17;
    s16 v18;
    struct Unk020c8b58C *v19;
    u8 b16[68];
    enum func_020c83b8_enum { func_020c83b8_enum_0 } v13;

    v1 = a1;
    v4 = &data_021304b0[v1];
    v1 = a0->mUnk_32;
    v2 = 0;
    v5 = v4->mUnk_00;
    v6 = -1;
    for (v3 = 0; v3 < v1; v3++) {
        if (func_02061f3c(a0->mUnk_38[v3].mUnk_44, v5) == 0) {
            v6 = v3;
            break;
        }
    }
    if (v6 < 0) {
        a0->mUnk_32++;
        v8 = &a0->mUnk_38[(s16) v1];
        v6 = v1;
        v8->mUnk_44 = v4->mUnk_00;
        v13 = 0;
        func_020c83b8_inline(b16, (u8 *) v13, v4->mUnk_08, v8->mUnk_44);
        if (FS_OpenFile(&v8->mUnk_00, b16) != 0) {
            v14 = v8->mUnk_00.mProp.w.mUnk_08 - v8->mUnk_00.mProp.w.mUnk_04;
            v15 = func_02003850(a0->mUnk_28, ((v14 + 0xf) & ~0xf) + 0x60, 0x10);
            func_02087e80(&v8->mUnk_00, v15 + 0x60, v14);
            v8->mUnk_48 = (FSArchive *) v15;
            v2 = 1;
        }
    }
    v16 = a0->mUnk_34;
    a0->mUnk_34 = v16 + 1;
    v17 = &a0->mUnk_168[v16];
    v17->mUnk_00 = v6;
    v17->mUnk_04 = (s32) v4->mUnk_04;
    for (v18 = a0->mUnk_36; v18 < a0->mUnk_36 + a2; v18++) {
        v19 = &a0->mUnk_1a8[v18];
        v19->mUnk_00 = a1;
        v19->mUnk_02 = v16;
        v19->mUnk_04 = a3;
        v19->mUnk_08 = 0;
    }
    a0->mUnk_36 += a2;
    return v2;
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

s32 func_020c8354(struct Unk02159e0c *a0, s32 a1) {
    return (s32) data_02141080[a0->mUnk_168[a0->mUnk_1a8[(s16) a1].mUnk_02].mUnk_00];
}
