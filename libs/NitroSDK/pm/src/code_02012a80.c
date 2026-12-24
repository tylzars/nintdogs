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

void func_02012dc8(struct Unk02012dc8 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    struct Unk0214da84 *v8;
    s32 v9;

    v1 = func_02027f68(a0, 7) >> 9;
    if (v1 < 5) {
        v2 = a0->mUnk_162;
        switch (v2) {
            case 0xd:
            case 0x3d:
            case 0x5e:
                if (func_0203547c(a0, 1) != 0 || func_0203547c(a0, 0xd) != 0) {
                    v3 = data_0214da84;
                    v4 = v3->mUnk_00 * 0x10dcd + 1;
                    v3->mUnk_00 = v4;
                    if ((u16) ((u32) ((u16) v4 * 0x64) >> 0x10) < 0x64 - v1 * 0xf) {
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x32,
                                      data_021384f8[a0->mUnk_88]);
                    }
                }
                break;
            case 0xc:
            case 0x3c:
            case 0x5f:
                if (func_0203547c(a0, 1) != 0 || func_0203547c(a0, 0xd) != 0) {
                    v8 = data_0214da84;
                    v9 = v8->mUnk_00 * 0x10dcd + 1;
                    v8->mUnk_00 = v9;
                    if ((u16) ((u32) ((u16) v9 * 0x64) >> 0x10) < 0x64 - v1 * 0xf) {
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x32,
                                      data_02138504[a0->mUnk_88]);
                    }
                }
                break;
        }
    }
}

void func_02012a80(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    struct Unk0214da84 *v8;
    s32 v9;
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
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x32,
                                      data_021384f8[a0->mUnk_88]);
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
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x32,
                                      data_02138504[a0->mUnk_88]);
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
