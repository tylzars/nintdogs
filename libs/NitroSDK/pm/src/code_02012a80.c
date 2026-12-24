#include "code_02012a80.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_020115cc.h"
#include "code_02022438.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202c55c.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "code_02080f80.h"
#include "ov003/code_02195e78.h"

void func_02013480(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;

    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
    v2 = func_020350fc(a0);
    if (v2) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v3 = v2->mUnk_90;
        switch (v3) {
            case 4:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v6 = func_ov003_02196338(a0);
    } else {
        v6 = 0;
    }
    v7 = v6 != 0 ? 1 : func_02028714(a0, 0xd, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 0xd) != 0;
    if (v7 != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    v8 = data_0214da84;
    v9 = v8->mUnk_00 * 0x10dcd + 1;
    v8->mUnk_00 = v9;
    if ((u16) ((u32) ((u16) v9 * 0x64) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0xd);
}

void func_02013304(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;

    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
    v2 = func_020350fc(a0);
    if (v2) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v3 = v2->mUnk_90;
        switch (v3) {
            case 4:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v6 = func_ov003_02196338(a0);
    } else {
        v6 = 0;
    }
    v7 = v6 != 0 ? 1 : func_02028714(a0, 0xe, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 0xe) != 0;
    if (v7 != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    v8 = data_0214da84;
    v9 = v8->mUnk_00 * 0x10dcd + 1;
    v8->mUnk_00 = v9;
    if ((u16) ((u32) ((u16) v9 * 0x64) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0xe);
}

void func_02013184(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;

    func_02022b6c(a0);
    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
    v2 = func_020350fc(a0);
    if (v2) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v3 = v2->mUnk_90;
        switch (v3) {
            case 4:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v6 = func_ov003_02196338(a0);
    } else {
        v6 = 0;
    }
    v7 = v6 != 0 ? 1 : func_02028714(a0, 0xd, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 0xd) != 0;
    if (v7 != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    v8 = data_0214da84;
    v9 = v8->mUnk_00 * 0x10dcd + 1;
    v8->mUnk_00 = v9;
    if ((u16) ((u32) ((u16) v9 * 0x64) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0xd);
}

void func_02013004(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;

    func_02022b6c(a0);
    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
    v2 = func_020350fc(a0);
    if (v2) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v3 = v2->mUnk_90;
        switch (v3) {
            case 4:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v6 = func_ov003_02196338(a0);
    } else {
        v6 = 0;
    }
    v7 = v6 != 0 ? 1 : func_02028714(a0, 0xe, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 0xe) != 0;
    if (v7 != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    v8 = data_0214da84;
    v9 = v8->mUnk_00 * 0x10dcd + 1;
    v8->mUnk_00 = v9;
    if ((u16) ((u32) ((u16) v9 * 0x64) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0xe);
}

// non-matching: size: 4 bytes larger (0x240 vs 0x23c); 37 words differ (first +0x34)
void func_02012dc8(struct Unk02012dc8 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    s32 v5;
    u16 v6;
    s32 v7;
    struct Unk0215a070 *v8;
    s32 (*v9)();
    struct Unk0214da84 *v10;
    s32 v11;
    s32 v12;
    u16 v13;
    s32 v14;
    struct Unk0215a070 *v15;
    s32 (*v16)();

    v1 = func_02027f68(a0, 7) >> 9;
    if (v1 >= 5) {
        return;
    }
    v2 = a0->mUnk_162;
    if (v2 <= 0x3d) {
        if (v2 >= 0x3d) {
            goto l48;
        }
        if (v2 <= 0xd) {
            if (v2 < 0xc) {
                return;
            }
            switch (v2) {
                default:
                    return;
                case 0xd:
                    goto l48;
                case 0xc:
                l98:;
                    if (func_0203547c(a0, 1) == 0 && func_0203547c(a0, 0xd) == 0) {
                        return;
                    }
                    v3 = data_0214da84;
                    v4 = v3->mUnk_00 * 0x10dcd + 1;
                    v5 = 0x64 - v1 * 0xf;
                    v6 = (u32) ((u16) v4 * 0x64) >> 0x10;
                    v3->mUnk_00 = v4;
                    if (v6 >= v5) {
                        return;
                    }
                    v7 = a0->mUnk_88;
                    v8 = data_0215a070;
                    if (v8) {
                        v8 = v8->mUnk_00.mUnk_00;
                    }
                    v9 = (s32(*)())((s32 *) data_02138504)[v7];
                    if (!v8) {
                        v8 = 0;
                    }
                    func_02081208(v8, 0x32, v9);
                    return;
            }
        } else if (v2 != 0x3c) {
            return;
        }
    } else {
        if (v2 <= 0x5e) {
            if (v2 != 0x5e) {
                return;
            }
        l48:;
            if (func_0203547c(a0, 1) == 0 && func_0203547c(a0, 0xd) == 0) {
                return;
            }
            v10 = data_0214da84;
            v11 = v10->mUnk_00 * 0x10dcd + 1;
            v12 = 0x64 - v1 * 0xf;
            v13 = (u32) ((u16) v11 * 0x64) >> 0x10;
            v10->mUnk_00 = v11;
            if (v13 >= v12) {
                return;
            }
            v14 = a0->mUnk_88;
            v15 = data_0215a070;
            if (v15) {
                v15 = v15->mUnk_00.mUnk_00;
            }
            v16 = (s32(*)())((s32 *) data_021384f8)[v14];
            if (!v15) {
                v15 = 0;
            }
            func_02081208(v15, 0x32, v16);
            return;
        }
        if (v2 != 0x5f) {
            return;
        }
    }
    goto l98;
}

// non-matching: size: 8 bytes larger (0x350 vs 0x348); 29 words differ (first +0x20)
void func_02012a80(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    s32 v5;
    struct Unk0215a070 *v6;
    s32 (*v7)();
    struct Unk0214da84 *v8;
    s32 v9;
    s32 v10;
    struct Unk0215a070 *v11;
    s32 (*v12)();
    s32 v13;
    struct Unk0202a610 *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    struct Unk0214da84 *v20;
    s32 v21;

    func_02022b6c(a0);
    v1 = func_02027f68(a0, 7) >> 9;
    if (v1 < 5) {
        v2 = a0->mUnk_162[0];
        switch (v2) {
            case 0xd:
            case 0x3d:
            case 0x5e:
                if (func_0203547c((struct Unk02012dc8 *) a0, 1) != 0 ||
                    func_0203547c((struct Unk02012dc8 *) a0, 0xd) != 0) {
                    v3 = data_0214da84;
                    v4 = v3->mUnk_00 * 0x10dcd + 1;
                    v3->mUnk_00 = v4;
                    if ((u16) ((u32) ((u16) v4 * 0x64) >> 0x10) < 0x64 - v1 * 0xf) {
                        v5 = a0->mUnk_88;
                        v6 = data_0215a070;
                        if (v6) {
                            v6 = v6->mUnk_00.mUnk_00;
                        }
                        v7 = (s32(*)())((s32 *) data_021384f8)[v5];
                        if (!v6) {
                            v6 = 0;
                        }
                        func_02081208(v6, 0x32, v7);
                    }
                }
                break;
            case 0xc:
            case 0x3c:
            case 0x5f:
                if (func_0203547c((struct Unk02012dc8 *) a0, 1) != 0 ||
                    func_0203547c((struct Unk02012dc8 *) a0, 0xd) != 0) {
                    v8 = data_0214da84;
                    v9 = v8->mUnk_00 * 0x10dcd + 1;
                    v8->mUnk_00 = v9;
                    if ((u16) ((u32) ((u16) v9 * 0x64) >> 0x10) < 0x64 - v1 * 0xf) {
                        v10 = a0->mUnk_88;
                        v11 = data_0215a070;
                        if (v11) {
                            v11 = v11->mUnk_00.mUnk_00;
                        }
                        v12 = (s32(*)())((s32 *) data_02138504)[v10];
                        if (!v11) {
                            v11 = 0;
                        }
                        func_02081208(v11, 0x32, v12);
                    }
                }
                break;
        }
    }
    v13 = a0->mUnk_a4 != 0;
    if (v13 != 0) {
        v13 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
    v14 = func_020350fc(a0);
    if (v14) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v15 = v14->mUnk_90;
        switch (v15) {
            case 4:
                v16 = a0->mUnk_8b;
                if (v16 != 5 && v16 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v17 = a0->mUnk_8b;
                if (v17 != 5 && v17 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v18 = func_ov003_02196338(a0);
    } else {
        v18 = 0;
    }
    v19 = v18 != 0 ? 1 : func_02028714(a0, 0, 0) != 0 ? 1 : v13 == 0 && func_0202c9f0(a0, 0) != 0;
    if (v19 != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    v20 = data_0214da84;
    v21 = v20->mUnk_00 * 0x10dcd + 1;
    v20->mUnk_00 = v21;
    if ((u16) ((u32) ((u16) v21 * 0x64) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0x69);
}
