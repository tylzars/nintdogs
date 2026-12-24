#include "ov016/code_0215a0a0_ov016.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020652a4.h"
#include "code_0206b374.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "main/code_020042d8.h"
#include "ov016/code_0215ad08.h"
#include "registers.h"

void func_ov016_0215ac04(void) {
    s32 *v1;
    struct Unkov016_0215b260B *v2;
    struct Unk020068b4Z b0;

    v1 = func_02002e48(func_02002e50());
    b0.mUnk_00 = 0xff;
    b0.mUnk_02 = 0;
    func_020068b4(v1, &b0);
    func_020068b0(v1, 4);
    func_020066f0(0, (s32(*)()) func_02006890);
    func_020066f0(1, (s32(*)()) func_020067c8);
    func_020066f0(2, (s32(*)()) func_02006724);
    func_020066f0(3, (s32(*)()) func_ov016_0215ae40);
    func_020042d8(func_ov016_0215ad08((struct Unk0207d42cB **) v1));
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    v2 = func_020038a8(v1, (struct Unk02140fe8 *) 0xe10);
    data_ov016_0215b260 = v2;
    v2->mUnk_00 = v1;
    data_ov016_0215b260->mUnk_d04 = 8;
    data_ov016_0215b260->mUnk_d08 = 8;
    func_0206b4ac(data_ov016_0215ae5c, 0, 0x400);
    GX_LoadBGPltt(data_ov016_0215ae44, 0, 0x20);
    func_ov016_0215a4f0();
    func_020058f0();
}

// non-matching: size: 32 bytes smaller (0x440 vs 0x460); 139 words differ (first +0x4)
void func_ov016_0215a7a4(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov016_0215b260B *v5;
    struct Unkov016_0215b260B *v6;
    struct Unkov016_0215b260B *v7;
    s32 v8;
    s32 v9;
    u32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unkov016_0215b260B *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    struct Unkov016_0215b260B *v20;
    s32 v21;
    struct Unkov016_0215b260B *v22;
    s32 v23;
    struct Unkov016_0215b260B *v24;
    s32 v25;
    s32 v26;
    u32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    struct Unkov016_0215b260B *v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    struct Unkov016_0215b260B *v38;
    s32 v39;
    struct Unkov016_0215b260B *v40;
    s32 v41;

    if ((data_0214d624.mUnk_02 & 1) != 0) {
        v1 = data_0214d624.mUnk_00;
        v2 = data_0214d624.mUnk_01;
        v3 = v1 / 8 - 8;
        v4 = v2 / 8 - 8;
        if (v3 >= 0) {
            v5 = (struct Unkov016_0215b260B *) data_ov016_0215b260;
            if (v3 < v5->mUnk_d04 && v4 >= 0 && v4 < v5->mUnk_d08) {
                if ((data_0214d624.mUnk_02 & 2) != 0) {
                    v5->mUnk_e0c = *(u8 *) ((u8 *) v5 + (v4 << 4) + v3 + 0xc04) == 0 ? 1 : 0;
                }
                v6 = (struct Unkov016_0215b260B *) data_ov016_0215b260;
                if (v6->mUnk_e0c != 0) {
                    *(u8 *) ((u8 *) v6 + (v4 << 4) + v3 + 0xc04) = 1;
                    ((struct Unkov016_0215b260B *) data_ov016_0215b260)->mUnk_04[v3 + (v4 + 8 << 5) + 8] = 2;
                } else {
                    *(u8 *) ((u8 *) v6 + (v4 << 4) + v3 + 0xc04) = 0;
                    ((struct Unkov016_0215b260B *) data_ov016_0215b260)->mUnk_04[v3 + (v4 + 8 << 5) + 8] = 1;
                }
            }
        }
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x200) != 0 && (u16) (data_0214d5fc.mUnk_00 & 2) != 0) {
        func_ov016_0215a428();
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x20) != 0) {
        v7 = (struct Unkov016_0215b260B *) data_ov016_0215b260;
        if (v7->mUnk_d04 > 1) {
            v8 = v7->mUnk_d08;
            v9 = 0;
            v10 = v8 + 1;
            v11 = v10 + (v10 >> 0x1f);
            v12 = v11 >> 1;
            if (v8 + (v11 >> 1) > 0) {
                v13 = 0;
                do {
                    v14 = (struct Unkov016_0215b260B *) data_ov016_0215b260;
                    v14->mUnk_04[v14->mUnk_d04 + (v9 + 8 - v12 << 5) + 7] = v13;
                    v7 = (struct Unkov016_0215b260B *) data_ov016_0215b260;
                    v9++;
                    v8 = v7->mUnk_d08;
                } while (v9 < v8 + v12);
            }
            v15 = v7->mUnk_d04;
            if (v15 % 2 == 1) {
                v16 = v15 + 1;
                v17 = v16 / 2;
                v18 = 0;
                if (v8 > 0) {
                    v19 = 0;
                    do {
                        v7->mUnk_04[(v18 + 8 << 5) + 8 - v17] = v19;
                        v7 = (struct Unkov016_0215b260B *) data_ov016_0215b260;
                        v18++;
                    } while (v18 < v7->mUnk_d08);
                }
            }
            v7->mUnk_d04 = v7->mUnk_d04 - 1;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x10) != 0) {
        v20 = (struct Unkov016_0215b260B *) data_ov016_0215b260;
        if (v20->mUnk_d04 < 0x10) {
            v21 = 0;
            if (v20->mUnk_d08 > 0) {
                do {
                    v22 = (struct Unkov016_0215b260B *) data_ov016_0215b260;
                    v23 = v22->mUnk_d04;
                    v22->mUnk_04[v23 + (v21 + 8 << 5) + 8] = *(u8 *) ((u8 *) v22 + v23 + (v21 << 4) + 0xc04) + 1;
                    v20 = (struct Unkov016_0215b260B *) data_ov016_0215b260;
                    v21++;
                } while (v21 < v20->mUnk_d08);
            }
            v20->mUnk_d04 = v20->mUnk_d04 + 1;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x40) != 0) {
        v24 = (struct Unkov016_0215b260B *) data_ov016_0215b260;
        if (v24->mUnk_d08 > 1) {
            v25 = v24->mUnk_d04;
            v26 = 0;
            v27 = v25 + 1;
            v28 = v27 + (v27 >> 0x1f);
            v29 = v28 >> 1;
            if (v25 + (v28 >> 1) > 0) {
                v30 = 0;
                do {
                    v31 = (struct Unkov016_0215b260B *) data_ov016_0215b260;
                    v31->mUnk_04[v26 + (v31->mUnk_d08 + 7 << 5) + 8 - v29] = v30;
                    v24 = (struct Unkov016_0215b260B *) data_ov016_0215b260;
                    v26++;
                    v25 = v24->mUnk_d04;
                } while (v26 < v25 + v29);
            }
            v32 = v24->mUnk_d08;
            if (v32 % 2 == 1) {
                v33 = v32 + 1;
                v34 = v33 / 2;
                v35 = 0;
                if (v25 > 0) {
                    v36 = 8 - v34 << 5;
                    v37 = 0;
                    do {
                        v24->mUnk_04[v36 + 8] = v37;
                        v24 = (struct Unkov016_0215b260B *) data_ov016_0215b260;
                        v35++;
                        v36++;
                    } while (v35 < v24->mUnk_d04);
                }
            }
            v24->mUnk_d08 = v24->mUnk_d08 - 1;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x80) != 0) {
        v38 = (struct Unkov016_0215b260B *) data_ov016_0215b260;
        if (v38->mUnk_d08 < 0x10) {
            v39 = 0;
            if (v38->mUnk_d04 > 0) {
                do {
                    v40 = (struct Unkov016_0215b260B *) data_ov016_0215b260;
                    v41 = v40->mUnk_d08;
                    v40->mUnk_04[v39 + (v41 + 8 << 5) + 8] = *(u8 *) ((u8 *) v40 + v39 + (v41 << 4) + 0xc04) + 1;
                    v38 = (struct Unkov016_0215b260B *) data_ov016_0215b260;
                    v39++;
                } while (v39 < v38->mUnk_d04);
            }
            v38->mUnk_d08 = v38->mUnk_d08 + 1;
        }
    }
    func_ov016_0215a0a0();
}

void func_ov016_0215a760(void) {
    func_0208022c((const void *) (((struct Unkov016_0215b260B *) data_ov016_0215b260)->mUnk_04),
                  (u32) ((struct Unk02140fe8 *) 0x600));
    func_0206b7ec(((struct Unkov016_0215b260B *) data_ov016_0215b260)->mUnk_04, 0, 0x600);
}

s32 func_ov016_0215a6a8(void) {
    s32 v1;

    v1 = 1;
    func_ov016_0215ac04();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_ov016_0215a7a4();
        if (func_02003a00() != 0 && (u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 8) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        func_0208022c((const void *) ((void *) (*(s32 *) ((u8 *) &data_ov016_0215b260) + 4)),
                      (u32) ((struct Unk02140fe8 *) 0x600));
        func_0206b7ec((void *) (*(s32 *) ((u8 *) &data_ov016_0215b260) + 4), 0, 0x600);
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0((s32(*)())((s32) func_ov016_0215a7a4), (s32(*)())((s32) func_ov016_0215a760));
    func_02004270();
    func_02006894();
    return 0;
}

// non-matching: frame, regs, order: 106 words differ (first +0x0)
void func_ov016_0215a4f0(void) {
    s32 v23;
    s32 v22;
    s32 v21;
    s32 v20;
    s32 v19;
    s32 v18;
    struct Unkov016_0215a4f0Y *v17;
    s32 v16;
    struct Unkov016_0215a4f0Y **v15;
    s32 v14;
    s32 v13;
    struct Unkov016_0215a4f0Y *v12;
    struct Unkov016_0215a4f0Y **v11;
    struct Unkov016_0215a4f0Z *v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    struct Unkov016_0215a4f0Y *v3;
    s32 v2;
    struct Unkov016_0215a4f0Y **v1;

    v1 = (struct Unkov016_0215a4f0Y **) (&data_ov016_0215b260);
    v2 = 0;
    v3 = *v1;
    v4 = v3->mUnk_d04 + 1;
    v5 = v3->mUnk_d08 + 1;
    v6 = v4 / 2;
    v7 = v5 / 2;
    v8 = 0;
    do {
        v9 = 0;
        do {
            v10 = &(*v1)->mUnk_00[v9 + v2 * 0x20];
            v9++;
            *(u16 *) ((u8 *) v10 + 4) = v8;
        } while (v9 < 0x20);
        v2++;
    } while (v2 < 0x18);
    if (v7 > 0) {
        v11 = (struct Unkov016_0215a4f0Y **) (&data_ov016_0215b260);
        do {
            v12 = *v11;
            v13 = 0;
            if (v12->mUnk_d04 > 0) {
                v14 = v8 - v7 + 8 << 5;
                do {
                    v12->mUnk_04[v14 + 8] = 8;
                    v12 = *v11;
                    v13++;
                    v14++;
                } while (v13 < v12->mUnk_d04);
            }
            v8++;
        } while (v8 < v7);
    }
    v15 = (struct Unkov016_0215a4f0Y **) (&data_ov016_0215b260);
    v16 = 0;
    v17 = *v15;
    v18 = v17->mUnk_d08;
    if (v18 > 0) {
        do {
            v19 = 0;
            if (v6 > 0) {
                v20 = v16 + 8 << 5;
                do {
                    v19++;
                    *(u16 *) ((u8 *) *v15 + (v20 - v6 + 8 << 1) + 4) = 8;
                    v20++;
                } while (v19 < v6);
            }
            v17 = *v15;
            v16++;
            v18 = v17->mUnk_d08;
        } while (v16 < v18);
    }
    v21 = 0;
    if (v18 > 0) {
        do {
            v22 = 0;
            if (v17->mUnk_d04 > 0) {
                v23 = v21 + 8 << 5;
                do {
                    v17->mUnk_04[v23 + 8] = 1;
                    v17 = (struct Unkov016_0215a4f0Y *) data_ov016_0215b260;
                    v22++;
                    v23++;
                } while (v22 < v17->mUnk_d04);
            }
            v21++;
        } while (v21 < v17->mUnk_d08);
    }
    func_ov016_0215a428();
}

// non-matching: size, frame: 16 bytes larger (0xd8 vs 0xc8); 25 words differ (first +0x0)
void func_ov016_0215a428(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = 0;
    v2 = 0;
    do {
        v3 = 0;
        do {
            v4 = v3 + ((v1 << 4) + *(s32 *) ((u8 *) &data_ov016_0215b260)) + 0xc04;
            v3++;
            *(u8 *) ((u8 *) v4) = v2;
        } while (v3 < 0x10);
        v1++;
    } while (v1 < 0x10);
    v5 = *(s32 *) ((u8 *) &data_ov016_0215b260);
    if (*(s32 *) ((u8 *) v5 + 0xd08) > 0) {
        do {
            v6 = 0;
            if (*(s32 *) ((u8 *) v5 + 0xd04) > 0) {
                v7 = v2 + 8 << 5;
                do {
                    *(u16 *) ((u8 *) v5 + (v7 + 8 << 1) + 4) = 1;
                    v5 = *(s32 *) ((u8 *) &data_ov016_0215b260);
                    v6++;
                    v7++;
                } while (v6 < *(s32 *) ((u8 *) v5 + 0xd04));
            }
            v2++;
        } while (v2 < *(s32 *) ((u8 *) v5 + 0xd08));
    }
    func_ov016_0215a0a0();
}

// non-matching: regs, sched: &data_ov016_0215b260 in r1 and the pointer in r0 at +0x8 vs r0 and r3; first counter r8 vs
// r6; second half count r6 vs r8; the add of 1 to mUnk_d04 at +0x24 vs at +0x20; same size
void func_ov016_0215a0a0(void) {
    s32 v2;
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = (data_ov016_0215b260->mUnk_d08 + 1) / 2;
    v2 = (data_ov016_0215b260->mUnk_d04 + 1) / 2;
    for (v3 = 0; v3 < v1; v3++) {
        for (v4 = 0; v4 < data_ov016_0215b260->mUnk_d04; v4++) {
            data_ov016_0215b260->mUnk_d0c[v3][v4] = 0;
        }
    }
    for (v3 = 0; v3 < data_ov016_0215b260->mUnk_d08; v3++) {
        for (v4 = 0; v4 < v2; v4++) {
            data_ov016_0215b260->mUnk_d8c[v3][v4] = 0;
        }
    }
    for (v3 = 0; v3 < data_ov016_0215b260->mUnk_d04; v3++) {
        v5 = 0;
        v6 = 0;
        v7 = v1 - 1;
        for (v4 = data_ov016_0215b260->mUnk_d08 - 1; v4 >= 0; v4--) {
            if (data_ov016_0215b260->mUnk_c04[v4][v3] == 0 && v6 != 0) {
                data_ov016_0215b260->mUnk_d0c[v7][v3] = v5;
                v5 = 0;
                v6 = 0;
                v7--;
            }
            if (data_ov016_0215b260->mUnk_c04[v4][v3] == 1) {
                v5++;
                if (v4 == 0) {
                    data_ov016_0215b260->mUnk_d0c[v7][v3] = v5;
                }
                v6 = 1;
            }
        }
    }
    for (v3 = 0; v3 < data_ov016_0215b260->mUnk_d08; v3++) {
        v5 = 0;
        v6 = 0;
        v7 = v2 - 1;
        for (v4 = data_ov016_0215b260->mUnk_d04 - 1; v4 >= 0; v4--) {
            if (data_ov016_0215b260->mUnk_c04[v3][v4] == 0 && v6 != 0) {
                data_ov016_0215b260->mUnk_d8c[v3][v7] = v5;
                v5 = 0;
                v6 = 0;
                v7--;
            }
            if (data_ov016_0215b260->mUnk_c04[v3][v4] == 1) {
                v5++;
                if (v4 == 0) {
                    data_ov016_0215b260->mUnk_d8c[v3][v7] = v5;
                }
                v6 = 1;
            }
        }
    }
    for (v3 = 0; v3 < v1; v3++) {
        for (v4 = 0; v4 < data_ov016_0215b260->mUnk_d04; v4++) {
            data_ov016_0215b260->mUnk_04[((v3 - v1 + 8) << 5) + v4 + 8] = data_ov016_0215b260->mUnk_d0c[v3][v4] + 8;
        }
    }
    for (v3 = 0; v3 < data_ov016_0215b260->mUnk_d08; v3++) {
        for (v4 = 0; v4 < v2; v4++) {
            data_ov016_0215b260->mUnk_04[((v3 + 8) << 5) + v4 - v2 + 8] = data_ov016_0215b260->mUnk_d8c[v3][v4] + 8;
        }
    }
}
