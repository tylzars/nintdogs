#include "main/code_02115084.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0203de80.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0208ad24.h"
#include "main/code_020ca3a8.h"
#include "main/code_021143e8.h"

void func_02115c08(s32 a0) {
    func_0208ad24((void *) (a0 + 0x190), 0);
}

void func_02115b38(struct Unk021153a0 *a0, s32 a1, s32 a2) {
    void *v1;
    s32 v2;

    a0->mUnk_88 = a1;
    a0->mUnk_8c = a2;
    func_020ca4b0((struct Unk021249c8 *) a0, func_0211576c);
    v1 = func_01ffdb08(a2);
    func_020276a4(v1, 0);
    v2 = a0->mUnk_88 - 0x23;
    switch (v2) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
            func_020276a4(v1, 1);
            break;
    }
}

void func_02115b04(struct Unk021153a0 *a0) {
    void *v1;

    v1 = func_01ffdb08(a0->mUnk_8c);
    if (v1 == 0) {
        return;
    }
    func_020276a4(v1, 0);
}

// non-matching: order: 25 words differ (first +0x10)
void func_021156e0(s32 a0, s32 a1, s32 a2) {
    struct Unk021153a0 *v1;

    if (a0 == 0) {
        v1 = ((struct Unk021156e0W *) func_02115050())->mUnk_154[a1].mUnk_00;
        func_02115b38(v1, a2, a1);
        v1->mUnk_90 = func_02114674(a1);
        data_0215a078->mUnk_08[a1] = v1;
        data_0215a078->mUnk_00[a1] = 2;
        return;
    }
    if (a0 == 1) {
        data_0215a078->mUnk_08[a1] = 0;
    }
}

struct Unk0215a078B *func_021156d0(void) {
    return data_0215a078;
}

// non-matching: size, frame: 20 bytes larger (0x8c vs 0x78); 24 words differ (first +0x0)
s32 func_02115658(s32 *a0) {
    s16 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    *(s32 *) ((u8 *) &data_0215a078) = (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0x14);
    v2 = 0;
    do {
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a078) + (v1 << 1)) = v2;
        v3 = *(s32 *) ((u8 *) &data_0215a078) + (v1 << 2);
        v1++;
        *(s32 *) ((u8 *) v3 + 8) = v2;
    } while (v1 < 3);
    func_02114e70(a0);
    func_02114684(func_021156e0);
    func_02114d44();
    return *(s32 *) ((u8 *) &data_0215a078);
}

struct Unk0215a078B **func_02115630(void) {
    func_02114ddc();
    data_0215a078 = 0;
    return &data_0215a078;
}

void func_02115624(struct Unk02025bfc *a0) {
    func_02114d28(a0);
}

void func_02115554(void) {
    s16 v1;
    struct Unk021153a0 *v2;
    struct Unk021153a0 *v3;
    s32 v4;
    struct Unk021153a0 *v5;
    struct Unk0215a078B *v6;
    s32 v7;
    struct Unk021153a0 *v8;

    func_0211493c();
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        if (func_01ffdb08(v1) == 0 && (v5 = data_0215a078->mUnk_08[v1])) {
            func_02115b04(v5);
            data_0215a078->mUnk_08[v1] = v2;
        }
        v6 = data_0215a078;
        if (!v6->mUnk_08[v1]) {
            v7 = v6->mUnk_00[v1];
            if (v7 != 0 && v7 == 2) {
                v6->mUnk_00[v1] = v4;
                v8 = data_0215a078->mUnk_08[v1];
                if (v8) {
                    func_02115b04(v8);
                    data_0215a078->mUnk_08[v1] = v3;
                }
                func_02114698(v1);
            }
        }
        v1++;
    } while (v1 < 3);
}

// non-matching: size: 20 bytes smaller (0x80 vs 0x94); 17 words differ (first +0x1c)
void func_021154b4(s32 a0, s32 a1) {
    void *v1;
    s32 v2;
    u8 b0[2];
    u8 b2[1];
    u8 b3[9];

    v1 = func_01ffdb08(a0);
    if (v1 == 0) {
        return;
    }
    *(u8 *) ((u8 *) b2) = a0;
    *(u16 *) ((u8 *) b0) = a1;
    v2 = *(s32 *) ((u8 *) data_02131750 + (func_02028108(v1) << 2));
    *(s32 *) ((u8 *) b3 + 1) = 0x94;
    *(u8 *) ((u8 *) b3) = v2;
    if (func_021147b8((s32) b0) == 0) {
        return;
    }
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a078) + (a0 << 1)) = 1;
}

// non-matching: order: 19 words differ (first +0x2c)
s32 func_02115428(s32 a0) {
    struct Unk0215a078B *v1;
    s32 v2;
    struct Unk021153a0 *v3;

    v1 = data_0215a078;
    v2 = v1->mUnk_00[a0];
    if (v2 == 0) {
        return 1;
    }
    if (v2 != 2) {
        return 0;
    }
    v1->mUnk_00[a0] = 0;
    v3 = data_0215a078->mUnk_08[a0];
    if (v3) {
        func_02115b04(v3);
        data_0215a078->mUnk_08[a0] = 0;
    }
    if (func_02114698(a0) != 0) {
        return 1;
    }
    return 0;
}

void func_021153e4(s32 a0) {
    s32 v1;
    struct Unk021153a0 *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = data_0215a078->mUnk_08[v1];
        if (v2 && a0 == v2->mUnk_8c) {
            v2->mUnk_20 = v2->mUnk_20 & ~1;
        }
    }
}

void func_021153a0(s32 a0) {
    s32 v1;
    struct Unk021153a0 *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = data_0215a078->mUnk_08[v1];
        if (v2 && a0 == v2->mUnk_8c) {
            v2->mUnk_20 = v2->mUnk_20 | 1;
        }
    }
}

s32 func_02115354(struct Unk020280c8 *a0) {
    s32 v1;

    v1 = func_020280c8(a0);
    if (v1 >= 0 && v1 <= 0xf) {
        return v1;
    }
    if (v1 >= 0x34 && v1 <= 0x37) {
        return v1;
    }
    return -1;
}

// non-matching: frame, regs, order: 28 words differ (first +0x1c)
void func_02115084(struct Unk02115084Y *a0, void *a1, s32 a2) {
    s32 v43;
    s32 v42;
    s32 v41;
    s32 v40;
    s32 v39;
    s32 v38;
    s32 v37;
    s32 v36;
    s32 v35;
    s32 v34;
    s32 v33;
    s32 v32;
    s32 v31;
    s32 v30;
    s32 v29;
    s32 v28;
    s32 v27;
    s32 v26;
    s32 v25;
    s32 v24;
    s32 v23;
    s32 v22;
    s32 v21;
    s32 v20;
    s32 v19;
    s32 v18;
    s32 v17;
    s32 v16;
    s32 v15;
    s32 v14;
    s32 v13;
    s32 v12;
    s32 v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    struct Unk02115084W *v4;
    s32 v3;
    s32 v2;
    struct Unk02115084Y *v1;
    struct Unk02115084V b8;
    struct Unk02115084U b32;
    struct Unk020285d8B b56;
    struct Unk02115084S b68;
    struct Unk02115084_108 b80;

    v1 = a0;
    v2 = func_02028108(a1);
    v3 = func_02028120(a1);
    v4 = &data_02132514[a2];
    func_0202761c(a1, (struct Unk0202761cX *) (&b8));
    func_02027168((s32) a1, (struct Unk02027168 *) (&b80), 0xb);
    v5 = b80.mUnk_00;
    b8.mUnk_10 = b80.mUnk_04;
    v6 = b80.mUnk_08;
    b8.mUnk_0c = v5;
    b8.mUnk_14 = v6;
    v7 = b80.mUnk_14;
    v8 = b80.mUnk_0c;
    v9 = b80.mUnk_10;
    v10 = b80.mUnk_18;
    v11 = v7;
    b32.mUnk_08 = v7;
    v12 = b80.mUnk_1c;
    b32.mUnk_00 = v8;
    b32.mUnk_10 = v12;
    v13 = b80.mUnk_20;
    b32.mUnk_04 = v9;
    b32.mUnk_0c = v10;
    b32.mUnk_14 = v13;
    v14 = v4->mUnk_01;
    if (v14 == 0) {
        v15 = v3;
    } else {
        v16 = data_02132260[v14].mUnk_02[v2].mUnk_00;
        v15 = (s32) (((s64) v16 * v3 + 0x800) >> 12);
    }
    v17 = v4->mUnk_04[v2].mUnk_00;
    v18 = b8.mUnk_0c;
    v19 = b8.mUnk_10;
    v20 = b8.mUnk_14;
    v21 = (s32) (((s64) v18 * v17 + 0x800) >> 12);
    v22 = (s32) (((s64) v19 * v17 + 0x800) >> 12);
    v23 = (s32) (((s64) v20 * v17 + 0x800) >> 12);
    b8.mUnk_0c = v21;
    b8.mUnk_10 = v22;
    b8.mUnk_14 = v23;
    v24 = v4->mUnk_04[v2].mUnk_02;
    v25 = b32.mUnk_00;
    v26 = (s32) (((s64) v25 * v24 + 0x800) >> 12);
    v27 = b32.mUnk_04;
    b32.mUnk_00 = v26;
    v28 = (s32) (((s64) v27 * v24 + 0x800) >> 12);
    b32.mUnk_04 = v28;
    v29 = b32.mUnk_08;
    v30 = (s32) (((s64) v29 * v24 + 0x800) >> 12);
    v31 = b32.mUnk_0c;
    b32.mUnk_08 = v30;
    v32 = v4->mUnk_04[v2].mUnk_04;
    v33 = b32.mUnk_10;
    b32.mUnk_04 = v9;
    v34 = v11;
    b32.mUnk_00 = v8;
    b32.mUnk_08 = v34;
    v35 = (s32) (((s64) v31 * v32 + 0x800) >> 12);
    v36 = b32.mUnk_14;
    b32.mUnk_0c = v35;
    v37 = (s32) (((s64) v33 * v32 + 0x800) >> 12);
    v38 = (s32) (((s64) v36 * v32 + 0x800) >> 12);
    b32.mUnk_10 = v37;
    b32.mUnk_14 = v38;
    v39 = v35 + (v21 + v26);
    v40 = v37 + (v22 + v28);
    v41 = v38 + (v23 + v30);
    v42 = b8.mUnk_04;
    b56.mUnk_00 = b8.mUnk_00 + (s32) (((s64) v3 * v39 + 0x800) >> 12);
    v43 = b8.mUnk_08;
    b56.mUnk_04 = v42 + (s32) (((s64) v3 * v40 + 0x800) >> 12);
    b56.mUnk_08 = v43 + (s32) (((s64) v3 * v41 + 0x800) >> 12);
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) ((((s64) v15 << 0xb) + 0x800) >> 12)),
                  (struct Unk0206ab00 *) (&b32), &b56, (struct Unk020285d8B *) (&b68));
    v1->mUnk_00 = b68.mUnk_00;
}
