#include "ov001/code_0215bb70.h"
#include "code_02085c58.h"
#include "code_0206cbc4.h"
#include "code_0201ca60.h"
#include "code_0209be34.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cad58.h"
#include "main/code_020cba04.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f240c.h"
#include "ov001/code_0215a0a0_ov001.h"
#include "ov001/code_0215ae1c.h"
#include "vram_transfer_queue.h"

static inline void func_ov001_0215bb70_inline(struct Unk020f240cX *a0, struct Unk020f240cX *a1,
                                              struct Unk02085ce8B *a2) {
    a0->mUnk_00 = a2->mUnk_00;
    a0->mUnk_00_c = a2->mUnk_00_c;
    a0->mUnk_00_e = a2->mUnk_00_e;
    a1->mUnk_00 = a2->mUnk_02;
    a1->mUnk_00_c = a2->mUnk_02_c;
    a1->mUnk_00_e = a2->mUnk_02_e;
}

static inline void func_ov001_0215bb70_inline2(struct Unk020f240cX *a0, s32 a1) {
    a0->mUnk_00 -= a1 / 2;
}

// non-matching: size, frame: 40 bytes larger (0x694 vs 0x66c); mov fp, sp at +0x8 vs no mov fp; mov sp, rN before each
// ldm vs no mov sp
void func_ov001_0215bb70(void) {
    struct Unk020f240cX v5;
    struct Unk020f240cX v6;
    volatile u16 v4;
    s32 b2[5];
    struct Unkov001_0215c2d8 v1;
    u16 b0[2][3];
    struct Unk02085ce8B *v2;
    u16 *v3;
    struct Unk02159e5cB *v7;

    v1 = data_ov001_0215c2d8;
    v1.mUnk_00 = &data_ov001_0215c540->mUnk_34;
    v1.mUnk_0c = data_02159e5c;
    v4 = 0;
    MIi_CpuClear16(v4, v1.mUnk_00, 0x6000);
    v2 = func_02085ce8(data_ov001_0215c540->mUnk_c168, 0);
    func_ov001_0215bb70_inline(&v5, &v6, v2);
    v7 = data_02159e5c;
    v3 = func_020cbbe8(data_02159e30->mUnk_2c,
                       data_ov001_0215c540->mUnk_00 * 100 + 0x2af8 + data_ov001_0215c540->mUnk_0c * 5, 0);
    func_020cacf0(b2, v7, &v1, v5, v6, v2->mUnk_04, v2->mUnk_05, v3, (u8) v2->mUnk_06, 0);
    func_020ecffc(data_ov001_0215c1dc[data_ov001_0215c540->mUnk_00], (struct Unk020ecffc *) b0[0]);
    func_020ecffc(data_ov001_0215c540->mUnk_0c + 1, (struct Unk020ecffc *) b0[1]);
    v2 = func_02085ce8(data_ov001_0215c540->mUnk_c168, 1);
    func_ov001_0215bb70_inline(&v5, &v6, v2);
    func_020cac88((struct Unk020cb784Z *) b2, (struct Unk02085e88 *) data_02159e5c, (struct Unk02086374 *) &v1,
                  *(struct Unk020861a4Z *) &v5, *(struct Unk020861a4Z *) &v6, v2->mUnk_04, v2->mUnk_05, b0[0],
                  (u8) v2->mUnk_06, 0, 6);
    v2 = func_02085ce8(data_ov001_0215c540->mUnk_c168, 2);
    func_ov001_0215bb70_inline(&v5, &v6, v2);
    func_020cac88((struct Unk020cb784Z *) b2, (struct Unk02085e88 *) data_02159e5c, (struct Unk02086374 *) &v1,
                  *(struct Unk020861a4Z *) &v5, *(struct Unk020861a4Z *) &v6, v2->mUnk_04, v2->mUnk_05, b0[1],
                  (u8) v2->mUnk_06, 0, 6);
    v2 = func_02085ce8(data_ov001_0215c540->mUnk_c168, 3);
    func_ov001_0215bb70_inline(&v5, &v6, v2);
    v6.mUnk_00_c = 0;
    v6.mUnk_00_e = 0;
    v3 = func_020cbbe8(data_02159e30->mUnk_2c,
                       data_ov001_0215c540->mUnk_00 * 100 + 0x2af8 + data_ov001_0215c540->mUnk_0c * 5, (u16 *) 1);
    func_ov001_0215bb70_inline2(&v6, func_020cb514((struct Unk02085e88 *) data_02159e5c, v3, v2->mUnk_05));
    func_020cacf0(b2, data_02159e5c, &v1, v5, v6, v2->mUnk_04, v2->mUnk_05, v3, 1, 0);
    NNS_GfdRegisterNewVramTransferTask(0x16, 0, &data_ov001_0215c540->mUnk_34, 0x6000);
}
