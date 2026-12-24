#include "ov005/code_0215f638.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_020219c8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02067c84.h"
#include "code_02080f80.h"
#include "code_02081aec.h"
#include "code_020c27d0.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "ov005/code_0215ee78.h"
#include "ov005/code_02160250.h"
#include "ov005/code_02160ecc.h"
#include "ov005/code_02161ae0.h"

void func_ov005_02160104(struct Unkov005_02160104 *a0) {
    void *v1;
    struct Unkov005_02165fa0B *v2;
    s32 v3;
    s32 v4;
    u8 b0[4];
    struct Unkov005_02160104Z b4;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    v2 = data_ov005_02165fa0;
    func_ov005_02161768(v1, 7, (struct Unk020275e0B *) (&b4), (s32 *) b0);
    a0->mUnk_20 = b4.mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = b4.mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = b4.mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    v3 = v2->mUnk_60;
    if (v3 == 0) {
        a0->mUnk_1c = a0->mUnk_1c | 2;
    } else {
        a0->mUnk_1c = a0->mUnk_1c & ~2;
        a0->mUnk_5c = ((s32) (((s64) v3 * -0x5a000 + 0x800) >> 12) >> 0xc) + 0x64;
    }
    a0->mUnk_54 = (s16) func_02028120(v1);
    v4 = func_02028120(v1);
    a0->mUnk_44 = (s16) (s32) (((s64) v4 * 0x30a + 0x800) >> 12);
}

void func_ov005_0215ffbc(struct Unk02081b5c *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u8 b0[12];
    u8 b12[12];
    u8 b24[12];
    struct Unkov005_0215ffbcZ b36;
    struct Unkov005_0215ffbcY b84;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    func_020275e0(v1, (struct Unk020275e0B *) b0);
    func_0202755c(v1, (struct Unk0202755cB *) (&b36));
    v2 = b36.mUnk_1c;
    b84.mUnk_00 = b36.mUnk_18;
    v3 = b36.mUnk_20;
    b84.mUnk_04 = v2;
    b84.mUnk_08 = v3;
    v4 = func_02028120(v1);
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v4 * 0xe66 + 0x800) >> 12)),
                  (struct Unk0206ab00 *) (&b84), (struct Unk020285d8B *) b0, (struct Unk020285d8B *) b12);
    v5 = func_02028120(v1);
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v5 * -0xe66 + 0x800) >> 12)),
                  (struct Unk0206ab00 *) (&b84), (struct Unk020285d8B *) b0, (struct Unk020285d8B *) b24);
    func_02081b5c(a0, (struct Unk02067cbc *) b12, (struct Unk02067cbcB *) b24);
    v6 = func_02028120(v1);
    a0->mUnk_44 = (s32) (((s64) v6 * 0xe66 + 0x800) >> 12);
    a0->mUnk_54 = (s16) func_02028120(v1);
}

void func_ov005_0215fe98(struct Unk02081b5c *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u8 b0[12];
    u8 b12[12];
    u8 b24[12];
    struct Unkov005_0215fe98Z b36;
    struct Unkov005_0215fe98Y b84;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    func_ov005_02161dec(v1, 6, b0);
    func_0202755c(v1, (struct Unk0202755cB *) (&b36));
    v2 = b36.mUnk_1c;
    b84.mUnk_00 = b36.mUnk_18;
    v3 = b36.mUnk_20;
    b84.mUnk_04 = v2;
    b84.mUnk_08 = v3;
    v4 = func_02028120(v1);
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v4 * 0xc00 + 0x800) >> 12)),
                  (struct Unk0206ab00 *) (&b84), (struct Unk020285d8B *) b0, (struct Unk020285d8B *) b12);
    v5 = func_02028120(v1);
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v5 * -0xc00 + 0x800) >> 12)),
                  (struct Unk0206ab00 *) (&b84), (struct Unk020285d8B *) b0, (struct Unk020285d8B *) b24);
    func_02081b5c(a0, (struct Unk02067cbc *) b12, (struct Unk02067cbcB *) b24);
    a0->mUnk_44 = (s16) func_02028120(v1);
    a0->mUnk_54 = (s16) func_02028120(v1);
}

// non-matching: size: 28 bytes larger (0x564 vs 0x548); 123 words differ (first +0x8)
void func_ov005_0215f950(s32 a0) {
    struct Unk0208129c *v1;
    void *v2;
    s32 v3;
    s32 v4;
    struct Unk0215a070 *v5;
    struct Unk0208129c *v6;
    struct Unk0215a070 *v7;
    struct Unk0208129c *v8;
    struct Unk0215a070 *v9;
    struct Unk0215a070 *v10;
    struct Unk0208129c *v11;
    struct Unk0215a070 *v12;
    struct Unk0215a070 *v13;
    struct Unk0208129c *v14;
    struct Unk0215a070 *v15;
    struct Unk0215a070 *v16;
    struct Unk0208129c *v17;
    struct Unk0215a070 *v18;
    struct Unk0215a070 *v19;
    struct Unk0208129c *v20;
    struct Unk0215a070 *v21;
    struct Unk0215a070 *v22;
    struct Unk0208129c *v23;
    struct Unk0215a070 *v24;
    struct Unk0215a070 *v25;
    struct Unk0208129c *v26;
    struct Unk0215a070 *v27;
    struct Unk0215a070 *v28;
    struct Unk0208129c *v29;
    struct Unk0215a070 *v30;
    struct Unk0215a070 *v31;
    struct Unk0208129c *v32;
    struct Unk0215a070 *v33;
    struct Unk0215a070 *v34;
    struct Unk0208129c *v35;
    struct Unk0215a070 *v36;
    struct Unk0215a070 *v37;
    struct Unk0208129c *v38;
    struct Unk0215a070 *v39;
    struct Unk0215a070 *v40;
    struct Unk0208129c *v41;
    struct Unk0215a070 *v42;
    struct Unk0215a070 *v43;
    struct Unk0208129c *v44;
    struct Unk0215a070 *v45;
    struct Unk0215a070 *v46;
    struct Unk0208129c *v47;
    struct Unk0215a070 *v48;
    struct Unk0215a070 *v49;
    struct Unk0208129c *v50;
    struct Unk0215a070 *v51;
    struct Unk0215a070 *v52;
    struct Unk02081174 *v53;
    struct Unk0215a070 *v54;
    struct Unk0208129c *v55;
    struct Unk02081174 *v56;
    struct Unk0215a070 *v57;
    struct Unk0208129c *v58;
    struct Unk02081174 *v59;
    struct Unk0208129c b0;

    v1 = &b0;
    v1->mUnk_00 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 0;
    v2 = func_01ffdb08(a0);
    data_ov005_02165fa0->mUnk_00 = a0;
    data_ov005_02165fa0->mUnk_04 = func_020c2b08(v2);
    v3 = data_ov005_02165e80;
    v4 = func_02028120(v2);
    v5 = 0;
    data_ov005_02165fa0->mUnk_08 = (s32) (((s64) v4 * v3 + 0x800) >> 12);
    v6 = &b0;
    v7 = data_0215a070;
    if (v7) {
        v5 = v7->mUnk_00.mUnk_00;
    }
    data_ov005_02165fa0->mUnk_0c = func_0208129c(v5, 0x2a, v6);
    v8 = &b0;
    data_ov005_02165fa0->mUnk_0c->mUnk_6c = (s32(*)()) func_ov005_02161220;
    v9 = data_0215a070;
    v10 = v9 ? v9->mUnk_00.mUnk_00 : 0;
    data_ov005_02165fa0->mUnk_10 = func_0208129c(v10, 0x2b, v8);
    v11 = &b0;
    data_ov005_02165fa0->mUnk_10->mUnk_6c = (s32(*)()) func_ov005_0216107c;
    v12 = data_0215a070;
    v13 = v12 ? v12->mUnk_00.mUnk_00 : 0;
    data_ov005_02165fa0->mUnk_14 = func_0208129c(v13, 0x2b, v11);
    v14 = &b0;
    data_ov005_02165fa0->mUnk_14->mUnk_6c = (s32(*)()) func_ov005_02160ecc;
    v15 = data_0215a070;
    v16 = v15 ? v15->mUnk_00.mUnk_00 : 0;
    data_ov005_02165fa0->mUnk_18 = func_0208129c(v16, 0x15, v14);
    v17 = &b0;
    data_ov005_02165fa0->mUnk_18->mUnk_6c = (s32(*)()) func_ov005_02160e24;
    v18 = data_0215a070;
    v19 = v18 ? v18->mUnk_00.mUnk_00 : 0;
    data_ov005_02165fa0->mUnk_1c = func_0208129c(v19, 0x2c, v17);
    v20 = &b0;
    data_ov005_02165fa0->mUnk_1c->mUnk_6c = (s32(*)()) func_ov005_02160d18;
    v21 = data_0215a070;
    v22 = v21 ? v21->mUnk_00.mUnk_00 : 0;
    data_ov005_02165fa0->mUnk_20 = func_0208129c(v22, 0x2d, v20);
    v23 = &b0;
    data_ov005_02165fa0->mUnk_20->mUnk_6c = func_ov005_02160be8;
    v24 = data_0215a070;
    v25 = v24 ? v24->mUnk_00.mUnk_00 : 0;
    data_ov005_02165fa0->mUnk_24 = func_0208129c(v25, 0x16, v23);
    v26 = &b0;
    data_ov005_02165fa0->mUnk_24->mUnk_6c = (s32(*)()) func_ov005_02160b00;
    v27 = data_0215a070;
    v28 = v27 ? v27->mUnk_00.mUnk_00 : 0;
    data_ov005_02165fa0->mUnk_28 = func_0208129c(v28, 0x17, v26);
    v29 = &b0;
    data_ov005_02165fa0->mUnk_28->mUnk_6c = func_ov005_021609d0;
    v30 = data_0215a070;
    v31 = v30 ? v30->mUnk_00.mUnk_00 : 0;
    data_ov005_02165fa0->mUnk_2c = func_0208129c(v31, 0x18, v29);
    v32 = &b0;
    data_ov005_02165fa0->mUnk_2c->mUnk_6c = func_ov005_021608a4;
    v33 = data_0215a070;
    v34 = v33 ? v33->mUnk_00.mUnk_00 : 0;
    data_ov005_02165fa0->mUnk_30 = func_0208129c(v34, 0x19, v32);
    v35 = &b0;
    data_ov005_02165fa0->mUnk_30->mUnk_6c = (s32(*)()) func_ov005_0216076c;
    v36 = data_0215a070;
    v37 = v36 ? v36->mUnk_00.mUnk_00 : 0;
    data_ov005_02165fa0->mUnk_34 = func_0208129c(v37, 0x1a, v35);
    v38 = &b0;
    data_ov005_02165fa0->mUnk_34->mUnk_6c = (s32(*)()) func_ov005_02160640;
    v39 = data_0215a070;
    v40 = v39 ? v39->mUnk_00.mUnk_00 : 0;
    data_ov005_02165fa0->mUnk_38 = func_0208129c(v40, 0x24, v38);
    v41 = &b0;
    data_ov005_02165fa0->mUnk_38->mUnk_6c = (s32(*)()) func_ov005_021604fc;
    v42 = data_0215a070;
    v43 = v42 ? v42->mUnk_00.mUnk_00 : 0;
    data_ov005_02165fa0->mUnk_3c = func_0208129c(v43, 0x25, v41);
    v44 = &b0;
    data_ov005_02165fa0->mUnk_3c->mUnk_6c = (s32(*)()) func_ov005_021603b8;
    v45 = data_0215a070;
    v46 = v45 ? v45->mUnk_00.mUnk_00 : 0;
    data_ov005_02165fa0->mUnk_40 = func_0208129c(v46, 0x26, v44);
    v47 = &b0;
    data_ov005_02165fa0->mUnk_40->mUnk_6c = (s32(*)()) func_ov005_02160250;
    v48 = data_0215a070;
    v49 = v48 ? v48->mUnk_00.mUnk_00 : 0;
    data_ov005_02165fa0->mUnk_44 = func_0208129c(v49, 0x27, v47);
    v50 = &b0;
    data_ov005_02165fa0->mUnk_44->mUnk_6c = (s32(*)()) func_ov005_02160104;
    v51 = data_0215a070;
    v52 = v51 ? v51->mUnk_00.mUnk_00 : 0;
    data_ov005_02165fa0->mUnk_48 = func_0208129c(v52, 0x37, v50);
    data_ov005_02165fa0->mUnk_48->mUnk_6c = (s32(*)()) func_ov005_0215ffbc;
    v53 = data_ov005_02165fa0->mUnk_48;
    v53->mUnk_14.mUnk_08 = v53->mUnk_14.mUnk_08 | 2;
    v54 = data_0215a070;
    v55 = &b0;
    if (v54) {
        v54 = v54->mUnk_00.mUnk_00;
        if (!v54) {
            v54 = 0;
        }
    } else {
        v54 = 0;
    }
    data_ov005_02165fa0->mUnk_4c = func_0208129c(v54, 0x38, v55);
    data_ov005_02165fa0->mUnk_4c->mUnk_6c = (s32(*)()) func_ov005_0215fe98;
    v56 = data_ov005_02165fa0->mUnk_4c;
    v56->mUnk_14.mUnk_08 = v56->mUnk_14.mUnk_08 | 2;
    v57 = data_0215a070;
    v58 = &b0;
    if (v57) {
        v57 = v57->mUnk_00.mUnk_00;
        if (!v57) {
            v57 = 0;
        }
    } else {
        v57 = 0;
    }
    data_ov005_02165fa0->mUnk_50 = func_0208129c(v57, 0x39, v58);
    data_ov005_02165fa0->mUnk_50->mUnk_6c = (s32(*)()) func_ov005_0215fe98;
    v59 = data_ov005_02165fa0->mUnk_50;
    v59->mUnk_14.mUnk_08 = v59->mUnk_14.mUnk_08 | 2;
}

// non-matching: size, frame: 28 bytes larger (0x1a0 vs 0x184); 50 words differ (first +0x0)
void func_ov005_0215f7cc(void) {
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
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

    v1 = 0;
    v2 = 0;
    do {
        v3 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa0) + (v1 << 2) + 0xc);
        if (v3 != 0) {
            v4 = *(s32 *) ((u8 *) &data_0215a070);
            v5 = v4 != 0 ? *(s32 *) ((u8 *) v4) : 0;
            func_02081174(v5, v3);
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa0) + (v1 << 2) + 0xc) = v2;
        }
        v1++;
    } while (v1 < 0xb);
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa0) + (v6 << 2) + 0x38);
        if (v8 != 0) {
            v9 = *(s32 *) ((u8 *) &data_0215a070);
            v10 = v9 != 0 ? *(s32 *) ((u8 *) v9) : 0;
            func_02081174(v10, v8);
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa0) + (v6 << 2) + 0x38) = v7;
        }
        v6++;
    } while (v6 < 4);
    v11 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa0) + 0x48);
    if (v11 != 0) {
        v12 = *(s32 *) ((u8 *) &data_0215a070);
        v13 = v12 != 0 ? *(s32 *) ((u8 *) v12) : 0;
        func_02081174(v13, v11);
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa0) + 0x48) = 0;
    }
    v14 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa0) + 0x4c);
    if (v14 != 0) {
        v15 = *(s32 *) ((u8 *) &data_0215a070);
        v16 = v15 != 0 ? *(s32 *) ((u8 *) v15) : 0;
        func_02081174(v16, v14);
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa0) + 0x4c) = 0;
    }
    v17 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa0) + 0x50);
    if (v17 == 0) {
        return;
    }
    v18 = *(s32 *) ((u8 *) &data_0215a070);
    v19 = v18 != 0 ? *(s32 *) ((u8 *) v18) : 0;
    func_02081174(v19, v17);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa0) + 0x50) = 0;
}

// non-matching: regs, sched: 25 words differ (first +0x48)
s32 func_ov005_0215f6e4(s32 a0) {
    s32 v1;

    if (a0 < 0xcd) {
        return 0x3e32;
    }
    if (a0 >= 0x99a) {
        return 0x7fff;
    }
    v1 = func_02067ca0(a0 - 0xcd, 0x8cd);
    return (u16) (((s32) (((s64) v1 * 0xd000 + 0x800) >> 12) >> 0xc) + 0x12 & 0xff |
                  (((s32) (((s64) v1 * 0xe000 + 0x800) >> 12) >> 0xc) + 0x11 & 0xff) << 5 |
                  (((s32) ((((s64) v1 << 0x10) + 0x800) >> 12) >> 0xc) + 0xf & 0xff) << 0xa);
}

// non-matching: size: 4 bytes larger (0x40 vs 0x3c); 3 words differ (first +0x0)
void func_ov005_0215f6a8(s32 a0) {
    struct Unk02081174 *v1;
    s32 v2;

    v1 = data_ov005_02165fa0->mUnk_48;
    if (!v1) {
        return;
    }
    if (a0 == 0) {
        a0 = 1;
    }
    v2 = v1->mUnk_14.mUnk_08;
    if (a0 != 0) {
        a0 = 0;
    }
    v1->mUnk_14.mUnk_08 = (v2 & ~2) | (a0 & 1) << 1;
}

// non-matching: size: 8 bytes larger (0x78 vs 0x70); 6 words differ (first +0x0)
void func_ov005_0215f638(s32 a0) {
    s32 v5;
    struct Unk02081174 *v4;
    s32 v3;
    struct Unk02081174 *v2;
    struct Unkov005_02165fa0B *v1;

    v1 = data_ov005_02165fa0;
    v2 = v1->mUnk_4c;
    if (v2) {
        if (a0 == 0) {
            v1 = (struct Unkov005_02165fa0B *) 0x1;
        }
        v3 = v2->mUnk_14.mUnk_08;
        if (a0 != 0) {
            v1 = 0;
        }
        v2->mUnk_14.mUnk_08 = (v3 & ~2) | ((s32) v1 & 1) << 1;
    }
    v4 = data_ov005_02165fa0->mUnk_50;
    if (!v4) {
        return;
    }
    if (a0 == 0) {
        a0 = 1;
    }
    v5 = v4->mUnk_14.mUnk_08;
    if (a0 != 0) {
        a0 = 0;
    }
    v4->mUnk_14.mUnk_08 = (v5 & ~2) | (a0 & 1) << 1;
}
