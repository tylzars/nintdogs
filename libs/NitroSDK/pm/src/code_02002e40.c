#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02068744.h"
#include "code_02068d10.h"
#include "code_0206906c.h"
#include "code_0207e670.h"
#include "code_0208050c.h"
#include "overlay_load_start_and_unload.h"
#include "registers.h"

void func_02003250(struct Unk02003250Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = 0;
    v2 = v1;
    v3 = v1;
    do {
        func_02006350();
        v4 = data_0214d5fc.mUnk_00;
        if ((u16) (v4 & 0xff3) != 0) {
            v5 = data_02124d10[v2];
            if (v5 == (u16) (v4 & v5)) {
                v2 = (s16) (v2 + 1);
                if (v2 >= 0xa) {
                    v1 = 1;
                }
            } else {
                v2 = v3;
            }
        }
        func_0207eb80(1, 1);
    } while (v1 == 0);
    if (func_02068d30() == 0) {
        GX_SetBankForBG(4);
        goto l40;
    }
l40:;
    GX_DispOn();
    GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, 0);
    GX_SetGraphicsMode(1, 0, 1);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x300;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    func_02006018();
    func_02005f74();
    v6 = 0;
    v7 = v6;
    do {
        func_02005e68(v7, v6 & 0xff, data_02134f2c, v6, a0->mUnk_04[v6]);
        v6++;
    } while (v6 < 0xd);
    func_02005e68(0, 0x12, data_02134f38, a0->mUnk_38);
    func_02005e68(0, 0x13, data_02134f44, a0->mUnk_3c);
    func_02005e68(0, 0x14, data_02134f50, a0->mUnk_40);
    DC_StoreAll();
    while (TRUE) {
        func_02005fd4();
    }
}

void func_02003110(void) {
    s32 v1;

    for (v1 = 0; v1 < 9; v1++) {
        OS_GetArenaLo(v1);
        OS_GetArenaHi(v1);
    }
}

void func_02003008(void (*a0)()) {
    func_02002f8c(&data_0214cd74, (s32(*)()) a0);
    func_02002e60(&data_0214cd74, (void *) 0xbeef);
}

s32 *func_02002ff8(void) {
    return (*(struct Unk02002ff8Z *) &data_0214cd5c).mUnk_14;
}

s32 *func_02002fe8(void) {
    return data_0214cd5c.mUnk_34;
}

void func_02002fc0(struct Unk02002e48 *a0, s32 (*a1)()) {
    a0->mUnk_00 = 0;
    a0->mUnk_08 = a1;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_04 = (void *) (-1);
}

void func_02002f94(struct Unk02002e48 *a0, s32 (*a1)(), void *a2) {
    a0->mUnk_00 = 0;
    a0->mUnk_08 = a1;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_04 = (void *) (-1);
    a0->mUnk_04 = a2;
}

void func_02002f8c(struct Unk02002e48 *a0, s32 (*a1)()) {
    a0->mUnk_08 = a1;
}

// non-matching: size, frame: 16 bytes larger (0x13c vs 0x12c); 52 words differ (first +0x0)
s32 func_02002e60(void *a0, void *a1) {
    s32 v1;
    s32 *v2;
    s32 *v3;
    s32 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 *v9;
    s32 *v10;

    *(s32 *) ((u8 *) a0 + 0x18) = *(s32 *) ((u8 *) &data_0214cd58);
    v1 = *(s32 *) ((u8 *) a0 + 0x18);
    if (v1 != 0) {
        v2 = (s32 *) (*(s32 *) ((u8 *) v1 + 0xc));
        v3 = (s32 *) (*(s32 *) ((u8 *) v1 + 0x10));
        v4 = (s32 *) (*(s32 *) ((u8 *) v1 + 0x14));
    } else {
        v2 = func_02002ff8();
        v3 = func_02002fe8();
        v4 = 0;
    }
    *(s32 *) ((u8 *) a0 + 0xc) = func_0200360c(v2);
    if (v3 == 0) {
        *(s32 *) ((u8 *) a0 + 0x10) = 0;
    } else {
        *(s32 *) ((u8 *) a0 + 0x10) = func_0200360c(v3);
    }
    if (v4 == 0) {
        *(s32 *) ((u8 *) a0 + 0x14) = 0;
    } else {
        *(s32 *) ((u8 *) a0 + 0x14) = func_0200360c(v4);
    }
    *(s32 *) ((u8 *) &data_0214cd58) = (s32) a0;
    v5 = *(s32 *) ((u8 *) a0 + 4);
    if (v5 != -1) {
        FS_LoadOverlay(0, v5);
    }
    v6 = *(s32 *) ((u8 *) a0 + 4);
    v7 = ((s32(*)()) * (s32 *) ((u8 *) a0 + 8))(a1, v8);
    if (v6 != -1) {
        FS_UnloadOverlay(0, v6);
    }
    *(s32 *) ((u8 *) &data_0214cd58) = *(s32 *) ((u8 *) a0 + 0x18);
    func_02003718((s32 *) (*(s32 *) ((u8 *) a0 + 0xc)));
    *(s32 *) ((u8 *) a0 + 0xc) = 0;
    v9 = (s32 *) (*(s32 *) ((u8 *) a0 + 0x10));
    if (v9 != 0) {
        func_02003718(v9);
        *(s32 *) ((u8 *) a0 + 0x10) = 0;
    }
    v10 = (s32 *) (*(s32 *) ((u8 *) a0 + 0x14));
    if (v10 != 0) {
        func_02003718(v10);
        *(s32 *) ((u8 *) a0 + 0x14) = 0;
    }
    return v7;
}

struct Unk02002e48 *func_02002e50(void) {
    return data_0214cd58;
}

void *func_02002e48(struct Unk02002e48 *a0) {
    return a0->mUnk_0c;
}

s32 func_02002e40(struct Unk02002e40 *a0) {
    return a0->mUnk_10;
}
