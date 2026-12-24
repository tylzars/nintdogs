#include "main/code_021232d0.h"
#include "main/code_0212356c.h"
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
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "color_blend_and_background_affine.h"
#include "frame_heap_create_allocate_and_free.h"
#include "main/code_020cd01c.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021228f4.h"
#include "main/code_02123cfc.h"
#include "main/code_021247cc.h"
#include "main/code_02124a64.h"
#include "registers.h"

const u8 data_02131a58[4] = {0x37, 0, 0, 0};
const u8 data_02131a5c[4] = {6, 7, 8, 0};
const u8 data_02131a60[4][2] = {{9, 0xa}, {0xb, 0xc}, {0xd, 0xe}, {0, 0}};
const u8 data_02131a68[24] = {0,    1,    2,    3,    4,    5,    0xf,  0x10, 0x11, 0x12, 0x13, 0x14,
                              0x15, 0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b, 0x1c, 0x1d, 0x1e, 0,    0};

void func_021232d0(struct Unk021229f8 *a0) {
    struct Unk02122d54 *v2;
    s32 v3;
    s32 v8;
    s32 v15;
    u8 *v1;
    u8 v11;
    u8 v12;

    v2 = func_020cd9cc(a0->mUnk_1ca8);
    for (v15 = 0; v15 < 0x16; v15++) {
        if (a0->mUnk_00 != 0 && a0->mUnk_00 != 4) {
            func_02102c14(2, data_02131a68[v15], 1);
            func_02102ecc(2, data_02131a68[v15], a0->mUnk_14 << 4 >> 0x10, 0);
        } else {
            func_02102c14(2, data_02131a68[v15], 0);
        }
    }
    v1 = (unsigned char *) data_02131a58;
    if (a0->mUnk_00 != 0 && a0->mUnk_00 != 4) {
        func_02102c14(2, *v1, 1);
        func_02102ecc(2, *v1, a0->mUnk_20 << 4 >> 0x10, 0);
    } else {
        func_02102c14(2, *v1, 0);
    }
    v8 = 0;
    for (v15 = 0; v15 < 3; v15++) {
        func_02102c14(2, data_02131a5c[v15], v8);
        v11 = data_02131a60[v15][0];
        func_02102c14(2, v11, v8);
        v12 = data_02131a60[v15][1];
        func_02102c14(2, v12, v8);
        func_02102ecc(2, v11, a0->mUnk_14 << 4 >> 0x10, v8);
        func_02102ecc(2, v12, a0->mUnk_14 << 4 >> 0x10, v8);
    }
    if (a0->mUnk_00 == 0 || a0->mUnk_00 == 4) {
        return;
    }
    for (v15 = 0; v15 < 3; v15++) {
        if (v2->mUnk_68[v15].mUnk_00 != 0xffff) {
            func_02102c14(2, data_02131a5c[v8], 1);
            func_02102ecc(2, data_02131a5c[v8], a0->mUnk_14 << 4 >> 0x10, 0);
            if (v2->mUnk_68[v15].mUnk_03 == 0) {
                func_02102c14(2, data_02131a60[v8][0], 1);
                func_02102c14(2, data_02131a60[v8][1], 0);
            } else {
                func_02102c14(2, data_02131a60[v8][0], 0);
                func_02102c14(2, data_02131a60[v8][1], 1);
            }
            v8++;
        }
    }
}
