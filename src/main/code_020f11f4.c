#include "main/code_020f11f4.h"
#include "main/code_020efccc.h"
#include "main/code_020f130c.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02085c58.h"
#include "code_02085e88.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "main/code_0209e17c.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cad58.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f6cd8.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_0208f0e4.h"
#include "code_0208fda4.h"
#include "code_0209dc90.h"
#include "code_0209d0ac.h"
#include "code_0209ea14.h"
#include "main/code_020ef118.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f48ec.h"
#include "main/code_021018d0.h"
#include "main/code_021024a8.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "registers.h"

struct Unk02145f98B data_02144c2c = {0,
                                     '----',
                                     'Info',
                                     (s32(*)()) func_020f1294,
                                     (s32(*)()) func_020f1290,
                                     (s32(*)()) func_020f128c,
                                     (s32(*)()) func_020f1214,
                                     (s32(*)()) func_020f1210,
                                     (s32(*)()) func_020f120c,
                                     (s32(*)()) func_020f1208,
                                     (s32(*)()) func_020f11fc,
                                     (s32(*)()) func_020f11f8,
                                     (s32(*)()) func_020f11f4};

u8 data_02144c60[20] = "/consoleStat.bnbl";
u8 data_02144c74[20] = "/consoleStat.bncl";
u8 data_02144c88[24] = "/consoleStat.nce.bncd";

void func_020f1300(s32 a0, s32 a1) {
    func_020f6d34(a0, a1);
}

void func_020f1294(void) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;

    v1 = func_020ff0dc(0, data_02144c60);
    v2 = func_020ff0dc(0, data_02144c74);
    v3 = func_020ff0dc(0, data_02144c88);
    func_0210350c(2, v1);
    func_02103540(2, v2);
    func_0210334c(2, v3);
}

void func_020f1290(void) {}

void func_020f128c(void) {}

void func_020f1214(void) {
    if (data_02159eb4->mUnk_4860 == 0) {
        return;
    }
    if ((data_0214d624.mUnk_02 & 2) == 0) {
        return;
    }
    if (func_021027bc(2, data_0214d624.mUnk_00, data_0214d624.mUnk_01) != 0) {
        return;
    }
    func_020f8a40();
}

void func_020f1210(void) {}

void func_020f120c(void) {}

void func_020f1208(void) {}

void func_020f11fc(void) {
    func_020edc34();
}

void func_020f11f8(void) {}

void func_020f11f4(void) {}
