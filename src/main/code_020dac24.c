#include "main/code_020dac24.h"
#include "main/code_020dae68.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0206b374.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "code_0206cbc4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020042d8.h"
#include "main/code_020c729c.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020d44f4.h"
#include "main/code_020d73dc.h"
#include "main/code_020d9d10.h"
#include "screen_data_unpack.h"

u8 data_02144458[16] = "/ninlogo_d.NCLR";
u8 data_02144448[16] = "/ninlogo_d.NCGR";
u8 data_02144438[16] = "/ninlogo.NSCR";
u8 data_02144428[16] = "/ninlogo.NCLR";
u8 data_02144418[16] = "/ninlogo.NCGR";
u8 data_02144468[16] = "/ninlogo_d.NSCR";

void func_020dac24(s32 *a0) {
    struct Unk0207d42cB **v1;
    struct Unk02004270Z *v2;
    void *v3;
    void *v4;
    NNSG2dBinaryFileHeader *v5;
    void *v6;
    void *v7;
    NNSG2dBinaryFileHeader *v8;
    struct Unk020dac24Z b0;

    v1 = func_02002e48(func_02002e50());
    b0.mUnk_00 = 0xff;
    b0.mUnk_02 = 0;
    func_020068b4((s32 *) v1, (struct Unk020068b4Z *) (&b0));
    func_020068b0(v1, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020c77e0(v1, 0);
    func_020cbea0(v1, 1);
    v2 = func_020daf08(v1);
    func_020075b8(v1);
    data_02159e84 = func_020dae68(v1, a0);
    v3 = func_020c7790(data_02144418);
    v4 = func_020c7790(data_02144428);
    v5 = (NNSG2dBinaryFileHeader *) func_020c7790(data_02144438);
    data_02159e84->mUnk_10 = func_02006b9c(v3);
    data_02159e84->mUnk_14 = func_02006b68(v4);
    NNS_G2dGetUnpackedScreenData(v5, (NNSG2dBinaryBlockHeader **) (&data_02159e84->mUnk_18));
    v6 = func_020c7790(data_02144448);
    v7 = func_020c7790(data_02144458);
    v8 = (NNSG2dBinaryFileHeader *) func_020c7790(data_02144468);
    data_02159e84->mUnk_1c = func_02006b9c(v6);
    data_02159e84->mUnk_20 = func_02006b68(v7);
    NNS_G2dGetUnpackedScreenData(v8, (NNSG2dBinaryBlockHeader **) (&data_02159e84->mUnk_24));
    func_020042d8(v2);
    func_0206b4ac(data_02159e84->mUnk_10->mUnk_14, 0, 0x8000);
    func_0206b7ec(&data_02159e84->mUnk_18->mUnk_0c, 0, 0x800);
    GX_LoadBGPltt(data_02159e84->mUnk_14->mUnk_0c, 0, 0x40);
    func_0206b444(data_02159e84->mUnk_1c->mUnk_14, 0, 0x8000);
    func_0206b784(&data_02159e84->mUnk_24->mUnk_0c, 0, 0x800);
    GXS_LoadBGPltt(data_02159e84->mUnk_20->mUnk_0c, 0, 0x1c0);
    func_020d44f4();
    func_020058f0();
}
