#include "ov005/code_0215db2c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200b890.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_0201fcf8.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215e51c.h"
#include "ov005/code_02164d60.h"

// non-matching: size: 12 bytes larger (0x2a0 vs 0x294); 32 words differ (first +0x8)
void func_ov005_0215e288(struct Unk02027b28 *a0, u8 *a1, s32 a2, u8 *a3, s32 a4) {
    struct Unk0203b934_108 *v1;
    s32 v2;
    struct Unk021555f8B *v3;
    struct Unk021249c8 *v4;
    s32 v5;
    struct Unk021555f8B *v6;
    struct Unk021249c8 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unk0203b934_108 *v17;
    s32 v18;
    s32 v19;
    u32 v20;
    u8 b0[12];
    u8 b12[12];
    struct Unkov005_0215e288Z b24;

    if ((data_02159e94->mUnk_84 & 1) == 0) {
        a0->mUnk_11a = a0->mUnk_11a + 1;
    } else {
        a0->mUnk_11a = 0;
    }
    a0->mUnk_11c = a0->mUnk_11c + 1;
    v1 = data_02159e94;
    v2 = v1->mUnk_7a;
    if (v2 >= 0) {
        v3 = data_021555f8;
        if (v3->mUnk_20 <= v2) {
            v4 = 0;
        } else {
            v4 = v3->mUnk_04[v2];
        }
    } else {
        v4 = 0;
    }
    if (v4 && v4->mUnk_8c.mUnk_0a == 8) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    if (v5 != 0 && (v1->mUnk_84 & 1) != 0) {
        if (v2 >= 0) {
            v6 = data_021555f8;
            if (v6->mUnk_20 <= v2) {
                v7 = 0;
            } else {
                v7 = v6->mUnk_04[v2];
            }
        } else {
            v7 = 0;
        }
        if (v7 && func_ov005_02165308(v7, b0) != 0) {
            v8 = NNS_G3dGlb.mUnk_60;
            v9 = NNS_G3dGlb.mUnk_6c;
            b24.mUnk_00 = NNS_G3dGlb.mUnk_54;
            b24.mUnk_04 = v8;
            b24.mUnk_08 = v9;
            VEC_Add((Vec3 *) b0, (Vec3 *) (&b24), (Vec3 *) b12);
            v10 = 1;
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    if (v10 != 0) {
        if (a1 != 0) {
            v11 = func_02028120(a0);
            v12 = func_02028120(a0);
            v13 = (s32) (((s64) v12 * v11 + 0x800) >> 12);
            if (func_0200b890(a1, b0, b12) < (s32) (((s64) v13 * a2 + 0x800) >> 12)) {
                a0->mUnk_11c = 0;
            }
        }
        if (a3 != 0) {
            v14 = func_02028120(a0);
            v15 = func_02028120(a0);
            v16 = (s32) (((s64) v15 * v14 + 0x800) >> 12);
            if (func_0200b890(a3, b0, b12) < (s32) (((s64) v16 * a4 + 0x800) >> 12)) {
                a0->mUnk_11c = 0;
            }
        }
    }
    v17 = data_02159e94;
    v18 = v17->mUnk_98;
    v19 = v17->mUnk_94;
    if (v18 <= 0) {
        v18 = -v18;
    }
    if (v19 <= 0) {
        v19 = -v19;
    }
    if (v19 + v18 <= 2) {
        v20 = a0->mUnk_11e;
        if (v20 > 0x14) {
            a0->mUnk_11e = v20 - 0x14;
        } else {
            a0->mUnk_11e = 0;
        }
        return;
    }
    a0->mUnk_11e = a0->mUnk_11e + 1;
}

s32 func_ov005_0215e07c(struct Unk0202644c *a0, s32 a1, s32 a2, s32 a3) {
    u32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;
    s32 v5;
    s32 *v6;
    s32 v7;
    s32 v8;

    v1 = a0->mUnk_11e;
    v2 = 0;
    if (v1 > 0x3c) {
        func_0203e5ac(a0, 3, (s16) (((struct Unkov005_0215e07cY *) data_0213aa2d)[*a0->mUnk_9e8].mUnk_00 + 2));
        a0->mUnk_97 = 4;
        v3 = a0->mUnk_156;
        switch (v3) {
            case 4:
            case 0x12:
            case 0x14:
            case 0x15:
                v4 = (s32 *) data_0214da84;
                v5 = *v4 * 0x10dcd + 1;
                *v4 = v5;
                if ((u16) ((u32) (a1 * (u16) v5) >> 0x10) == 0) {
                    func_0203e5ac(a0, 2, 3);
                }
                break;
            case 0:
            case 3:
                if (func_020352ec((struct Unk02027b28 *) a0, 2, 0xa) != 0) {
                    v6 = (s32 *) data_0214da84;
                    v7 = *v6 * 0x10dcd + 1;
                    *v6 = v7;
                    v8 = a3 + (u16) ((u32) (a2 * (u16) v7) >> 0x10);
                    switch (v8) {
                        case 0:
                            func_0203e5ac(a0, 2, 0x15);
                            break;
                        case 1:
                            func_0203e5ac(a0, 2, 0x12);
                            break;
                        case 2:
                            func_0203e5ac(a0, 2, 0x14);
                            break;
                        default:
                            func_0203e5ac(a0, 2, 4);
                            break;
                    }
                }
                break;
        }
        v2 = 1;
    } else if (v1 > 0x14) {
        func_0203e5ac(a0, 2, 4);
        a0->mUnk_97 = 4;
        v2 = 1;
    }
    return v2;
}

void func_ov005_0215df68(struct Unk02027b28 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
    if ((data_02159e94->mUnk_84 & 1) == 0) {
        a0->mUnk_11a = a0->mUnk_11a + 1;
    } else {
        a0->mUnk_11a = 0;
    }
    a0->mUnk_11c = 1;
    a0->mUnk_11e = 0;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x12c) >> 0x10) == 0) {
        a0->mUnk_464 = 1 - a0->mUnk_464;
    }
    if (a0->mUnk_464 == 0) {
        func_01ff832c((struct Unkov003_0218927cY *) (func_02028120(a0) << 2), &a0->mUnk_1a4,
                      (struct Unk020285d8B *) a0->mUnk_2a0, (struct Unk020285d8B *) (&a0->mUnk_3b4));
    } else {
        a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    }
    func_ov005_0215e51c((s32) a0, 1);
}

void func_ov005_0215de54(struct Unk02027b28 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
    if ((data_02159e94->mUnk_84 & 1) == 0) {
        a0->mUnk_11a = a0->mUnk_11a + 1;
    } else {
        a0->mUnk_11a = 0;
    }
    a0->mUnk_11c = 1;
    a0->mUnk_11e = 0;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x12c) >> 0x10) == 0) {
        a0->mUnk_464 = 1 - a0->mUnk_464;
    }
    if (a0->mUnk_464 == 0) {
        func_01ff832c((struct Unkov003_0218927cY *) (func_02028120(a0) << 2), &a0->mUnk_1a4,
                      (struct Unk020285d8B *) a0->mUnk_2a0, (struct Unk020285d8B *) (&a0->mUnk_3b4));
    } else {
        a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    }
    func_ov005_0215e51c((s32) a0, 2);
}

void func_ov005_0215dd40(struct Unk02027b28 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
    if ((data_02159e94->mUnk_84 & 1) == 0) {
        a0->mUnk_11a = a0->mUnk_11a + 1;
    } else {
        a0->mUnk_11a = 0;
    }
    a0->mUnk_11c = 1;
    a0->mUnk_11e = 0;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x12c) >> 0x10) == 0) {
        a0->mUnk_464 = 1 - a0->mUnk_464;
    }
    if (a0->mUnk_464 == 0) {
        func_01ff832c((struct Unkov003_0218927cY *) (func_02028120(a0) << 2), &a0->mUnk_1a4,
                      (struct Unk020285d8B *) a0->mUnk_2a0, (struct Unk020285d8B *) (&a0->mUnk_3b4));
    } else {
        a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    }
    func_ov005_0215e51c((s32) a0, 3);
}

void func_ov005_0215dd10(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x452);
}

void func_ov005_0215dce0(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x453);
}

void func_ov005_0215dcb0(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x451);
}

void func_ov005_0215dc80(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x451);
}

void func_ov005_0215dc50(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x451);
}

void func_ov005_0215dc0c(struct Unkov005_0215dc0cY *a0) {
    a0->mUnk_3b4 = a0->mUnk_30c;
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x451);
}

void func_ov005_0215dbdc(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x453);
}

void func_ov005_0215dbac(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x45c);
}

void func_ov005_0215db2c(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x14) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0x45d);
}
