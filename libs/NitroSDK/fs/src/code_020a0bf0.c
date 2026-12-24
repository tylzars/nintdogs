#include "code_020a0bf0.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0208fda4.h"
#include "code_0209dc90.h"
#include "main/code_02102570.h"

void func_020a16b4(void) {}

// non-matching: size: 4 bytes smaller (0x44 vs 0x48); 7 words differ (first +0x0)
void func_020a166c(void) {
    struct Unk0209f304_108 *v1;

    v1 = data_02159eb4;
    if (v1->mUnk_b4 != 0x1d) {
        v1->mUnk_4868 = 1;
        return;
    }
    if (v1->mUnk_11160 == 0) {
        v1->mUnk_4868 = 1;
    }
}

// non-matching: size: 8 bytes larger (0x160 vs 0x158); 33 words differ (first +0x10)
void func_020a1514(struct Unk0209fea8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = 0;
    if (a0->mUnk_14 > 0) {
        do {
            v2 = a0->mUnk_18[v1];
            v3 = a0->mUnk_3c;
            v4 = v3 - 1;
            v5 = func_0210303c(2, (u16) (v2 + v3 - 1));
            if (v4 >= 1) {
                v6 = v2 + v4;
                do {
                    v7 = func_0210306c(2, (u16) v6);
                    func_02102e30(2, (u16) v6, v7, func_0210303c(2, (u16) (v6 - 1)));
                    v6--;
                    v4--;
                } while (v4 >= 1);
            }
            func_02102e30(2, v2, func_0210306c(2, v2), v5);
            v1++;
        } while (v1 < a0->mUnk_14);
    }
    a0->mUnk_50 = a0->mUnk_50 + 1;
    if (a0->mUnk_50 >= a0->mUnk_3c) {
        a0->mUnk_50 = 0;
    }
    v8 = a0->mUnk_50;
    v9 = a0->mUnk_48;
    v10 = a0->mUnk_3c;
    if (v8 == 0) {
        v8 = a0->mUnk_3c;
    }
    v11 = v9 + v10;
    if (v8 == 0) {
        v8--;
    }
    v12 = a0->mUnk_44;
    v13 = v11 - 2;
    if (v8 != 0) {
        v8--;
    }
    if (v13 >= v12) {
        return;
    }
    if (v11 <= a0->mUnk_4c) {
        return;
    }
    a0->mUnk_00(v8, v13);
}

// non-matching: regs: 16 words differ (first +0x8)
s32 func_020a147c(struct Unk0209fea8 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0->mUnk_0c;
    v2 = a0->mUnk_44 - a0->mUnk_3c + 2;
    v3 = a0->mUnk_10 - v1;
    v4 = a0->mUnk_48;
    v5 = 0;
    if (v2 >= 0) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = v1 + (v6 + v3) / v2;
            if (v1 + v7 / v2 <= a1 && a1 < v8) {
                v4 = v5;
                break;
            }
            v5++;
            v6 += v3;
            v7 += v3;
        } while (v5 <= v2);
    }
    return v4;
}

s32 func_020a139c(struct Unk0209fea8 *a0) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v1;

    v1 = 0;
    a0->mUnk_58 = a0->mUnk_58 + 1;
    a0->mUnk_5c = a0->mUnk_58 * a0->mUnk_40 / a0->mUnk_54;
    if (a0->mUnk_58 == a0->mUnk_54) {
        a0->mUnk_5c = v1;
        v1 = 1;
    } else if (a0->mUnk_4c > a0->mUnk_48) {
        a0->mUnk_5c = -a0->mUnk_5c;
    }
    v2 = 0;
    if (a0->mUnk_3c > 0) {
        v3 = 0;
        do {
            v4 = 0;
            if (a0->mUnk_14 > 0) {
                do {
                    func_02102ecc(2, (u16) (v2 + a0->mUnk_18[v4]), v3, a0->mUnk_5c);
                    v4++;
                } while (v4 < a0->mUnk_14);
            }
            v2++;
        } while (v2 < a0->mUnk_3c);
    }
    return v1;
}

// non-matching: size, frame: 36 bytes smaller (0x56c vs 0x590); 221 words differ (first +0x8)
void func_020a0e0c(struct Unk0209fea8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u16 v10;
    u32 v11;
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
    s16 b0;
    s16 b2;

    func_02102c14(2, (u16) (a0->mUnk_04 + 3), (struct Unk020edc34 *) 1);
    func_02102c14(2, (u16) a0->mUnk_04, (struct Unk020edc34 *) 1);
    func_02102c14(2, (u16) (a0->mUnk_04 + 1), 0);
    func_02102c14(2, (u16) (a0->mUnk_04 + 4), 0);
    func_02102c14(2, (u16) (a0->mUnk_04 + 8), 0);
    func_02102c14(2, (u16) a0->mUnk_04, (struct Unk020edc34 *) 1);
    func_02102c14(2, (u16) (a0->mUnk_04 + 3), (struct Unk020edc34 *) 1);
    func_02102c14(2, (u16) (a0->mUnk_04 + 2), 0);
    func_02102c14(2, (u16) (a0->mUnk_04 + 5), 0);
    v1 = a0->mUnk_4c;
    if (v1 == 0) {
        func_02102c14(2, (u16) (a0->mUnk_04 + 3), 0);
        func_02102c14(2, (u16) (a0->mUnk_04 + 5), (struct Unk020edc34 *) 1);
    } else if (v1 == a0->mUnk_44 - a0->mUnk_3c + 2) {
        func_02102c14(2, (u16) a0->mUnk_04, 0);
        func_02102c14(2, (u16) (a0->mUnk_04 + 2), (struct Unk020edc34 *) 1);
    }
    if (data_02159eb4->mUnk_4860 == 0) {
        return;
    }
    v2 = data_0214d624.mUnk_00;
    v3 = data_0214d624.mUnk_01;
    v4 = func_021027bc(2, v2, v3);
    v5 = a0->mUnk_08;
    v6 = 1;
    if (v5 + 1 != v4 && (u16) (data_0214d5fc.mUnk_02 & 0x40) == 0) {
        v6 = 0;
    }
    v7 = 1;
    if (v5 != v4 && (u16) (data_0214d5fc.mUnk_02 & 0x80) == 0) {
        v7 = 0;
    }
    v8 = 0;
    if (v6 != 0 && ((data_0214d624.mUnk_02 & 2) != 0 || (u16) (data_0214d5fc.mUnk_00 & 0x40) != 0)) {
        v8 = 1;
    }
    v9 = 0;
    if (v7 != 0 && ((data_0214d624.mUnk_02 & 2) != 0 || (u16) (data_0214d5fc.mUnk_00 & 0x80) != 0)) {
        v9 = 1;
    }
    if ((v6 == 0 || a0->mUnk_64 == 0) && v8 == 0) {
        if ((v7 == 0 || a0->mUnk_64 == 0) && v9 == 0) {
            if (v5 + 2 == v4 && (data_0214d624.mUnk_02 & 2) != 0) {
                v10 = a0->mUnk_04 + 7;
                v11 = func_02102ff0(2, v10) + 1;
                v12 = v11 + (v11 >> 0x1f);
                v13 = v12 >> 1;
                v14 = func_02102fa4(2, v10) + 1;
                v15 = v14 / 2;
                b0 = 0;
                b2 = 0;
                func_02102570(2, v10, &b0, &b2);
                v16 = 0;
                v17 = b0;
                v18 = 0;
                v19 = 0;
                if (v17 - (v12 >> 1) <= v2 && v2 <= v17 + v13) {
                    v19 = 1;
                }
                if (v19 != 0 && b2 - v15 <= v3) {
                    v18 = 1;
                }
                if (v18 != 0 && v3 <= b2 + v15) {
                    v16 = 1;
                }
                if (v16 != 0) {
                    a0->mUnk_60 = 0;
                    a0->mUnk_38 = 2;
                    func_02102c14(2, (u16) (a0->mUnk_04 + 8), (struct Unk020edc34 *) 1);
                    return;
                }
            }
            a0->mUnk_60 = 0;
            a0->mUnk_64 = 0;
            return;
        }
        a0->mUnk_64 = 1;
        v20 = a0->mUnk_4c;
        if (v20 >= a0->mUnk_44 - a0->mUnk_3c + 2) {
            if (v9 == 0) {
                return;
            }
            func_0208ff8c(0x1f);
            return;
        }
        a0->mUnk_4c = v20 + 1;
        a0->mUnk_60 = a0->mUnk_60 + 1;
        a0->mUnk_38 = 1;
        a0->mUnk_54 = a0->mUnk_60 < 3 ? 0x10 : 8;
        func_02102c14(2, (u16) a0->mUnk_04, 0);
        func_02102c14(2, (u16) (a0->mUnk_04 + 1), (struct Unk020edc34 *) 1);
        if (v9 == 0) {
            return;
        }
        func_0208ff8c(0x27);
        return;
    }
    a0->mUnk_64 = 1;
    v21 = a0->mUnk_4c;
    if (v21 <= 0) {
        if (v8 == 0) {
            return;
        }
        func_0208ff8c(0x1f);
        return;
    }
    a0->mUnk_4c = v21 - 1;
    a0->mUnk_60 = a0->mUnk_60 + 1;
    a0->mUnk_38 = 1;
    a0->mUnk_54 = a0->mUnk_60 < 3 ? 0x10 : 8;
    func_02102c14(2, (u16) (a0->mUnk_04 + 3), 0);
    func_02102c14(2, (u16) (a0->mUnk_04 + 4), (struct Unk020edc34 *) 1);
    if (v8 == 0) {
        return;
    }
    func_0208ff8c(0x27);
}

// non-matching: size, frame: 8 bytes larger (0x224 vs 0x21c); 67 words differ (first +0x20)
void func_020a0bf0(struct Unk0209fea8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u16 v16;
    s32 v17;
    s32 v18;

    if (func_020a139c(a0) == 0) {
        return;
    }
    v1 = a0->mUnk_48;
    if (a0->mUnk_4c > v1) {
        a0->mUnk_48 = v1 + 1;
        func_020a1514(a0);
    } else {
        a0->mUnk_48 = v1 - 1;
        v2 = 0;
        if (a0->mUnk_14 > 0) {
            v3 = 0;
            do {
                v4 = a0->mUnk_18[v2];
                v5 = a0->mUnk_3c;
                v6 = func_0210303c(2, v4);
                v7 = 0;
                if (v5 - 1 > 0) {
                    v8 = v4;
                    do {
                        v9 = func_0210306c(2, (u16) v8);
                        func_02102e30(2, (u16) v8, v9, func_0210303c(2, (u16) (v8 + 1)));
                        v8++;
                        v7++;
                    } while (v7 < v5 - 1);
                }
                v10 = v4 + v5 - 1;
                func_02102e30(2, (u16) v10, func_0210306c(2, (u16) v10), v6);
                v2++;
            } while (v2 < a0->mUnk_14);
        }
        a0->mUnk_50 = a0->mUnk_50 - 1;
        if (a0->mUnk_50 < 0) {
            a0->mUnk_50 = a0->mUnk_3c - 1;
        }
        v11 = a0->mUnk_48;
        v12 = v11 - 1;
        if (v12 >= 0 && v11 - a0->mUnk_3c < a0->mUnk_4c) {
            a0->mUnk_00(a0->mUnk_50, v12);
        }
    }
    v13 = a0->mUnk_48;
    v14 = a0->mUnk_44 - a0->mUnk_3c + 2;
    v15 = a0->mUnk_04;
    v16 = v15 + 7;
    v17 = a0->mUnk_0c * (v14 - v13) / v14 + a0->mUnk_10 * v13 / v14;
    v18 = v17 - func_0210303c(2, v16);
    func_02102ecc(2, v16, 0, v18);
    func_02102ecc(2, (u16) (v15 + 8), 0, v18);
    a0->mUnk_58 = 0;
    a0->mUnk_38 = 0;
}
