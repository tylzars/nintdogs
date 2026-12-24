#include "ov006/code_0215c720.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02036c18.h"
#include "code_0203820c.h"
#include "code_0203de80.h"
#include "code_0209b160.h"
#include "main/code_020dbb00.h"
#include "main/code_020f8f04.h"
#include "ov006/code_0215e870.h"

static inline BOOL func_ov006_0215c720_inline(struct Unkov006_0215e870 *a0, struct Unkov006_0215e870 **a1,
                                              struct Unk0200c488 **a2) {
    struct Unkov006_0215e870 *v1;

    if (a0 != 0) {
        v1 = func_0200c488(a0->mUnk_30, (s16) a0->mUnk_2c);
        *a1 = v1;
        if (v1 != 0) {
            *a2 = (struct Unk0200c488 *) ((u8 *) data_0214da7c->mUnk_18 + (s16) v1->mUnk_20 * (s16) 0x24);
            if (*a2 != 0) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

static inline u16 func_ov006_0215c720_inline2(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline s32 func_ov006_0215c720_inline3(const struct Unk0200c488 *a0) {
    return a0->mUnk_02;
}

static inline s16 func_ov006_0215c720_inline4(struct Unk0200c488 *a0, s16 a1) {
    if (a1 < 0) {
        a1 = 0;
    }
    if (a1 >= a0->mUnk_02) {
        a1 = a0->mUnk_02 - 1;
    }
    return a1;
}

static inline s32 func_ov006_0215c720_inline5(void *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    if (func_02036c18(a0, 0x100, func_020384a0(a0, func_02027e3c(a0, 1))) < (s32) ((((s64) v1 << 0xc) + 0x800) >> 12)) {
        return 1;
    }
    return 0;
}

void func_ov006_0215c720(void *a0) {
    struct Unk0200cf88 *v0 = a0;
    s32 v9;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov006_0215e870 *v5;
    struct Unkov006_0215e870 *v7;
    struct Unk0200c488 *v8;
    s32 v16;
    s16 v10;
    Vec3 *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v17;
    struct Unk0203b934_108 *v18;
    s32 v19;
    Vec3 *v20;
    Vec3 *v21;
    s32 v23;
    s32 v27;
    s32 v28;
    s32 v30;
    s32 v31;
    struct Unk0214da84 *v33;
    s32 v32;
    Vec3 b20;
    Vec3 b32;
    Vec3 b44;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = func_02036188(a0);
    if (func_ov006_0215c720_inline(v5, &v7, &v8) != 0) {
        v9 = 0;
        v10 = 0;
        if (func_ov006_0215c720_inline3(v8) > 0) {
            v11 = &b44;
            v12 = 0x9000;
            do {
                v14 = func_ov006_0215c720_inline4(v8, v10);
                v13 = v8->mUnk_02;
                v15 = v5->mUnk_34;
                if (v15 == 0) {
                    v16 = (s16) (v8->mUnk_00 + v14) * 0x44 + (s32) data_0214da7c->mUnk_1c;
                } else if (v15 == 1) {
                    v16 = (s16) (v8->mUnk_00 + v13 - 1 - v14) * 0x44 + (s32) data_0214da7c->mUnk_1c;
                }
                *v11 = *(Vec3 *) v16;
                v17 = v0->mUnk_464;
                if (v10 == v17 - 1) {
                    b32 = b44;
                }
                if (v10 == v17) {
                    b20 = *v11;
                }
                if (func_020dc448((struct Unk020dc448 *) data_0214da80, v11, v12) != 0) {
                    v18 = data_02159e94;
                    v3 = 1;
                    if ((v18->mUnk_84 & 2) != 0) {
                        v0->mUnk_468 += 0xc8;
                    } else {
                        v0->mUnk_468 += 0xa;
                    }
                    if (v0->mUnk_468 > 0x3e8 - func_02027e3c(a0, 1) && v0->mUnk_468 < 0x4b0 - func_02027e3c(a0, 1)) {
                        v0->mUnk_468 = 0x4b0 - func_02027e3c(a0, 1);
                    }
                    if (v0->mUnk_46c == 0) {
                        v19 = v0->mUnk_464;
                        if (v10 < v19 && v10 > 2 && v19 < v8->mUnk_02 - 2) {
                            v0->mUnk_46c = 1;
                        }
                    } else if (v10 > v0->mUnk_464) {
                        v0->mUnk_46c = v9;
                    }
                }
                v10++;
            } while (v10 < v8->mUnk_02);
        }
        if (v3 == 0) {
            v0->mUnk_468 -= 0x14;
        }
        if (v0->mUnk_468 < 0) {
            v0->mUnk_468 = 0;
        }
        if (v0->mUnk_46c != 0) {
            v20 = (Vec3 *) &v0->mUnk_278;
            *v20 = b32;
            *(Vec3 *) &v0->mUnk_26c = *v20;
        } else {
            v21 = (Vec3 *) &v0->mUnk_278;
            *v21 = b20;
            *(Vec3 *) &v0->mUnk_26c = *v21;
        }
        if (func_02027e3c(a0, 1) >= 0x3e8) {
            v9 = func_ov006_0215c720_inline5(a0);
        } else {
            v23 = v0->mUnk_464;
            if (v23 <= 2 || v23 >= v8->mUnk_02 - 2 || v0->mUnk_468 + func_02027e3c(a0, 1) > 0x3e8) {
                func_0203e5ac(a0, 3, 0);
                v9 = func_ov006_0215c720_inline5(a0);
            } else {
                func_0203e5ac(a0, 0, 0x162);
                func_0203e5ac(a0, 3, func_02034e44(a0));
                func_02026b9c(a0);
            }
        }
        if (v9 != 0) {
            if (v0->mUnk_464 == v8->mUnk_02 >> 1) {
                if (func_02027e3c(a0, 1) + 0x7d0 < func_ov006_0215c720_inline2(0xfa0)) {
                    v0->mUnk_46c = 1;
                }
            }
            if (v0->mUnk_46c != 0) {
                v0->mUnk_464--;
                v27 = v0->mUnk_464;
                if (v27 == 1) {
                    v4 = 0;
                    v2 = 1;
                }
                if (v27 <= 0) {
                    v1 = 1;
                }
            } else {
                v28 = 1 << v0->mUnk_464;
                if ((v0->mUnk_470 & v28) == 0) {
                    v0->mUnk_470 |= v28;
                    func_02027dd8(a0, 1, 0xf);
                }
                v0->mUnk_464++;
                v30 = v8->mUnk_02;
                v31 = v0->mUnk_464;
                if (v31 == v30 - 1) {
                    if (data_02159e74->mUnk_00 == 0 || v5->mUnk_20 != -1) {
                        v4 = 1;
                    } else {
                        v4 = 0;
                    }
                    v2 = 1;
                }
                if (v31 >= v30) {
                    v1 = 1;
                }
            }
        }
    }
    func_02029248(a0);
    if (v2 != 0) {
        v32 = func_ov006_0215e870(a0, v5, 1, 1);
        switch (v32) {
            case 0:
            case 3:
                break;
            case 1:
                if (v4 != 0) {
                    data_0214da84->mUnk_2e = 3;
                    v33 = data_0214da84;
                    v33->mUnk_2c = v33->mUnk_2c + 1;
                    if (v33->mUnk_2c >= 5) {
                        func_020f91a8(3);
                    } else {
                        func_020f91a8(2);
                    }
                } else {
                    data_0214da84->mUnk_2e = 4;
                    data_0214da84->mUnk_2c = 0;
                    func_020f91a8(1);
                }
                break;
            case 2:
                data_0214da84->mUnk_2e = 4;
                data_0214da84->mUnk_2c = 0;
                func_020f91a8(1);
                break;
            case 4:
                data_0214da84->mUnk_2e = 9;
                data_0214da84->mUnk_2c = 0;
                func_020f91a8(1);
                break;
        }
    }
    if (v1 == 0) {
        return;
    }
    func_ov006_0215e870(a0, v5, 0, 0);
    v0->mUnk_b0 |= 1;
    func_ov006_0215f3e4(a0);
}
