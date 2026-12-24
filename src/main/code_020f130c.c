#include "main/code_020f130c.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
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
#include "code_0209d0ac.h"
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
#include "code_0208e408.h"
#include "code_0208e824.h"
#include "code_0209ea14.h"
#include "main/code_020eeffc.h"
#include "main/code_020f48ec.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "registers.h"

void func_020f1758(s32 a0, struct Unk02085ce8 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    struct Unk02085ce8B *v1;
    struct Unk020f240cX b32;
    struct Unk020f240cX b34;
    struct Unk020f1e64 *v2;

    v1 = func_02085ce8(a1, a3);
    v2 = &data_02159eb8->mUnk_04;
    b32.mUnk_00 = a4;
    b32.mUnk_00_c = v1->mUnk_00_c;
    b32.mUnk_00_e = v1->mUnk_00_e;
    b34.mUnk_00 = a5;
    b34.mUnk_00_c = v1->mUnk_02_c;
    b34.mUnk_00_e = v1->mUnk_02_e;
    func_020f2254(a0, func_020f21e4(a0, a2), v1->mUnk_06_8);
    func_020f2a18(a0, v2, a2, b32, b34, v1->mUnk_04, v1->mUnk_05, (u16 *) a6, v1->mUnk_06, -1, -1, 0);
}

void func_020f15d0(s32 a0, struct Unk02085ce8 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    struct Unk02085ce8B *v1;
    struct Unk020f240cX b32;
    struct Unk020f240cX b34;
    struct Unk020f1e64 *v2;

    v1 = func_02085ce8(a1, a3);
    v2 = &data_02159eb8->mUnk_04;
    b32.mUnk_00 = a5;
    b32.mUnk_00_c = v1->mUnk_00_c;
    b32.mUnk_00_e = v1->mUnk_00_e;
    b34.mUnk_00 = a6;
    b34.mUnk_00_c = v1->mUnk_02_c;
    b34.mUnk_00_e = v1->mUnk_02_e;
    func_020f2254(a0, func_020f21e4(a0, a2), v1->mUnk_06_8);
    func_020f2a18(a0, v2, a2, b32, b34, v1->mUnk_04, v1->mUnk_05, (u16 *) a7, v1->mUnk_06, -1, a4, 0);
}

void func_020f130c(s32 a0, struct Unk02085ce8 *a1, s32 a2, s32 a3, void *a4) {
    struct Unk020f1e64 *v1;
    s32 v7;
    void *v3;
    struct Unk02085ce8B *v4;
    s32 v5;
    s32 v6;
    struct Unk020f1f90 *v2;
    struct Unk02085e88 *v9;
    struct Unk020f240cX b28;
    struct Unk020f240cX b30;
    s32 b32[5];

    v1 = &(&data_02159eb8->mUnk_04)[a2];
    v2 = &v1->mUnk_18;
    v3 = (u8 *) v2 + 0xc;
    v4 = func_02085ce8(a1, a3);
    v5 = v4->mUnk_04;
    v6 = v4->mUnk_05;
    v7 = v4->mUnk_06;
    v9 = data_02159e5c;
    b28.mUnk_00 = 0;
    b28.mUnk_00_c = 0;
    b28.mUnk_00_e = v4->mUnk_00_e;
    b30.mUnk_00 = 0;
    b30.mUnk_00_c = 0;
    b30.mUnk_00_e = v4->mUnk_02_e;
    switch (v4->mUnk_00_c) {
        case 1:
            b28.mUnk_00 += ((v1->mUnk_0c << 3) - func_020cb244(v9, a4, v5, func_020f1300) + 1) / 2;
            break;
        case 2:
            b28.mUnk_00 += (v1->mUnk_0c << 3) - func_020cb244(v9, a4, v5, func_020f1300);
            break;
    }
    switch (v4->mUnk_02_c) {
        case 1:
            b30.mUnk_00 += ((v1->mUnk_0e << 3) - func_02085ecc(v9, a4, v6) + 1) / 2;
            break;
        case 2:
            b30.mUnk_00 += (v1->mUnk_0e << 3) - func_02085ecc(v9, a4, v6);
            break;
    }
    func_020cacf0(b32, v9, v3, b28, b30, v5, v6, a4, v7, func_020f1300);
    *(s32 *) ((u8 *) v2 + 0x20) = 1;
}
