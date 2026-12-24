#include "main/code_020fe530.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02085d7c.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "code_0209ea14.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "main/code_020c729c.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc67c.h"
#include "main/code_020fcfac.h"
#include "main/code_020fda08.h"
#include "main/code_020ff1b4.h"
#include "main/code_021018d0.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"

NNSG2dBinaryFileHeader *func_020ff0dc(struct Unk020ff1b4Y *a0, u8 *a1) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    s32 v3;
    u8 b0[68];

    v1 = 0;
    if (*a1 == 0) {
        return v1;
    }
    if (a0 == 0) {
        v1 = func_020c7790(a1);
    } else if (data_0215a028->mUnk_00) {
        for (v3 = 0; v3 < 10; v3++) {
            if ((&data_0215a028->mUnk_08)[v3].mUnk_00 == a0) {
                func_0205ece8(b0, 0x40, data_021456cc, data_021456a4[v3], a1);
                v2 = func_0207e0d0(b0);
                if (v2) {
                    return v2;
                }
            }
        }
    }
    return v1;
}

struct Unk0215a028 *func_020ff0c8(void) {
    return data_0215a028->mUnk_00;
}

s32 *func_020ff0ac(void) {
    struct Unk0215a028 *v1;

    v1 = data_0215a028;
    return v1 ? v1->mUnk_04 : 0;
}

void func_020fee80(struct Unk020fee80Z *a0) {
    struct Unk020fee80Z *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    void *v4;
    void *v5;
    NNSG2dBinaryFileHeader *v6;
    s32 v7;
    struct Unk020edc34 *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    u16 v17;
    s32 v18;
    s32 v19;
    struct Unk020ed624Y *v20;

    v1 = a0;
    v1->mUnk_00 = 0;
    func_020ff1b4((struct Unk020ff1b4Y *) 0xa);
    v2 = func_020ff0dc((struct Unk020ff1b4Y *) 0xa, data_021455cc);
    v3 = func_020ff0dc((struct Unk020ff1b4Y *) 0xa, data_021455e0);
    v4 = func_020ff0dc((struct Unk020ff1b4Y *) 0xa, data_021455f4);
    v5 = func_020ff0dc((struct Unk020ff1b4Y *) 0xa, data_02145608);
    v6 = func_020ff0dc((struct Unk020ff1b4Y *) 0xa, data_02145624);
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_021034d8(2, v4);
    func_0210334c(2, v5);
    func_021032f0(2, v6);
    data_02159eb4->mUnk_c838 = 5;
    data_02159eb4->mUnk_c83c = 1;
    func_020ed458((struct Unk020ff1b4Y *) 0xa, data_0214563c, data_02145650, data_02145664, data_02145668);
    v7 = 0;
    v8 = 0;
    do {
        func_02102c14(2, (u16) (v7 + 0xe), v8);
        v7++;
    } while (v7 < 7);
    func_020ed59c(2, 0, 3);
    func_020f2774();
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0xfa0;
    v16 = 0xe;
    do {
        v17 = v9;
        v18 = 0;
        v19 = func_020f2314(v18, v5, v3, v17, v18);
        v20 = func_020ed624(2, v12, v15, (struct Unk020ed624Y *) v9);
        func_020f2664(v19, v13);
        func_020f2254(v14, v19, v16);
        if (v20 != 0) {
            func_020f1ba4(v10, v4, v17, v17, v20);
        }
        v9++;
    } while (v9 < 7);
    v1->mUnk_0c = -1;
    func_020f9aec();
    func_020f9614(0);
}

void func_020fee7c(void) {}

void func_020fee58(struct Unk020fee58 *a0) {
    func_020f9614(1);
    a0->mUnk_08 = 0;
    a0->mUnk_00 = 0;
}

void func_020fec8c(struct Unk020fec8c *a0) {
    struct Unk0215a028 *v6;
    s32 v5;
    s32 v4;
    s32 v3;
    struct Unk0215a028 *v2;
    s32 v1;

    v1 = a0->mUnk_08;
    switch (v1) {
        default:
            return;
        case 0:
            v2 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
            if (v2->mUnk_4000.mUnk_8b8 == 1) {
                a0->mUnk_08 = 2;
                return;
            }
            if (v2->mUnk_4000.mUnk_860 == 0) {
                return;
            }
            v3 = data_0214d624.mUnk_01;
            v4 = data_0214d624.mUnk_00;
            v5 = func_021027bc(2, v4, v3);
            if ((data_0214d624.mUnk_02 & 2) == 0) {
                return;
            }
            switch (v5) {
                case 1:
                    a0->mUnk_0c = 0;
                    break;
                case 3:
                    a0->mUnk_0c = 1;
                    break;
                case 4:
                    a0->mUnk_0c = 2;
                    break;
                case 0:
                    a0->mUnk_0c = 3;
                    break;
                case 2:
                    a0->mUnk_0c = 4;
                    break;
                case 5:
                    a0->mUnk_0c = 5;
                    break;
                case 6:
                    a0->mUnk_0c = 6;
                    break;
            }
            if (a0->mUnk_0c == -1) {
                return;
            }
            a0->mUnk_1c18 = v4;
            a0->mUnk_1c1a = v3;
            func_02102c14(2, (u16) (v5 + 0xe), (struct Unk020edc34 *) 1);
            func_020f4df0();
            func_020f9614(0);
            a0->mUnk_08 = 1;
            return;
        case 1:
            a0->mUnk_00 = a0->mUnk_00 + 1;
            if (a0->mUnk_00 <= 0xa) {
                return;
            }
            a0->mUnk_00 = 0;
            a0->mUnk_08 = -1;
            func_020f8928(a0->mUnk_0c, -1);
            return;
        case 2:
            v6 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
            if (v6->mUnk_48bc == 1) {
                v6->mUnk_4000.mUnk_86c = 1;
                a0->mUnk_08 = -1;
            }
            return;
    }
}

void func_020fec88(void) {}

void func_020fec84(void) {}

void func_020febec(struct Unk020febecZ *a0) {
    s32 v1;

    a0->mUnk_00 = 0;
    v1 = data_02159eb4->mUnk_bc;
    switch (v1) {
        default:
            return;
        case 7:
            func_02102030(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
            return;
        case 0xc:
            func_02102030(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
            return;
        case 3:
            func_02003d80(0x14);
            return;
    }
}

// non-matching: order: 10 words differ (first +0x3c)
void func_020feb34(s32 *a0) {
    s32 v1;

    *a0 = *a0 + 1;
    if (*a0 <= 0x14) {
        return;
    }
    v1 = data_02159eb4->mUnk_bc;
    switch (v1) {
        case 7:
        case 0xc:
            break;
        case 3:
        case 4:
        case 0xa:
        case 0xe:
            func_020edc34();
            return;
        case 0:
        case 1:
        case 2:
        case 5:
        case 6:
        case 8:
        case 9:
        case 0xb:
        case 0xd:
        default:
            return;
    }
    if (func_02101ff4() == 0) {
        return;
    }
    func_020edc34();
    func_02101fd8();
}

void func_020feafc(s32 *a0) {
    if (data_02159eb4->mUnk_b4 == 3) {
        func_02003c00(0x14);
    }
    *a0 = 0;
}

// non-matching: size: 12 bytes smaller (0x8c vs 0x98); 16 words differ (first +0x8)
void func_020fea64(void) {
    struct Unk0209f304_108 *v1;
    s32 v2;

    v1 = data_02159eb4;
    v2 = v1->mUnk_b4;
    if (v2 != 3) {
        if (v2 == 4) {
            v1->mUnk_4868 = 1;
            return;
        }
        if (v1->mUnk_11160 == 0) {
            v1->mUnk_4868 = 1;
        }
        return;
    }
    if (func_02003a34() == 0) {
        return;
    }
    data_02159eb4->mUnk_4868 = 1;
}

void func_020fe9f4(void) {
    s32 v1;
    s32 v2;
    struct Unk020fd7f4 *v3;

    v1 = *(s32 *) ((u8 *) &data_02159eb4);
    if (*(s32 *) ((u8 *) v1 + 0xb8) != 0x26) {
        return;
    }
    *(s32 *) ((u8 *) v1 + 0xc4) = 1;
    v2 = *(s32 *) ((u8 *) &data_02159eb4);
    if (*(s32 *) ((u8 *) v2 + 0xb8) != 0x26) {
        return;
    }
    v3 = (struct Unk020fd7f4 *) (v2 + 0xc4);
    *(u16 *) ((u8 *) v3 + 0x30) = 0;
    *(u16 *) ((u8 *) data_02145394) = 0;
    func_020f1da8(0, *(s32 *) ((u8 *) v3 + 0x10), 0);
    func_020fd7f4(v3);
}

s32 func_020fe9d4(void) {
    s32 v1;
    struct Unk020fe9d4Z *v2;

    v1 = 0;
    v2 = (struct Unk020fe9d4Z *) data_02159eb4;
    if (v2->mUnk_b8 == 0x26) {
        v1 = v2->mUnk_c4;
    }
    return v1;
}

void func_020fe9bc(s32 a0) {
    data_02159eb4->mUnk_1d24 = a0;
}

void func_020fe9a4(s32 a0) {
    data_02159eb4->mUnk_1d20 = a0;
}

// non-matching: size: 12 bytes smaller (0x468 vs 0x474); 131 words differ (first +0x8)
void func_020fe530(struct Unk020fe530Z *a0) {
    s32 v1;
    struct Unk020fe530Y *v2;
    s32 *v3;
    s32 v4;
    s32 v5;
    struct Unk02085e3c *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 v10;
    s32 v11;
    s32 v12;
    struct Unk02085e3c *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    u32 v17;
    s32 v18;
    s32 v19;
    struct Unk02085e3c *v20;
    s32 v21;
    s32 v22;
    s32 v23;
    u32 v24;
    s32 v25;
    s32 v26;
    struct Unk02085e3c *v27;
    s32 v28;
    s32 v29;
    s32 v30;
    u32 v31;
    s32 v32;
    s32 v33;
    struct Unk02085e3c *v34;
    s32 v35;
    s32 v36;
    s32 v37;
    u32 v38;
    s32 v39;
    s32 v40;
    struct Unk02085e3c *v41;
    s32 v42;
    s32 v43;
    s32 v44;
    u32 v45;
    s32 v46;
    s32 v47;
    struct Unk02085e3c *v48;
    s32 v49;
    s32 v50;
    s32 v51;
    u32 v52;
    s32 v53;
    s32 v54;
    struct Unk02085e3c *v55;
    s32 v56;
    s32 v57;
    s32 v58;
    u32 v59;

    v1 = a0->mUnk_1c5c;
    v2 = &((struct Unk020fe530W *) data_02159eb4)->mUnk_2314;
    v3 = &v2->mUnk_24;
    switch (v1) {
        case 0:
            v4 = a0->mUnk_14;
            for (v5 = 4; v5 <= 0x30; v5++) {
                v6 = func_02085e3c(v2->mUnk_04, v5);
                v7 = data_021467e8[v5];
                v8 = v6->mUnk_00 << 0x14 >> 0x14;
                v9 = v6->mUnk_02 << 0x14 >> 0x14;
                v10 = v6->mUnk_04;
                if (v7 != 0) {
                    func_020f2038(0, v4, v8 + (v10 >> 1) - 0x33, v9 - 0x47, v7, 7);
                }
            }
            break;
        case 1:
            v11 = a0->mUnk_14;
            for (v12 = 4; v12 <= 0x30; v12++) {
                v13 = func_02085e3c(v2->mUnk_04, v12);
                v14 = data_02146708[v12];
                v15 = v13->mUnk_00 << 0x14 >> 0x14;
                v16 = v13->mUnk_02 << 0x14 >> 0x14;
                v17 = v13->mUnk_04;
                if (v14 != 0) {
                    func_020f2038(0, v11, v15 + (v17 >> 1) - 0x33, v16 - 0x47, v14, 7);
                }
            }
            break;
        case 2:
            v18 = a0->mUnk_14;
            for (v19 = 4; v19 <= 0x30; v19++) {
                v20 = func_02085e3c(v2->mUnk_04, v19);
                v21 = data_02146778[v19];
                v22 = v20->mUnk_00 << 0x14 >> 0x14;
                v23 = v20->mUnk_02 << 0x14 >> 0x14;
                v24 = v20->mUnk_04;
                if (v21 != 0) {
                    func_020f2038(0, v18, v22 + (v24 >> 1) - 0x33, v23 - 0x47, v21, 7);
                }
            }
            break;
        case 3:
            v25 = a0->mUnk_14;
            for (v26 = 9; v26 <= 0x40; v26++) {
                v27 = func_02085e3c(v2->mUnk_04, v26);
                v28 = data_02146858[v26];
                v29 = v27->mUnk_00 << 0x14 >> 0x14;
                v30 = v27->mUnk_02 << 0x14 >> 0x14;
                v31 = v27->mUnk_04;
                if (v28 != 0) {
                    func_020f2038(0, v25, v29 + (v31 >> 1) - 0x33, v30 - 0x47, v28, 7);
                }
            }
            break;
        case 4:
            v32 = a0->mUnk_14;
            for (v33 = 9; v33 <= 0x40; v33++) {
                v34 = func_02085e3c(v2->mUnk_04, v33);
                v35 = data_021468dc[v33];
                v36 = v34->mUnk_00 << 0x14 >> 0x14;
                v37 = v34->mUnk_02 << 0x14 >> 0x14;
                v38 = v34->mUnk_04;
                if (v35 != 0) {
                    func_020f2038(0, v32, v36 + (v38 >> 1) - 0x33, v37 - 0x47, v35, 7);
                }
            }
            break;
        case 5:
            v39 = a0->mUnk_14;
            for (v40 = 2; v40 <= 0x39; v40++) {
                v41 = func_02085e3c(v2->mUnk_04, v40);
                v42 = data_02146960[v40];
                v43 = v41->mUnk_00 << 0x14 >> 0x14;
                v44 = v41->mUnk_02 << 0x14 >> 0x14;
                v45 = v41->mUnk_04;
                if (v42 != 0) {
                    func_020f2038(0, v39, v43 + (v45 >> 1) - 0x33, v44 - 0x47, v42, 7);
                }
            }
            break;
        case 6:
            v46 = a0->mUnk_14;
            for (v47 = 2; v47 <= 0x39; v47++) {
                v48 = func_02085e3c(v2->mUnk_04, v47);
                v49 = data_021469e4[v47];
                v50 = v48->mUnk_00 << 0x14 >> 0x14;
                v51 = v48->mUnk_02 << 0x14 >> 0x14;
                v52 = v48->mUnk_04;
                if (v49 != 0) {
                    func_020f2038(0, v46, v50 + (v52 >> 1) - 0x33, v51 - 0x47, v49, 7);
                }
            }
            break;
        case 7:
            v53 = a0->mUnk_14;
            for (v54 = 2; v54 <= 0x39; v54++) {
                v55 = func_02085e3c(v2->mUnk_04, v54);
                v56 = data_02146a68[v54];
                v57 = v55->mUnk_00 << 0x14 >> 0x14;
                v58 = v55->mUnk_02 << 0x14 >> 0x14;
                v59 = v55->mUnk_04;
                if (v56 != 0) {
                    func_020f2038(0, v53, v57 + (v59 >> 1) - 0x33, v58 - 0x47, v56, 7);
                }
            }
            break;
    }
    *v3 = 1;
}
