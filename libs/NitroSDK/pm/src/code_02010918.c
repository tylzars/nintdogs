#include "code_02010918.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02022438.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202c55c.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "ov003/code_02195e78.h"

void func_02011450(struct Unk0200cf88 *a0) {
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
    v7 = v6 != 0 ? 1 : func_02028714(a0, 0, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 0) != 0;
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
    func_0203e5e8(a0, 0);
}

// non-matching: size: 4 bytes larger (0x23c vs 0x238); 67 words differ (first +0x4)
void func_02011218(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    struct Unk0202a610 *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk0214da84 *v14;
    s32 v15;

    if (a0->mUnk_152 == 0x15c) {
        if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x15d);
        }
    } else {
        v1 = data_0214da84;
        v2 = func_02028120((struct Unk02027b28 *) a0) >> 5;
        v3 = v1->mUnk_00 * 0x10dcd + 1;
        v1->mUnk_00 = v3;
        a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_00 =
            v2 * ((u16) ((u32) ((u16) v3 * 0xa) >> 0x10) - 5) + a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_00;
        v4 = data_0214da84;
        v5 = v4->mUnk_00 * 0x10dcd + 1;
        v4->mUnk_00 = v5;
        a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 =
            v2 * ((u16) ((u32) ((u16) v5 * 0xa) >> 0x10) - 5) + a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04;
        v6 = data_0214da84;
        v7 = v6->mUnk_00 * 0x10dcd + 1;
        v6->mUnk_00 = v7;
        a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_08 =
            v2 * ((u16) ((u32) ((u16) v7 * 0xa) >> 0x10) - 5) + a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_08;
    }
    v8 = func_020350fc(a0);
    if (v8) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v9 = v8->mUnk_90;
        switch (v9) {
            case 4:
                v10 = a0->mUnk_8b;
                if (v10 != 5 && v10 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v11 = a0->mUnk_8b;
                if (v11 != 5 && v11 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v12 = func_ov003_02196338(a0);
    } else {
        v12 = 0;
    }
    v13 = v12 != 0 ? 1 : func_02028714(a0, 0, 0) != 0 ? 1 : func_0202c9f0(a0, 0) != 0;
    if (v13 != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x28) {
        return;
    }
    v14 = data_0214da84;
    v15 = v14->mUnk_00 * 0x10dcd + 1;
    v14->mUnk_00 = v15;
    if ((u16) ((u32) ((u16) v15 * 0x28) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_02011098(struct Unk0200cf88 *a0) {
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
    v7 = v6 != 0 ? 1 : func_02028714(a0, 2, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 2) != 0;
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
    func_0203e5e8(a0, 0x87);
}

void func_02010f18(struct Unk0200cf88 *a0) {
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
    v7 = v6 != 0 ? 1 : func_02028714(a0, 3, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 3) != 0;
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
    func_0203e5e8(a0, 0x88);
}

void func_02010d98(struct Unk0200cf88 *a0) {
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
    v7 = v6 != 0 ? 1 : func_02028714(a0, 2, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 2) != 0;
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
    func_0203e5e8(a0, 0x89);
}

void func_02010c18(struct Unk0200cf88 *a0) {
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
    v7 = v6 != 0 ? 1 : func_02028714(a0, 3, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 3) != 0;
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
    func_0203e5e8(a0, 0x8a);
}

void func_02010a98(struct Unk0200cf88 *a0) {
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
    v7 = v6 != 0 ? 1 : func_02028714(a0, 5, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 5) != 0;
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
    func_0203e5e8(a0, 0x8d);
}

void func_02010918(struct Unk0200cf88 *a0) {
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
    v7 = v6 != 0 ? 1 : func_02028714(a0, 6, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 6) != 0;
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
    func_0203e5e8(a0, 0x8e);
}
