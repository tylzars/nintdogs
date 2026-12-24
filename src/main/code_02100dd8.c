#include "main/code_02100dd8.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02041bfc.h"
#include "code_02044898.h"
#include "code_0208e408.h"
#include "code_0208fda4.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0209e17c.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100c38.h"
#include "main/code_021018d0.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "main/code_02115084.h"
#include "code_02006724.h"
#include "code_020239a4.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_0209be34.h"
#include "code_020a60fc.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102e30.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"

struct Unk02145f98B data_021458fc = {0,
                                     'elct',
                                     'DogS',
                                     (s32(*)()) func_021018d0,
                                     (s32(*)()) func_02101844,
                                     (s32(*)()) func_02101840,
                                     (s32(*)()) func_0210165c,
                                     (s32(*)()) func_02101658,
                                     (s32(*)()) func_02101654,
                                     (s32(*)()) func_021015f0,
                                     (s32(*)()) func_021014a8,
                                     (s32(*)()) func_02101478,
                                     (s32(*)()) func_02101448};

void func_02101844(struct Unk021018d0Y *a0) {
    s32 v3;
    struct Unk0210165cZ *v1;
    struct Unk02107b64 *v2;

    v1 = &a0->mUnk_1c84;
    func_02107f2c(&a0->mUnk_b8, 0);
    func_02107f2c(&a0->mUnk_d8, 0);
    func_02107f2c(&a0->mUnk_f8, 0);
    if (v1->mUnk_04 >= 0) {
        return;
    }
    v2 = a0->mUnk_04;
    v3 = 0;
    do {
        if (func_02107d0c(v2) != 0 && func_01ffdb08((s16) v3) != 0) {
            v1->mUnk_04 = v3;
        }
        v3++;
        v2++;
    } while (v3 < 3);
}

void func_02101840(void) {}

void func_0210165c(struct Unk021018d0Y *a0) {
    struct Unk0210165cZ *v1;
    s16 v2;
    s16 v3;
    s32 v4;

    v1 = &a0->mUnk_1c84;
    if (data_02159eb4->mUnk_4860 == 0) {
        return;
    }
    if (v1->mUnk_04 != -1) {
        return;
    }
    if (v1->mUnk_00 == 0) {
        return;
    }
    if ((data_0214d624.mUnk_02 & 2) == 0) {
        return;
    }
    v2 = (s16) (s32) data_0214d624.mUnk_00;
    v3 = (s16) (s32) data_0214d624.mUnk_01;
    v4 = func_021027bc(2, v2, v3);
    switch (v4) {
        case 0:
            if (func_01ffdb08(0) == 0) {
                return;
            }
            if (func_02107e14(&a0->mUnk_04[0], v2, v3) == 0) {
                return;
            }
            func_020f9614(0);
            v1->mUnk_00 = 0;
            func_020f4de0();
            return;
        case 1:
            if (func_01ffdb08(1) == 0) {
                return;
            }
            if (func_02107e14(&a0->mUnk_04[1], v2, v3) == 0) {
                return;
            }
            func_020f9614(0);
            v1->mUnk_00 = 0;
            func_020f4de0();
            return;
        case 2:
            if (func_01ffdb08(2) == 0) {
                return;
            }
            if (func_02107e14(&a0->mUnk_04[2], v2, v3) == 0) {
                return;
            }
            func_020f9614(0);
            v1->mUnk_00 = 0;
            func_020f4de0();
            return;
        default:
            v1->mUnk_04 = -1;
            return;
    }
}

void func_02101658(void) {}

void func_02101654(void) {}

void func_021015f0(struct Unk021018d0Y *a0) {
    a0->mUnk_00 = 0;
    if (func_0210157c(&a0->mUnk_1c84) != 0) {
        func_02102c14(2, 6, 0);
        return;
    }
    func_020f4afc();
    func_021082b0(&a0->mUnk_b8);
    func_021082b0(&a0->mUnk_d8);
    func_021082b0(&a0->mUnk_f8);
}

s32 func_0210157c(struct Unk0210165cZ *a0) {
    s16 v2;
    s32 v1;
    s32 v3;

    v1 = 0;
    v2 = 0;
    v3 = -1;
    do {
        if (func_01ffdb08(v2) != 0) {
            if (v3 < 0) {
                v1 = 1;
                v3 = v2;
            } else {
                v1 = 0;
            }
        }
        v2++;
    } while (v2 < 3);
    if (v1 != 0 && v3 >= 0) {
        a0->mUnk_04 = v3;
    }
    return v1;
}

void func_021014a8(s32 *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    u16 v4;
    struct Unk020c7c48W *v5;

    v1 = *a0;
    if (v1 == 1) {
        func_02101b7c();
    } else if (v1 == 2) {
        for (v2 = 0; v2 < 3; v2++) {
            v3 = func_01ffdb08((s16) v2);
            if (v3 != 0) {
                v4 = v2 + 3;
                v5 = func_020449ac(func_020276f8(v3));
                func_020ff5e8(2, v4, func_02102cd0(2, v4), v5->mUnk_88, v5->mUnk_8c, v5->mUnk_90, 1, 1);
            }
        }
    }
    *a0 = *a0 + 1;
    if (*a0 <= 0x14) {
        return;
    }
    func_020edc34();
}

void func_02101478(struct Unk021018d0Y *a0) {
    a0->mUnk_00 = 0;
    func_021081f0(&a0->mUnk_b8);
    func_021081f0(&a0->mUnk_d8);
    func_021081f0(&a0->mUnk_f8);
}

void func_02101448(s32 *a0) {
    *a0 = *a0 + 1;
    if (*a0 > 0x14) {
        data_02159eb4->mUnk_4868 = 1;
    }
}

void func_021013cc(struct Unk02101258B *a0, s32 a1) {
    u16 v1;

    a0->mUnk_00 = a1 + 7;
    v1 = a1;
    a0->mUnk_02 = v1;
    a0->mUnk_04 = a1 + 0x13;
    a0->mUnk_06 = a1 + 0xc;
    a0->mUnk_08[0] = a1 + 0x23;
    a0->mUnk_08[1] = a1 + 0x1e;
    a0->mUnk_08[2] = a1 + 0x19;
    a0->mUnk_0e[0] = a1 + 0x35;
    a0->mUnk_0e[1] = a1 + 0x30;
    a0->mUnk_0e[2] = a1 + 0x2b;
    a0->mUnk_14[0] = a1 + 0x44;
    a0->mUnk_14[1] = a1 + 0x3f;
    a0->mUnk_14[2] = a1 + 0x3a;
    a0->mUnk_1a = a1 + 5;
    a0->mUnk_1c = v1;
}

static inline void func_02101258_inline(u16 *a0) {
    *a0++ = 0;
    *a0++ = 0;
    *a0++ = 0;
    *a0 = 0;
}

void func_02101258(struct Unk020ffcb4 *a0, struct Unk02101258B *a1, struct Unk02100c38 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 i;
    s32 v5;
    s32 v6;
    struct Unk02101258W b8;

    v2 = a2->mUnk_0c;
    func_02101258_inline((u16 *) &b8);
    v6 = a2->mUnk_02;
    v5 = 0;
    for (i = 0; i < 3; i++) {
        if (v6 == a0->mUnk_954[i]) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        v5 += v1;
        if (v6 == a0->mUnk_95a[i]) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        v5 += v1;
    }
    v3 = v2 - v5;
    func_020f1d00(0, a1->mUnk_04);
    func_020f1ba4(0, data_02159eb4->mUnk_1dec[2].mUnk_18, a1->mUnk_04, a1->mUnk_1c,
                  func_020ed624(2, 0, a2->mUnk_06, 0));
    b8.mUnk_00 = 0x78;
    v4 = v3 / 0xa;
    b8.mUnk_02 = v4 % 0xa + 0x30;
    b8.mUnk_04 = v3 % 0xa + 0x30;
    b8.mUnk_06 = 0;
    func_020f1a44(0, data_02159eb4->mUnk_1dec[2].mUnk_18, a1->mUnk_04, a1->mUnk_1a, &b8, 7);
}

void func_021010b8(struct Unk020ffcb4 *a0, s32 a1) {
    s32 v1;
    struct Unk02100c38 *v2;
    s32 v3;
    s32 v5;
    s32 v7;
    s32 v9;
    s32 v10;
    struct Unk02100c38 *v4;
    struct Unk02101258B b0;

    v1 = a0->mUnk_2c.mUnk_48;
    v2 = 0;
    v3 = 0;
    v4 = &a0->mUnk_94[v1] - 1;
    v5 = -1;
    do {
        v7 = (v1 - 1) + v3;
        if (v7 >= 0 && v7 < a0->mUnk_04) {
            v2 = v4;
            if (v4->mUnk_02 == a1) {
                v5 = v3;
                break;
            }
        }
        v3++;
        v4++;
    } while (v3 < 5);
    if (v5 == -1) {
        return;
    }
    v9 = (a0->mUnk_2c.mUnk_50 + v5) % 5;
    func_021013cc(&b0, v9);
    func_02101258(a0, &b0, v2);
    func_02103240(2, v9 + data_02131654[a0->mUnk_14], func_02103268(2, 0x28));
    func_02102c14(2, (u16) (v9 + data_0213164c[a0->mUnk_14]), 0);
    v10 = 0;
    if (a0->mUnk_00 <= 0) {
        return;
    }
    do {
        if (v2->mUnk_02 != a0->mUnk_954[func_0209a094(v10)]) {
            func_02103240(2, v9 + data_02131654[v10], func_02103268(2, 0x28));
        }
        v10++;
    } while (v10 < a0->mUnk_00);
}

s32 func_02100dd8(struct Unk020ffcb4 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk02100c38 *v3;
    s32 v4;
    struct Unk020280b0 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unk02101258B b8;

    v1 = 0;
    v2 = 0;
    v3 = &a0->mUnk_94[a0->mUnk_0c];
    v4 = func_0209a094(a0->mUnk_14);
    v5 = func_02099ff0(a0->mUnk_14);
    v6 = a0->mUnk_954[v4];
    func_021013cc(&b8, a1);
    v8 = v3->mUnk_02;
    for (v7 = 0; v7 < 3; v7++) {
        v2 += v8 == a0->mUnk_954[v7] ? 1 : 0;
        v2 += v8 == a0->mUnk_95a[v7] ? 1 : 0;
    }
    if (v5 != 0 && a0->mUnk_14 < a0->mUnk_00) {
        if (v8 == a0->mUnk_954[v4]) {
            func_02115428(v4);
            func_020280b0(v5, -1);
            func_02102c14(2, (u16) (a1 + data_0213164c[a0->mUnk_14]), 0);
            func_02103240(2, a1 + data_02131654[a0->mUnk_14], func_02103268(2, 0x28));
            a0->mUnk_954[v4] = -1;
            func_0208ff8c(0x26);
            func_021010b8(a0, v6);
            func_020a5c0c(v4);
            v1 = 1;
        } else {
            v13 = v3->mUnk_0c;
            if (v13 > v2) {
                func_021154b4(v4, v8);
                func_020280b0(v5, v3->mUnk_02);
                func_0208e718(v3->mUnk_02);
                func_02102c14(2, (u16) (a1 + data_0213164c[a0->mUnk_14]), 1);
                func_02103240(2, a1 + data_02131654[a0->mUnk_14], func_02103268(2, 0x29));
                a0->mUnk_954[v4] = v3->mUnk_02;
                func_02101258(a0, &b8, v3);
                v14 = v2 + 1;
                v15 = v3->mUnk_0c;
                if (v15 <= v14) {
                    v16 = 0;
                    if (a0->mUnk_00 > 0) {
                        do {
                            if (v3->mUnk_02 != a0->mUnk_954[func_0209a094(v16)]) {
                                func_02103240(2, a1 + data_02131654[v16], func_02103268(2, 0x2a));
                            }
                            v16++;
                        } while (v16 < a0->mUnk_00);
                    }
                }
                if (v6 != -1) {
                    func_021010b8(a0, v6);
                }
                func_0208ff8c(0x25);
                func_020a5c0c(v4);
                v1 = 1;
            }
        }
    }
    return v1;
}
