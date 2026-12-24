#include "main/code_020eeffc.h"
#include "main/code_020ef7b8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "screen_data_unpack.h"
#include "main/code_020ee564.h"
#include "code_0206cbc4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f6cd8.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "vram_transfer_queue.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_02106324.h"
#include "main/code_02103da8.h"
#include "main/code_02104380.h"
#include "main/code_0211ae24.h"
#include "main/code_0211b514.h"
#include "main/code_0211b6c8.h"
#include "main/code_0211e344.h"
#include "main/code_0211fe38.h"
#include "main/code_02120804.h"
#include "main/code_0212101c.h"
#include "main/code_02121b24.h"
#include "main/code_02121608.h"
#include "main/code_021228f4.h"
#include "main/code_02124520.h"
#include "code_0209d0ac.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_0209ea14.h"
#include "code_0209f674.h"
#include "code_020a16b8.h"
#include "code_020a2184.h"
#include "main/code_020a2428.h"
#include "main/code_02121e38.h"
#include "code_020a3908.h"
#include "code_020a479c.h"
#include "code_020a5334.h"
#include "main/code_021099f4.h"
#include "main/code_0210a4f4.h"
#include "main/code_02109f60.h"
#include "main/code_020f66a4.h"
#include "main/code_0210b1c0.h"
#include "main/code_020fda08.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "main/data_02145ac8.h"

u16 data_02144874[2] = {4, 0xffff};
u16 data_02144878[2] = {1, 0xffff};
u16 data_0214487c[2] = {0, 0xffff};
u16 data_02144880[2] = {3, 0xffff};
u16 data_02144884[2] = {2, 0xffff};
u16 data_02144888[6] = {0, 1, 2, 3, 4, 0xffff};
struct Unk021448c8 data_021448c8[5] = {{9, 4, 0x580}, {8, 3, 0x581}, {7, 2, 0x582}, {6, 1, 0x583}, {5, 0, 0x584}};

struct Unk02145f98B data_02144894 = {0,
                                     '----',
                                     'Map-',
                                     (s32(*)()) func_020ef4fc,
                                     (s32(*)()) func_020ef4f8,
                                     (s32(*)()) func_020ef4f4,
                                     (s32(*)()) func_020ef118,
                                     (s32(*)()) func_020ef114,
                                     (s32(*)()) func_020ef110,
                                     (s32(*)()) func_020ef098,
                                     (s32(*)()) func_020ef060,
                                     (s32(*)()) func_020ef03c,
                                     (s32(*)()) func_020eeffc};

static inline void func_020ef118_inline(struct Unk020efe44 *a0, struct Unk02107b64 *a1) {
    if (a1 != &a0->mUnk_04) {
        func_02107c68(&a0->mUnk_04);
    }
    if (a1 != &a0->mUnk_40) {
        func_02107c68(&a0->mUnk_40);
    }
    if (a1 != &a0->mUnk_7c) {
        func_02107c68(&a0->mUnk_7c);
    }
    if (a1 != &a0->mUnk_b8) {
        func_02107c68(&a0->mUnk_b8);
    }
    if (a1 != &a0->mUnk_f4) {
        func_02107c68(&a0->mUnk_f4);
    }
}

void func_020ef4fc(struct Unk020efe44 *a0) {
    struct Unk020efe44 *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    void *v4;
    void *v5;
    NNSG2dBinaryFileHeader *v6;
    s32 v7;
    struct Unk021448c8 *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v17;
    void *v18;

    v1 = a0;
    func_020ff1b4(0x2b);
    v2 = func_020ff0dc(0x2b, (u8 *) "/ht_map_00.bnbl");
    v3 = func_020ff0dc(0x2b, (u8 *) "/ht_map_00.bncl");
    v4 = func_020ff0dc(0x2b, (u8 *) "/ht_map_00.bnll");
    v5 = func_020ff0dc(0x2b, (u8 *) "/ht_map_obj_00.nce.bncd");
    v6 = func_020ff0dc(0x2b, (u8 *) "/ht_map_obj_00.NCLR");
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_021034d8(2, v4);
    func_0210334c(2, v5);
    func_021032f0(2, v6);
    func_020ed59c(2, 0, 0);
    func_020f2774();
    v7 = 0;
    v8 = data_021448c8;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0xe;
    do {
        v15 = 0;
        v17 = func_020f2314(v15, v5, v3, v8->mUnk_00, v15);
        v18 = func_020ed624(2, 0, v8->mUnk_08, 0);
        func_020f2664(v17, v12);
        func_020f2254(v13, v17, v14);
        if (v18) {
            func_020f1ba4(v9, v4, v8->mUnk_00, v8->mUnk_04, v18);
        }
        v7++;
        v8++;
    } while (v7 < 5);
    func_02102608(2, 2);
    func_020f860c();
    func_02102bc0(2, data_02144888, 0);
    func_02107ebc(&v1->mUnk_04, 2, 1, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02107ebc(&v1->mUnk_40, 2, 3, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02107ebc(&v1->mUnk_7c, 2, 2, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02107ebc(&v1->mUnk_b8, 2, 0, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02107ebc(&v1->mUnk_f4, 2, 4, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
}

void func_020ef4f8(void) {}

void func_020ef4f4(void) {}

void func_020ef498(void) {
    struct Unk0215a028 *v1;
    struct Unk020efe44 *v2;

    v1 = data_02159eb4;
    if (v1->mUnk_b8 != 6) {
        return;
    }
    v2 = (struct Unk020efe44 *) &v1->mUnk_c4;
    func_02107c74((struct Unk021054e4 *) &v2->mUnk_04);
    func_02107c74((struct Unk021054e4 *) &v2->mUnk_40);
    func_02107c74((struct Unk021054e4 *) &v2->mUnk_7c);
    func_02107c74((struct Unk021054e4 *) &v2->mUnk_b8);
    func_02107c74((struct Unk021054e4 *) &v2->mUnk_f4);
    func_020f9614(1);
}

static inline s16 func_020ef118_inline2(s32 a0) {
    return a0;
}

void func_020ef118(struct Unk020efe44 *a0) {
    struct Unk020efe44 *v1;
    s16 v2;
    s16 v3;

    v1 = a0;
    if (data_02159eb4->mUnk_48b8 == 1) {
        func_02107c68(&v1->mUnk_04);
        func_02107c68(&v1->mUnk_40);
        func_02107c68(&v1->mUnk_7c);
        func_02107c68(&v1->mUnk_b8);
        func_02107c68(&v1->mUnk_f4);
    } else if (data_02159eb4->mUnk_4860 != 0) {
        if ((data_0214d624.mUnk_02 & 2) != 0) {
            v2 = func_020ef118_inline2(data_0214d624.mUnk_00);
            v3 = func_020ef118_inline2(data_0214d624.mUnk_01);
            switch (func_021027bc(2, v2, v3)) {
                case 1:
                    if (func_02107e14(&v1->mUnk_04, v2, v3) != 0) {
                        func_02102bc0(2, data_02144878, 1);
                        func_020f4e00();
                        func_020ef118_inline(v1, &v1->mUnk_04);
                        func_020f9614(0);
                    }
                    break;
                case 3:
                    if (func_02107e14(&v1->mUnk_40, v2, v3) != 0) {
                        func_02102bc0(2, data_02144880, 1);
                        func_020f4e00();
                        func_020ef118_inline(v1, &v1->mUnk_40);
                        func_020f9614(0);
                    }
                    break;
                case 2:
                    if (func_02107e14(&v1->mUnk_7c, v2, v3) != 0) {
                        func_02102bc0(2, data_02144884, 1);
                        func_020f4e00();
                        func_020ef118_inline(v1, &v1->mUnk_7c);
                        func_020f9614(0);
                    }
                    break;
                case 0:
                    if (func_02107e14(&v1->mUnk_b8, v2, v3) != 0) {
                        func_02102bc0(2, data_0214487c, 1);
                        func_020f4e00();
                        func_020ef118_inline(v1, &v1->mUnk_b8);
                        func_020f9614(0);
                    }
                    break;
                case 4:
                    if (func_02107e14(&v1->mUnk_f4, v2, v3) != 0) {
                        func_02102bc0(2, data_02144874, 1);
                        func_020f4e00();
                        func_020ef118_inline(v1, &v1->mUnk_f4);
                        func_020f9614(0);
                    }
                    break;
            }
        }
    }
    func_020ef7b8(a0);
}

u8 data_02144904[20] = "/ht_map_bg_00.NCLR";
u8 data_02144918[20] = "/ht_map_bg_00.NCGR";
u8 data_02144930[20] = "/ht_map_bg_00.NSCR";

void func_020ef114(void) {}

void func_020ef110(void) {}

void func_020ef098(s32 *a0) {
    *a0 = 0;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 3;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 0;
    func_020ed458(0x2b, data_02144904, data_02144918, (u8 *) "", data_02144930);
    func_020f4b0c();
    func_02003d80(0x10);
}

void func_020ef060(s32 *a0) {
    *a0 = *a0 + 1;
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_020ef03c(s32 *a0) {
    func_02101fd8();
    *a0 = 0;
    func_02003c00(0x10);
}

void func_020eeffc(s32 *a0) {
    *a0 = *a0 + 1;
    if (func_02003a34()) {
        data_02159eb4->mUnk_4868 = 1;
    }
}

enum func_020eefc0_inline_enum { func_020eefc0_inline_enum_0, func_020eefc0_inline_enum_1 };

struct Unk020ee564C {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ struct Unk020fbde0 *mUnk_08;
    /* 00c */ void *mUnk_0c;
    /* 010 */ u8 pad_10[0x38];
    /* 048 */ struct Unk020ee564B mUnk_48[18];
    /* 288 */ u8 pad_288[0xc];
};
