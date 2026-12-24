#include "main/code_020fb538.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb160.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f48ec.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_0210a4f4.h"
#include "main/code_0210b1c0.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "main/code_021099f4.h"
#include "main/code_02109f60.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "main/code_02108e70.h"
#include "main/code_02109614.h"

struct Unk02144f7cB data_02145014 = {(s32(*)()) func_020fb590, (s32(*)()) func_020fb58c, (s32(*)()) func_020fb588,
                                     (s32(*)()) func_020fb584, (s32(*)()) func_020fb580, (s32(*)()) func_020fb568,
                                     (s32(*)()) func_020fb550, (s32(*)()) func_020fb538};

u8 data_02145034[16] = "/count_txt.bncl";
u8 data_02145044[20] = "/count_txt.nce.bncd";
u8 data_02145058[16] = "/count_txt.NCLR";

void func_020fb590(struct Unk020fb590 *a0) {
    NNSG2dBinaryFileHeader *v1;
    void *v2;
    NNSG2dBinaryFileHeader *v3;

    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
    v1 = func_020ff0dc(0, data_02145034);
    v2 = func_020ff0dc(0, data_02145044);
    v3 = func_020ff0dc(0, data_02145058);
    func_0210350c(0, 0);
    func_02103540(0, v1);
    func_0210334c(0, v2);
    func_021032f0(0, v3);
    func_02102c14(0, 1, 0);
    func_02102c14(0, 0, 1);
}

void func_020fb58c(void) {}

void func_020fb588(void) {}

void func_020fb584(void) {}

void func_020fb580(void) {}

void func_020fb568(void) {
    data_0215a008->mUnk_198 = 1;
}

void func_020fb550(void) {
    func_02102c14(0, 0, 0);
}

void func_020fb538(void) {
    data_0215a008->mUnk_19c = 1;
}
