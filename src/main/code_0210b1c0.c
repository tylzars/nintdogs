#include "main/code_0210b1c0.h"
#include "main/code_0210a7a4.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020e8bd4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_02109b54.h"
#include "main/code_0210a4f4.h"
#include "main/code_02109f60.h"
#include "main/code_0210b39c.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "screen_data_unpack.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

u8 data_021479b8[16] = "/count_txt.bncl";
u8 data_021479c8[20] = "/count_txt.nce.bncd";
u8 data_021479dc[16] = "/count_txt.NCLR";

struct Unk02144f7cB data_02147998 = {(s32(*)()) func_0210b284, (s32(*)()) func_0210b280, (s32(*)()) func_0210b27c,
                                     (s32(*)()) func_0210b278, (s32(*)()) func_0210b274, (s32(*)()) func_0210b1f0,
                                     (s32(*)()) func_0210b1d8, (s32(*)()) func_0210b1c0};

void func_0210b340(struct Unk0210b7f8 *a0, struct Unk0210b7f8 *a1, struct Unk0210b580 *a2, s32 a3) {
    struct Unk0210b39c b0;
    struct Unk0210b39c b16;
    struct Unk0210b39cB b32;

    func_0210b7f8(&b0, a0);
    func_0210b7f8(&b16, a1);
    func_0210b39c(&b0, &b16, &b32, a3);
    func_0210b580(&b32, a2);
}

void func_0210b284(struct Unk0210b284 *a0) {
    NNSG2dBinaryFileHeader *v1;
    void *v2;
    NNSG2dBinaryFileHeader *v3;

    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
    v1 = func_020ff0dc(0, data_021479b8);
    v2 = func_020ff0dc(0, data_021479c8);
    v3 = func_020ff0dc(0, data_021479dc);
    func_0210350c(0, 0);
    func_02103540(0, v1);
    func_0210334c(0, v2);
    func_021032f0(0, v3);
    func_02102c14(0, 1, 1);
    func_02102c14(0, 0, 0);
    func_02102640();
    func_02102df4(0, 1, -0x100, 0);
}

void func_0210b280(void) {}

void func_0210b27c(void) {}

void func_0210b278(void) {}

void func_0210b274(void) {}

void func_0210b1f0(struct Unk0210b1f0 *a0) {
    s32 v1;
    s32 v2;

    a0->mUnk_04 = a0->mUnk_04 + 1;
    v1 = a0->mUnk_04;
    if (v1 > 0xa) {
        data_0215a008->mUnk_198 = 1;
        return;
    }
    v2 = -(0xa - v1 << 8);
    func_02102df4(0, 1, (s16) (v2 / 0xa), 0);
}

void func_0210b1d8(void) {
    func_02102c14(0, 1, 0);
}

void func_0210b1c0(void) {
    data_0215a008->mUnk_19c = 1;
}
