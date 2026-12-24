#include "main/code_020f017c.h"
#include "main/code_020efccc.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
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

struct Unk02145f98B data_02144a9c = {0,
                                     'h---',
                                     'Touc',
                                     (s32(*)()) func_020f01a8,
                                     (s32(*)()) func_020f01a4,
                                     (s32(*)()) func_020f01a0,
                                     (s32(*)()) func_020f019c,
                                     (s32(*)()) func_020f0198,
                                     (s32(*)()) func_020f0194,
                                     (s32(*)()) func_020f0190,
                                     (s32(*)()) func_020f0184,
                                     (s32(*)()) func_020f0180,
                                     (s32(*)()) func_020f017c};

u8 data_02144ad0[16] = "/note01.NCLR";
u8 data_02144ae0[16] = "/note01.NCGR";

#pragma explicit_zero_data off
u8 data_02144af4[16] = "/note01_nsc.bin";

void func_020f01e8(void) {
    s32 v1;

    if (data_02159eb4->mUnk_b8 != 7) {
        return;
    }
    for (v1 = 0; v1 < 6; v1++) {
        func_02103240(2, v1 + 7, func_02103268(2, 0xe));
    }
    data_02159eb4->mUnk_c4.mUnk_94c = 0;
}

void func_020f01a8(void) {
    func_020ed458(0, data_02144ad0, data_02144ae0, (u8 *) "", data_02144af4);
}

void func_020f01a4(void) {}

void func_020f01a0(void) {}

void func_020f019c(void) {}

void func_020f0198(void) {}

void func_020f0194(void) {}

void func_020f0190(void) {}

void func_020f0184(void) {
    func_020edc34();
}

void func_020f0180(void) {}

void func_020f017c(void) {}
