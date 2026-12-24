#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020ce6d0.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_02103da8.h"
#include "main/code_02104380.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "screen_data_unpack.h"
#include "main/code_020f7694.h"

u8 data_02144e2c[16] = "/script.bnbl";
u8 data_02144e3c[16] = "/script.bncl";
u8 data_02144e4c[20] = "/script.nce.bncd";
u8 data_02144e60[16] = "/script.NCLR";
u8 data_02144e70[16] = "/script.NCLR";
u8 data_02144e80[16] = "/bg_script.NCGR";

u8 data_02144e94[16] = "/bg_script.NSCR";

void func_020f8248(struct Unk020f8248Z *a0) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;
    Unk02085d14 *v5;

    func_020ff1b4(9);
    func_020f9a28();
    v1 = func_020ff0dc(9, data_02144e2c);
    v2 = func_020ff0dc(9, data_02144e3c);
    v3 = func_020ff0dc(9, data_02144e4c);
    v4 = func_020ff0dc(9, data_02144e60);
    func_0210350c(2, v1);
    func_02103540(2, v2);
    func_0210334c(2, v3);
    func_021032f0(2, v4);
    func_02102640();
    func_02102c14(2, 3, 1);
    func_02102c14(2, 4, 1);
    func_02102df4(2, 3, 0, 0);
    func_02102df4(2, 4, 0, 0);
    func_020f2774();
    v5 = func_021032b0(2);
    func_020f2314(0, v5, func_021032d0(2), 4, 0);
    func_020fa340();
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 1;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    func_020ed458(9, data_02144e70, data_02144e80, (u8 *) "", data_02144e94);
    func_020fa2b0(1);
    func_020ed59c(2, 2, 5);
    a0->mUnk_00 = 0;
    a0->mUnk_0c = 0x1f4;
    a0->mUnk_0e = 0;
    a0->mUnk_1c10 = 0;
    a0->mUnk_1c16 = 0;
    a0->mUnk_1c14 = 0;
}
