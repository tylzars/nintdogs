#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_02085c58.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "code_0209d0ac.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"

void func_020fbab8(s32 a0, struct Unk020fb66c *a1) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = func_020ff0dc(a0, (u8 *) "/dc_point.bnbl");
    v2 = func_020ff0dc(a0, (u8 *) "/dc_point.bncl");
    v3 = func_020ff0dc(a0, (u8 *) "/dc_point.nce.bncd");
    v4 = func_020ff0dc(a0, (u8 *) "/dc_point.NCLR");
    func_0210350c(0, v1);
    func_02103540(0, v2);
    func_0210334c(0, v3);
    func_021032f0(0, v4);
    v5 = func_020dc900();
    v7 = data_02159e74->mUnk_04->mUnk_02;
    v6 = (u16) data_02159e94->mUnk_56;
    func_020ecdcc(&a1->mUnk_04, 0, 0, 0x17, 2, 0xa, 1, 0);
    func_020ecdcc(&a1->mUnk_2c, 0, 0xa, 0x1b, 2, (u16) (v5 >> 0xc), 0, 0);
    v8 = v7 + 0x3b;
    func_020ecdcc(&a1->mUnk_54, 0, 0xa, 0x20, 2, (u16) (v8 / 0x3c), 1, 0);
    func_020ecdcc(&a1->mUnk_7c, 0, 0xa, 0x23, 3, v6, 1, 0);
}
