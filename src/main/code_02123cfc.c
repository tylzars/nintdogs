#include "main/code_02123cfc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02071e20.h"
#include "code_02085d14.h"
#include "code_0209be34.h"
#include "frame_heap_create_allocate_and_free.h"
#include "code_0209d0ac.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd01c.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_021232d0.h"
#include "main/code_0212356c.h"

const u8 data_02131a9c[4] = {12, 13, 14, 15};

const u8 data_02131a94[4] = {0, 1, 2, 3};
const u8 data_02131a90[4] = {16, 17, 18, 19};
const u8 data_02131a8c[4] = {20, 21, 22, 23};

const u8 data_02131a88[4] = {2, 3, 4, 5};
const u8 data_02131a98[4] = {4, 5, 6, 7};

static inline u16 *func_02123cfc_inline(s32 a0, s32 a1, s32 a2) {
    return a0 < a1    ? func_020cbbe8(data_02159e30->mUnk_04[0], a2, 0)
           : a0 == a1 ? func_020cbbe8(data_02159e30->mUnk_04[0], a2, (u16 *) 1)
                      : func_020cbbe8(data_02159e30->mUnk_04[0], a2, (u16 *) 2);
}

static inline void func_02123cfc_inline2(u16 *a0, u16 *a1) {
    s32 v0 = 0;

    while (a1[v0] != 0) {
        a0[v0] = a1[v0];
        v0++;
    }
    a0[v0] = a1[v0];
}

static inline void func_02123cfc_inline3(u16 *a0, s32 a1, s32 a2, s32 a3) {
    u16 v0[3];

    if (a2 > 0x63) {
        a2 = 0x63;
    }
    func_020ecffc(a2, (struct Unk020ecffc *) v0);
    a0[a1] = v0[0];
    *(a0 + a1 + 1) = v0[1];
    if (a2 < 0xa) {
        *(a0 + a1 + 1) = a0[a1];
        a0[a1] = a3;
    }
}

void func_02123cfc(struct Unk0212375c *a0) {
    s32 v8;
    struct Unk020cd92c *v29;
    s32 v31;
    s32 v45;
    struct Unk02123cfc_108 b164;
    u16 b176[66];

    NNS_FndFreeByStateToFrmHeap(func_020ff0ac(), 0x4e464948);
    NNS_FndRecordStateForFrmHeap(func_020ff0ac(), 0x4e464948);
    for (v8 = 0; v8 < 4; v8++) {
        v29 = func_020cd92c(a0->mUnk_0c, data_02131a88[v8]);
        func_020f1d00(0, data_02131a9c[v8]);
        func_020f1d00(0, data_02131a90[v8]);
        if (v29->mUnk_00 == 0xffff) {
            func_020f1ba4(0, a0->mUnk_b4, data_02131a9c[v8], data_02131a94[v8],
                          func_020cbbe8(data_02159e30->mUnk_04[0], 0x586, 0));
            func_020f1ba4(0, a0->mUnk_b4, data_02131a90[v8], data_02131a98[v8],
                          func_020cbbe8(data_02159e30->mUnk_04[0], 0x587, 0));
            a0->mUnk_8c[v8] = 0;
        } else {
            v31 = 0;
            func_020f1ba4(0, a0->mUnk_b4, data_02131a9c[v8], data_02131a94[v8], v29->mUnk_04);
            a0->mUnk_8c[v8] = (u16 *) 1;
            func_020c6a7c(func_020ff0ac(), v29->mUnk_00, v29->mUnk_02, &b164);
            func_020ff5e8(2, data_02131a8c[v8], v8 + 9, b164.mUnk_00, b164.mUnk_04, b164.mUnk_08, 0, 0);
            switch (a0->mUnk_0c) {
                case 0:
                    func_02123cfc_inline2(b176, func_02123cfc_inline(v29->mUnk_16, 1, 0x588));
                    while (b176[v31] != 0x30) {
                        v31++;
                    }
                    func_02123cfc_inline3(b176, v31, v29->mUnk_16, 0x20);
                    break;
                case 1:
                    func_02123cfc_inline2(b176, func_020cbbe8(data_02159e30->mUnk_04[0], 0x589, 0));
                    v45 = v29->mUnk_18 * 0x64 / 0x3c;
                    while (b176[v31] != 0x30) {
                        v31++;
                    }
                    func_02123cfc_inline3(b176, v31, v45 / 0x64, 0x20);
                    v31 += 2;
                    while (b176[v31] != 0x30) {
                        v31++;
                    }
                    func_02123cfc_inline3(b176, v31, v45 % 0x64, 0x30);
                    v31 += 2;
                    while (b176[v31] != 0x30) {
                        v31++;
                    }
                    func_02123cfc_inline3(b176, v31, -v29->mUnk_16 / 0x64, 0x20);
                    v31 += 2;
                    while (b176[v31] != 0x30) {
                        v31++;
                    }
                    func_02123cfc_inline3(b176, v31, -v29->mUnk_16 % 0x64, 0x30);
                    break;
                case 2:
                    func_02123cfc_inline2(b176, func_02123cfc_inline(v29->mUnk_16, 0x64, 0x58a));
                    while (b176[v31] != 0x30) {
                        v31++;
                    }
                    func_02123cfc_inline3(b176, v31, v29->mUnk_16 / 0x64, 0x20);
                    v31 += 2;
                    while (b176[v31] != 0x30) {
                        v31++;
                    }
                    func_02123cfc_inline3(b176, v31, v29->mUnk_16 % 0x64, 0x30);
                    break;
            }
            func_020f1ba4(0, a0->mUnk_b4, data_02131a90[v8], data_02131a98[v8], b176);
        }
    }
}
