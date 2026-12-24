#include "main/code_02124520.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02071e20.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209be34.h"
#include "frame_heap_create_allocate_and_free.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_021232d0.h"
#include "main/code_0212356c.h"
#include "main/code_02123cfc.h"
#include "main/code_021247cc.h"
#include "main/code_02124a64.h"
#include "screen_data_unpack.h"

struct Unk02145f98B data_0214bcbc = {0,
                                     'c@@@',
                                     'OpRe',
                                     (s32(*)()) func_02124520,
                                     (s32(*)()) func_02123cf8,
                                     (s32(*)()) func_02123cf4,
                                     (s32(*)()) func_0212375c,
                                     (s32(*)()) func_021235a0,
                                     (s32(*)()) func_0212359c,
                                     (s32(*)()) func_02123598,
                                     (s32(*)()) func_0212358c,
                                     (s32(*)()) func_02123588,
                                     (s32(*)()) func_0212356c};

void func_02124520(struct Unk0212375c *a0) {
    s32 v1;
    NNSG2dBinaryFileHeader *v5;
    void *v6;
    void *v7;
    NNSG2dBinaryFileHeader *v8;
    NNSG2dBinaryFileHeader *v9;

    a0->mUnk_08 = 0;
    a0->mUnk_00 = 0;
    a0->mUnk_04 = a0->mUnk_00;
    for (v1 = 0; v1 < 3; v1++) {
        a0->mUnk_10[v1].mUnk_00 = data_02131aac[v1];
        a0->mUnk_10[v1].mUnk_04 = 0;
    }
    a0->mUnk_34 = 0x64000;
    a0->mUnk_38 = 0;
    a0->mUnk_3c = 0;
    for (v1 = 0; v1 < 4; v1++) {
        a0->mUnk_8c[v1] = 0;
    }
    func_020ff1b4(0x17);
    v5 = func_020ff0dc(0x17, (u8 *) "/bestRecords.bnbl");
    v6 = func_020ff0dc(0x17, (u8 *) "/bestRecords.bncl");
    v7 = func_020ff0dc(0x17, (u8 *) "/fs_bestRecords_obj.nce.bncd");
    v8 = func_020ff0dc(0x17, (u8 *) "/bestRecords.bnll");
    v9 = func_020ff0dc(0x17, (u8 *) "/fs_bestRecords_obj.NCLR");
    func_0210350c(2, v5);
    func_02103540(2, v6);
    func_0210334c(2, v7);
    func_021032f0(2, v9);
    a0->mUnk_b4 = (struct Unk02085ce8 *) v8;
    func_020f2774();
    for (v1 = 0; v1 < 4; v1++) {
        func_020f2314(0, v7, v6, data_02131a9c[v1], 0);
        func_020f2314(0, v7, v6, data_02131a90[v1], 0);
    }
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 4;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 0;
    func_020ed458(0x17, (u8 *) "/fs_bestRecords_bg.NCLR", (u8 *) "/fs_bestRecords_bg.NCGR",
                  (u8 *) "/fs_bestRecords_bg.NSCR", (u8 *) "/fs_option_bg.NSCR");
    a0->mUnk_4c = func_0210303c(2, 0x1b) << 0xc;
    for (v1 = 0; v1 < 3; v1++) {
        a0->mUnk_40[v1] = func_0210303c(2, data_02131a80[v1]) << 0xc;
        a0->mUnk_28[v1] = (a0->mUnk_40[v1] - a0->mUnk_4c) / 20;
    }
    for (v1 = 0; v1 < 0x14; v1++) {
        func_02102c34(2, data_02131ab8[v1], 1);
    }
    func_021247cc(a0);
    func_020f97b8();
    func_020f9874();
    func_020f9614(0);
    NNS_FndRecordStateForFrmHeap(func_020ff0ac(), 0x4e464948);
    func_0208ff8c(0x38);
}
