#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_0208e408.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209d0ac.h"
#include "code_020a0bf0.h"
#include "code_020a166c.h"
#include "main/code_020a05c8.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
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
#include "screen_data_unpack.h"
#include "code_0209ea14.h"
#include "code_0209f674.h"

u8 data_0213dfe4[20] = "/recycle_group.bnbl";
u8 data_0213dff8[20] = "/recycle_group.bncl";
u8 data_0213e00c[20] = "/recycle_group.bnll";
u8 data_0213e020[28] = "/item_group_obj.nce.bncd";
u8 data_0213e03c[24] = "/item_group_obj.NCLR";
u8 data_0213e054[24] = "/recycle_group_bg.NCLR";
u8 data_0213e06c[24] = "/recycle_group_bg.NCGR";

u8 data_0213e088[20] = "/recycle_group.NSCR";
u8 data_0213e09c[24] = "/ht_shopUp_bg_02.NCLR";
u8 data_0213e0b4[24] = "/ht_shopUp_bg_02.NCGR";
u8 data_0213e0cc[24] = "/ht_shopUp_bg_02.NSCR";
u8 data_0213e0e4[24] = "/ht_shopUp_bg_02.NSCR";

void func_0209f9c0(struct Unk0209f9c0Z *a0) {
    s32 v7;
    s32 v16;
    s32 v15;
    s32 v9;
    u16 *v14;
    s32 v11;
    s32 v12;
    u16 v13;
    NNSG2dBinaryFileHeader *v6;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    s32 v8;
    s32 v10;
    s32 *v1;
    void *v4;
    void *v5;

    v1 = &a0->mUnk_1cdc;
    func_020ff1b4(0x22);
    v2 = func_020ff0dc(0x22, data_0213dfe4);
    v3 = func_020ff0dc(0x22, data_0213dff8);
    v4 = func_020ff0dc(0x22, data_0213e00c);
    v5 = func_020ff0dc(0x22, data_0213e020);
    v6 = func_020ff0dc(0x22, data_0213e03c);
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_021034d8(2, v4);
    func_0210334c(2, v5);
    func_021032f0(2, v6);
    func_020ed458(0x22, data_0213e054, data_0213e06c, (u8 *) "", data_0213e088);
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 5;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    func_020ff1b4(0x33);
    func_020ed370(0x33, data_0213e09c, data_0213e0b4, data_0213e0cc, data_0213e0e4);
    func_020ed59c(2, 0, 3);
    func_020f2774();
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0xfa0;
    do {
        v13 = v7;
        v14 = func_020ed624(2, v8, v12, v7);
        func_020f2314(v9, v5, v3, v13, v9);
        func_020f1d00(v10, v13);
        func_020f1ba4(v11, v4, v13, v13, v14);
        v7++;
    } while (v7 < 7);
    v15 = 0;
    v16 = 0;
    do {
        func_02102c14(2, (u16) (v15 + 0xe), v16);
        v15++;
    } while (v15 < 7);
    func_020f9aec();
    func_020f860c();
    func_020f9614(0);
    if (*v1 == 0) {
        func_020d2c64(8, 0x2457, 0, 0, (s32(*)()) 1);
        *v1 = 1;
    }
    data_02159eb4->mUnk_1dec[0].mUnk_44 = 3;
}
