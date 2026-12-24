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
#include "main/code_02115084.h"
#include "main/code_02112af0.h"
#include "main/code_020c9720.h"
#include "code_020a6d78.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "code_0207e154.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_020652a4.h"
#include "frame_heap_create_allocate_and_free.h"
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

void func_02114e70(s32 *a0) {
    s32 v1;

    data_0215a074 = func_020038a8(a0, (struct Unk02140fe8 *) 0x1b8);
    func_020c9f18((s32) &data_0215a074->mUnk_04);
    data_0215a074->mUnk_28 = func_020034f0(a0, 0xa000);
    for (v1 = 0; v1 < 3; v1++) {
        data_0215a074->mUnk_30[v1].mUnk_50 = func_020034f0(data_0215a074->mUnk_28, 0x2800);
        data_0215a074->mUnk_30[v1].mUnk_44 = func_02003850(data_0215a074->mUnk_30[v1].mUnk_50, 0x27c0, 0x10);
        data_0215a074->mUnk_150[v1].mUnk_08 = func_020034f0(data_0215a074->mUnk_28, 0x800);
        NNS_FndRecordStateForFrmHeap(data_0215a074->mUnk_150[v1].mUnk_08, data_02131744[v1]);
    }
    data_0215a074->mUnk_2c = 0;
    for (v1 = 0; v1 < 3; v1++) {
        struct Unk02087e90 *v2;

        v2 = &data_0215a074->mUnk_30[v1];
        InitFile((FSFile *) v2);
        v2->mUnk_4c = 0;
        v2->mUnk_48 = 0;
    }
    for (v1 = 0; v1 < 3; v1++) {
        struct Unk02114820 *v3;

        v3 = data_0215a074->mUnk_12c;
        v3[v1].mUnk_00 = 0;
        v3[v1].mUnk_04 = 0;
        v3[v1].mUnk_08 = 0;
    }
    for (v1 = 0; v1 < 3; v1++) {
        struct Unk02114698 *v4;

        v4 = data_0215a074->mUnk_150;
        v4[v1].mUnk_00 = 0;
        v4[v1].mUnk_04 = 0;
    }
    data_0215a074->mUnk_174 = -1;
    for (v1 = 0; v1 < 3; v1++) {
        data_0215a074->mUnk_178[v1] = 0;
    }
    data_0215a074->mUnk_1b4 = 0;
    data_0215a074->mUnk_02 = -1;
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

static inline BOOL func_0211493c_inline(FSFile *a0) {
    return (a0->mStat & 0x10) ? TRUE : FALSE;
}

static inline BOOL func_0211493c_inline2(FSFile *a0) {
    return (a0->mStat & 1) ? TRUE : FALSE;
}

static inline void func_0211493c_inline3(struct Unk021249c8 *a0, struct Unk027c0bbc *c) {
    if (a0 != 0) {
        func_020ca750(a0, (u16) (c->mUnk_00 | (c->mUnk_01 << 5) | (c->mUnk_02 << 10)));
    }
}

// non-matching: regs: the ldr at +0x2f4: r9 vs r8; the mla at +0x300: r8 vs r9
void func_0211493c(void) {
    s32 v1;
    s16 v2;
    struct Unk02114820 *v4;
    struct Unk02114698 *v5;
    struct Unk021249c8 *v6;
    struct Unk02115084W *v7;
    struct Unk02087e90 *v3;
    struct Unk0215a074B *v8;
    u8 b8[0x40];
    u8 b72[0x40];
    u8 b136[0x40];

    v1 = data_0215a074->mUnk_174;
    if (v1 >= 0) {
        switch (data_0215a074->mUnk_00) {
            case 0:
                v3 = &data_0215a074->mUnk_30[v1];
                if (func_0211493c_inline((FSFile *) v3)) {
                    if (func_0211493c_inline2((FSFile *) v3)) {
                        return;
                    }
                    v3->mUnk_4c = (FSArchive *) v3->mUnk_44;
                    func_0207e154(v3->mUnk_4c, (u8 *) data_0214a224[v1], (NNSiFndArchiveHeader *) (v3->mUnk_44 + 0x60));
                    FS_CloseFile((FSFile *) v3);
                    func_0208022c(v3->mUnk_4c, 0x27c0);
                    func_0205ece8(b8, 0x40, data_0214a230, data_0214a224[v1], v3->mUnk_48);
                    v3 = func_0207e0d0(b8);
                    if (v3 == 0) {
                        return;
                    }
                    func_02112bac((u16 *) v3);
                    return;
                }
                v4 = &data_0215a074->mUnk_12c[v1];
                v5 = &data_0215a074->mUnk_150[v1];
                func_0205ece8(b72, 0x40, data_0214a23c, data_0214a224[v1], v4->mUnk_00);
                v4->mUnk_04 = func_0207e0d0(b72);
                v4->mUnk_08 = (struct Unk02114820B *) func_020ca23c((s32 *) v5->mUnk_08, v4->mUnk_04);
                func_020ca368((u8 *) v4->mUnk_08);
                data_0215a074->mUnk_02 = v1;
                data_0215a074->mUnk_00 = 1;
                return;
            case 1:
                v5 = &data_0215a074->mUnk_150[v1];
                v5->mUnk_04 = (s32) func_020caa6c(v5->mUnk_08, (struct Unk02140fe8 *) v5->mUnk_00,
                                                  data_0215a074->mUnk_12c[v1].mUnk_08);
                func_0211493c_inline3((struct Unk021249c8 *) v5->mUnk_04, &data_027c0bbc);
                func_020ca78c((void *) v5->mUnk_04, 0x7fff);
                func_020ca73c((struct Unk020ca73c *) v5->mUnk_04, 3);
                v6 = (struct Unk021249c8 *) v5->mUnk_04;
                v6->mUnk_20 = v6->mUnk_20 | 8;
                v6->mUnk_84 = 0;
                v6->mUnk_86 = 0;
                if (data_0215a074->mUnk_2c) {
                    data_0215a074->mUnk_2c(0, v1, data_0215a074->mUnk_184[v1].mUnk_00);
                }
                func_020ca4f4((struct Unk020ca4f4 *) &data_0215a074->mUnk_04, (struct Unk021249c8 *) v5->mUnk_04);
                data_0215a074->mUnk_178[v1] = 0;
                data_0215a074->mUnk_174 = -1;
                return;
        }
        return;
    }
    for (v2 = 0; v2 < 3; v2++) {
        if (data_0215a074->mUnk_178[v2]) {
            if (data_0215a074->mUnk_150[v2].mUnk_04) {
                func_02114698(v2);
                data_0215a074->mUnk_178[v2] = 1;
            }
            data_0215a074->mUnk_174 = v2;
            data_0215a074->mUnk_00 = 0;
            v8 = data_0215a074;
            v3 = &v8->mUnk_30[v2];
            v7 = &data_02132514[v8->mUnk_184[v2].mUnk_00];
            v3->mUnk_48 = v7->mUnk_90[v8->mUnk_184[v2].mUnk_03];
            func_0205ece8(b136, 0x40, data_0214a248, v3->mUnk_48);
            if (FS_OpenFile((FSFile *) v3, b136)) {
                func_02087e80(v3, v3->mUnk_44 + 0x60,
                              ((FSFile *) v3)->mProp.w.mUnk_08 - ((FSFile *) v3)->mProp.w.mUnk_04);
            }
            data_0215a074->mUnk_12c[v2].mUnk_00 = v7->mUnk_9c[data_0215a074->mUnk_184[v2].mUnk_03];
            v5 = data_0215a074->mUnk_150;
            v5[v2].mUnk_00 = data_0215a074->mUnk_184[v2].mUnk_04;
            v5[v2].mUnk_04 = 0;
            v2 = 3;
        }
    }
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
    v3 = v1->mUnk_12c[v2].mUnk_08;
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

// non-matching: sched: ldrb r3 then ldr ip at +0x38 vs ldr ip then ldrb r3
s32 func_021147b8(struct Unk02114698B *a0) {
    if (data_0215a074->mUnk_178[a0->mUnk_02] != 0) {
        return 0;
    }
    data_0215a074->mUnk_178[a0->mUnk_02] = 1;
    data_0215a074->mUnk_184[a0->mUnk_02] = *a0;
    return 1;
}

s32 func_02114698(s32 a0) {
    struct Unk02114698 *v1;
    struct Unk02087e90 *v2;
    u32 v3;

    if (data_0215a074->mUnk_174 != a0) {
        data_0215a074->mUnk_178[a0] = 0;
        v1 = &data_0215a074->mUnk_150[a0];
        if (data_0215a074->mUnk_2c) {
            data_0215a074->mUnk_2c(1, a0, data_0215a074->mUnk_184[a0].mUnk_00);
        }
        func_020ca4b8(&data_0215a074->mUnk_04, (struct Unk020ca4b8B *) v1->mUnk_04);
        v1->mUnk_04 = 0;
        if (data_0215a074->mUnk_12c[a0].mUnk_08) {
            func_020ca388(data_0215a074->mUnk_12c[a0].mUnk_08);
        }
        v2 = &data_0215a074->mUnk_30[a0];
        ArchiveUnload(v2->mUnk_4c);
        v2->mUnk_4c = 0;
        v3 = data_02131744[a0];
        NNS_FndFreeByStateToFrmHeap(data_0215a074->mUnk_150[a0].mUnk_08, v3);
        NNS_FndRecordStateForFrmHeap(data_0215a074->mUnk_150[a0].mUnk_08, v3);
        return 1;
    }
    return 0;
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
