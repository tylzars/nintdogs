#include "main/code_0211fe38.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02085d14.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "color_blend_and_background_affine.h"
#include "main/code_0209e17c.h"
#include "main/code_020c665c.h"
#include "main/code_020cba04.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_0210759c.h"
#include "screen_data_unpack.h"
#include "registers.h"

// non-matching: size: 12 bytes smaller (0x17c vs 0x188); 32 words differ (first +0x8)
void func_02120888(struct Unk02120888Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (data_02159eb4->mUnk_ac == 1) {
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x1200;
    } else {
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 | 0x1200;
    }
    *(volatile s32 *) 0x4001014 = 0x1ff0000 & (-a0->mUnk_0c >> 0xc << 0x10);
    v1 = a0->mUnk_00;
    if (v1 == 0 || v1 == 5) {
        v2 = a0->mUnk_10 >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x12, 6, v2, 0x10 - v2);
    }
    v3 = a0->mUnk_00;
    if (v3 != 0 && v3 != 5) {
        return;
    }
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x1f | 0x20;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f00) | 0x1f00 | 0x2000;
    reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x1d | 0x20;
    reg_G2S_DB_WIN0H = 0x96;
    reg_G2S_DB_WIN0V = (a0->mUnk_0c >> 0xc << 8) & 0xff00 | 0xc0;
    reg_G2S_DB_WIN1H = 0x6400;
    reg_G2S_DB_WIN1V = (a0->mUnk_0c >> 0xc << 8) & 0xff00 | 0xc0;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0xe000) | 0x6000;
}

void func_02120884(void) {}

void func_02120874(void) {
    func_02003d80(0x14);
}

void func_02120848(void) {
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_02120844(void) {}

struct Unk020edc34 *func_02120804(struct Unk02120804 *a0) {
    struct Unk020edc34 *v1;

    if (a0->mUnk_64 == 0) {
        func_020cf134(a0->mUnk_b8);
    }
    v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000;
    v1->mUnk_868 = (struct Unk02159eb4 *) 0x1;
    return v1;
}

// non-matching: size, frame: 20 bytes larger (0x3fc vs 0x3e8); 94 words differ (first +0x4)
void func_0212041c(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    NNSG2dBinaryFileHeader *v4;
    void *v5;
    void *v6;
    void *v7;
    NNSG2dBinaryFileHeader *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    struct Unk020edc34 *v26;
    s32 v27;
    s32 v28;
    s32 v29;
    u32 v30;
    s32 v31;

    *(s32 *) ((u8 *) a0 + 8) = 0;
    *(s32 *) ((u8 *) a0) = 0;
    *(s32 *) ((u8 *) a0 + 4) = *(s32 *) ((u8 *) a0);
    *(s32 *) ((u8 *) a0 + 0xc) = 0x64000;
    *(s32 *) ((u8 *) a0 + 0x10) = 0;
    func_020cf170((void *) (a0 + 0x74));
    *(s32 *) ((u8 *) a0 + 0x1ca0) = -2;
    func_020ff1b4((struct Unk020ff1b4Y *) 0x14);
    v1 = 1;
    v2 = 0xc;
    v3 = a0 + 0xd0;
    do {
        func_020c6c18(func_020ff0ac(), (s16) v1, (struct Unk020c6c18Z *) (v3 + (v2 - 0xc)));
        v1++;
        v2 += 0xc;
    } while (v1 <= 8);
    v4 = func_020ff0dc((struct Unk020ff1b4Y *) 0x14, (u8 *) ((s32) data_0214b818));
    v5 = func_020ff0dc((struct Unk020ff1b4Y *) 0x14, (u8 *) ((s32) data_0214b828));
    v6 = func_020ff0dc((struct Unk020ff1b4Y *) 0x14, (u8 *) ((s32) data_0214b838));
    v7 = func_020ff0dc((struct Unk020ff1b4Y *) 0x14, (u8 *) ((s32) data_0214b854));
    v8 = func_020ff0dc((struct Unk020ff1b4Y *) 0x14, (u8 *) ((s32) data_0214b864));
    func_0210350c(2, v4);
    func_02103540(2, v5);
    func_0210334c(2, v6);
    func_021032f0(2, v8);
    func_020f2774();
    v9 = 0;
    v10 = (s32) data_021319c8;
    v11 = (s32) data_021319c4;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    do {
        v15 = 0;
        func_020f2314(v15, v6, v5, *(u8 *) ((u8 *) v10), v15);
        func_020f1d00(v13, *(u8 *) ((u8 *) v10));
        func_020f1ba4(v14, v7, *(u8 *) ((u8 *) v10), *(u8 *) ((u8 *) v11),
                      func_020cbbe8((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x30)),
                                    0xc9, (u16 *) v9));
        v9++;
        v10++;
        v11++;
    } while (v9 < 2);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc838) = 4;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc83c) = 0;
    func_020ed458((struct Unk020ff1b4Y *) 0x14, (u8 *) ((s32) data_0214b87c), (u8 *) ((s32) data_0214b894),
                  (u8 *) ((s32) data_0214b8ac), (u8 *) ((s32) data_0214b8c4));
    v16 = (s32) data_021319cc;
    v17 = a0;
    v18 = 0;
    v19 = 0;
    do {
        func_020ff5e8((u16 *) 2, *(u8 *) ((u8 *) v16), v18 + 6,
                      (NNSG2dBinaryFileHeader *) (*(s32 *) ((u8 *) v17 + 0xd0)),
                      (Unk02085d14 *) (*(s32 *) ((u8 *) v17 + 0xd4)),
                      (struct Unk0214cf5cB *) (*(s32 *) ((u8 *) v17 + 0xd8)), v19, v19);
        v18++;
        v17 += 0xc;
        v16++;
    } while (v18 < 8);
    v20 = (s32) data_021319d4;
    v21 = 0;
    do {
        v22 = func_0210306c(2, *(u8 *) ((u8 *) v20));
        *(u16 *) ((u8 *) a0 + (v21 << 2) + 0x14) = v22 - func_0210306c(2, 0x14);
        v23 = func_0210303c(2, *(u8 *) ((u8 *) v20));
        v24 = a0 + (v21 << 2);
        v21++;
        *(u16 *) ((u8 *) v24 + 0x16) = v23 - func_0210303c(2, 0x14);
        v20++;
    } while (v21 < 8);
    v25 = 0;
    v26 = 0;
    do {
        func_02102c14(2, (u16) v25, v26);
        v25++;
    } while (v25 < 0x15);
    func_020f97b8();
    v27 = (s32) &data_021319e4;
    v28 = 0;
    v29 = 0;
    do {
        func_02102c14(2, *(u8 *) ((u8 *) v27), (struct Unk020edc34 *) 1);
        func_02102ecc(2, *(u8 *) ((u8 *) v27), v29, *(s32 *) ((u8 *) a0 + 0xc) << 4 >> 0x10);
        v28++;
        v27++;
    } while (v28 < 0x14);
    v30 = *(u16 *) ((u8 *) a0 + 0xcc);
    if (v30 >= 1 && v30 <= 8) {
        func_02102c14(2, 0x14, (struct Unk020edc34 *) 1);
        v31 = v30 - 1;
        func_02102ecc(2, 0x14, *(s16 *) ((u8 *) a0 + (v31 << 2) + 0x14),
                      (s16) (*(s16 *) ((u8 *) a0 + (v31 << 2) + 0x16) + (*(s32 *) ((u8 *) a0 + 0xc) >> 0xc)));
        func_02102ecc(2, *(u8 *) ((u8 *) data_021319cc + v31), 2, (s16) ((*(s32 *) ((u8 *) a0 + 0xc) >> 0xc) + 2));
    } else {
        func_02102c14(2, 0x14, 0);
    }
    func_0208ff8c(0x30);
}

void func_02120418(void) {}

void func_02120414(void) {}

// non-matching: size, frame: 12 bytes larger (0x460 vs 0x454); 92 words differ (first +0x10)
void func_0211ffc0(struct Unk0211ffc0Y *a0) {
    s32 v1;
    s32 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u8 *v9;
    s32 v10;
    struct Unk0209d90cW *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u8 *v16;
    s32 v17;
    s32 v18;
    u32 v19;
    s32 v20;
    struct Unk0211ffc0W b28;
    struct Unk0211ffc0V b120;

    a0->mUnk_00 = a0->mUnk_04;
    v1 = a0->mUnk_00;
    v2 = &a0->mUnk_1ca0;
    switch (v1) {
        case 0:
            v3 = 1;
            a0->mUnk_0c = a0->mUnk_0c - 0x6aaa;
            v4 = a0->mUnk_0c;
            if (v4 <= 0) {
                a0->mUnk_0c = 0;
            }
            v5 = a0->mUnk_10;
            if (v4 > 0) {
                v3 = 0;
            }
            a0->mUnk_10 = v5 + 0xb60;
            if (a0->mUnk_10 >= 0x10000) {
                a0->mUnk_10 = 0x10000;
            } else {
                v3 = 0;
            }
            if (v3 != 0) {
                a0->mUnk_04 = 1;
            }
            break;
        case 1:
            if (data_02159eb4->mUnk_4860 != 0) {
                v6 = data_0214d624.mUnk_00;
                v7 = data_0214d624.mUnk_01;
                v8 = func_021027bc(2, v6, v7);
                if ((data_0214d624.mUnk_02 & 2) != 0) {
                    if (v8 == 0) {
                        func_02107ebc((struct Unk02107b64 *) a0->mUnk_34, 2, 0, 1, 4, 5, 0, 0, 0, 0xa, 0);
                        func_02107e14((struct Unk02107b64 *) a0->mUnk_34, (s16) v6, (s16) v7);
                        a0->mUnk_70 = 0;
                        a0->mUnk_04 = 2;
                        func_0208ff8c(0);
                    } else if (v8 == 1) {
                        func_02107ebc((struct Unk02107b64 *) a0->mUnk_34, 2, 1, 1, 4, 5, 0, 0, 0, 0xa, 0xa);
                        func_02107e14((struct Unk02107b64 *) a0->mUnk_34, (s16) v6, (s16) v7);
                        a0->mUnk_70 = 1;
                        a0->mUnk_04 = 2;
                        func_0208ff8c(1);
                    } else {
                        v9 = &data_021319dc;
                        v10 = 0;
                        do {
                            if (v8 == *v9) {
                                a0->mUnk_cc = v10 + 1;
                                func_0208ff8c(0x32);
                            }
                            v10++;
                            v9++;
                        } while (v10 < 8);
                    }
                }
            }
            break;
        case 2:
            if (func_02107d0c((struct Unk02107b64 *) a0->mUnk_34) != 0) {
                func_020cf170(&b28);
                if (b28.mUnk_58 >= 9 && a0->mUnk_cc < 9) {
                    func_020d2c64(0xb, 0x2f79, 0, 0, 0);
                    a0->mUnk_04 = 3;
                } else {
                    func_02003c00(0x14);
                    a0->mUnk_04 = 4;
                    func_0208ff8c(0x31);
                }
            }
            break;
        case 3:
            v11 = data_02159e64;
            if (v11->mUnk_a4 != 0) {
                if (v11->mUnk_9a == 1) {
                    func_020cf170(&b120);
                    a0->mUnk_cc = b120.mUnk_58;
                }
                func_02003c00(0x14);
                a0->mUnk_04 = 4;
                func_0208ff8c(0x31);
            }
            break;
        case 4:
            v12 = 1;
            v13 = a0->mUnk_0c;
            if (func_02003a34() == 0) {
                v12 = 0;
            }
            a0->mUnk_0c = v13 + 0x6aaa;
            v14 = a0->mUnk_0c;
            if (v14 >= 0x64000) {
                a0->mUnk_0c = 0x64000;
            }
            v15 = a0->mUnk_10;
            if (v14 < 0x64000) {
                v12 = 0;
            }
            a0->mUnk_10 = v15 - 0x1111;
            if (a0->mUnk_10 <= 0) {
                a0->mUnk_10 = 0;
            } else {
                v12 = 0;
            }
            if (v12 != 0) {
                *v2 = -1;
                func_020eea98(0x11);
            }
            break;
    }
    v16 = &data_021319e4;
    v17 = 0;
    v18 = 0;
    do {
        func_02102c14(2, *v16, (struct Unk020edc34 *) 1);
        func_02102ecc(2, *v16, v18, a0->mUnk_0c << 4 >> 0x10);
        v17++;
        v16++;
    } while (v17 < 0x14);
    v19 = a0->mUnk_cc;
    if (v19 < 1 || v19 > 8) {
        func_02102c14(2, 0x14, 0);
        return;
    }
    func_02102c14(2, 0x14, (struct Unk020edc34 *) 1);
    v20 = v19 - 1;
    func_02102ecc(2, 0x14, a0->mUnk_14[v20].mUnk_00, (s16) (a0->mUnk_14[v20].mUnk_02 + (a0->mUnk_0c >> 0xc)));
    func_02102ecc(2, data_021319cc[v20], 2, (s16) ((a0->mUnk_0c >> 0xc) + 2));
}

// non-matching: size: 12 bytes smaller (0x17c vs 0x188); 32 words differ (first +0x8)
void func_0211fe38(struct Unk0211fe38Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (data_02159eb4->mUnk_ac == 1) {
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x1200;
    } else {
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 | 0x1200;
    }
    *(volatile s32 *) 0x4001014 = 0x1ff0000 & (-a0->mUnk_0c >> 0xc << 0x10);
    v1 = a0->mUnk_00;
    if (v1 == 0 || v1 == 4) {
        v2 = a0->mUnk_10 >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x12, 6, v2, 0x10 - v2);
    }
    v3 = a0->mUnk_00;
    if (v3 != 0 && v3 != 4) {
        return;
    }
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x1f | 0x20;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f00) | 0x1f00 | 0x2000;
    reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x1d | 0x20;
    reg_G2S_DB_WIN0H = 0x96;
    reg_G2S_DB_WIN0V = (a0->mUnk_0c >> 0xc << 8) & 0xff00 | 0xc0;
    reg_G2S_DB_WIN1H = 0x6400;
    reg_G2S_DB_WIN1V = (a0->mUnk_0c >> 0xc << 8) & 0xff00 | 0xc0;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0xe000) | 0x6000;
}
