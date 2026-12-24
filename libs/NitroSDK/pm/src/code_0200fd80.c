#include "code_0200fd80.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_02022438.h"
#include "code_02028490.h"
#include "code_0202c55c.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "ov003/code_02195e78.h"

void func_020107e0(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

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
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

// non-matching: order: 203 words differ (first +0x1c)
void func_02010464(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    u16 v9;

    v1 = a0->mUnk_154;
    switch (v1) {
        case 1:
        case 5:
        case 6:
        case 7:
        case 0x44:
        case 0x45:
        case 0x46:
            break;
        default:
            v2 = a0->mUnk_464;
            v3 = 0;
            switch (v2) {
                case 0:
                    v4 = data_0214da84;
                    v5 = v4->mUnk_00 * 0x10dcd + 1;
                    v6 = (u32) ((u16) v5 * 0xa) >> 0x10;
                    v4->mUnk_00 = v5;
                    switch (v6) {
                        case 0:
                        case 1:
                        case 2:
                            switch (a1) {
                                default:
                                    v3 = 9;
                                    break;
                                case 0xe:
                                    v3 = 0x48;
                                    break;
                                case 0xd:
                                    v3 = 0x47;
                                    break;
                            }
                            break;
                        case 3:
                            switch (a1) {
                                case 0:
                                case 4:
                                case 5:
                                case 6:
                                default:
                                    v3 = 4;
                                    break;
                                case 1:
                                case 2:
                                case 3:
                                    v3 = 0x44;
                                    break;
                                case 7:
                                case 9:
                                case 0xb:
                                    v3 = 0x45;
                                    break;
                                case 0xd:
                                    v3 = 0x47;
                                    break;
                                case 8:
                                case 0xa:
                                case 0xc:
                                    v3 = 0x46;
                                    break;
                                case 0xe:
                                    v3 = 0x48;
                                    break;
                            }
                            break;
                        case 4:
                            switch (a1) {
                                case 0:
                                case 4:
                                case 5:
                                case 6:
                                default:
                                    v3 = 3;
                                    break;
                                case 1:
                                case 2:
                                case 3:
                                    v3 = 0x44;
                                    break;
                                case 7:
                                case 9:
                                case 0xb:
                                    v3 = 0x45;
                                    break;
                                case 0xd:
                                    v3 = 0x47;
                                    break;
                                case 8:
                                case 0xa:
                                case 0xc:
                                    v3 = 0x46;
                                    break;
                                case 0xe:
                                    v3 = 0x48;
                                    break;
                            }
                            break;
                        case 5:
                            switch (a1) {
                                case 0:
                                case 4:
                                case 5:
                                case 6:
                                default:
                                    v3 = 5;
                                    break;
                                case 1:
                                case 2:
                                case 3:
                                    v3 = 0x44;
                                    break;
                                case 7:
                                case 9:
                                case 0xb:
                                    v3 = 0x45;
                                    break;
                                case 0xd:
                                    v3 = 0x47;
                                    break;
                                case 8:
                                case 0xa:
                                case 0xc:
                                    v3 = 0x46;
                                    break;
                                case 0xe:
                                    v3 = 0x48;
                                    break;
                            }
                            break;
                    }
                    break;
                case 1:
                    v7 = data_0214da84;
                    v8 = v7->mUnk_00 * 0x10dcd + 1;
                    v9 = (u32) ((u16) v8 * 0x64) >> 0x10;
                    v7->mUnk_00 = v8;
                    switch (v9) {
                        case 0:
                        case 1:
                        case 2:
                        case 3:
                            switch (a1) {
                                case 0:
                                case 4:
                                case 5:
                                case 6:
                                default:
                                    v3 = 6;
                                    break;
                                case 1:
                                case 2:
                                case 3:
                                    v3 = 0x44;
                                    break;
                                case 7:
                                case 9:
                                case 0xb:
                                    v3 = 0x45;
                                    break;
                                case 0xd:
                                    v3 = 0x47;
                                    break;
                                case 8:
                                case 0xa:
                                case 0xc:
                                    v3 = 0x46;
                                    break;
                                case 0xe:
                                    v3 = 0x48;
                                    break;
                            }
                            break;
                    }
                    break;
            }
            func_0203e5ac((struct Unk0202644c *) a0, 1, v3);
            return;
    }
    if (func_02035264((struct Unk02035264Y *) a0, 1) == 0) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
}

// non-matching: size: 4 bytes larger (0x168 vs 0x164); 9 words differ (first +0x18)
void func_02010300(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0202a610 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;

    v1 = a0->mUnk_464;
    if (v1 == 0) {
        v2 = 0xc8;
    }
    if (v1 != 0) {
        v2 = 0;
    }
    func_02010464(a0, 0);
    func_02035780((struct Unk02035780 *) a0);
    v3 = func_020350fc(a0);
    if (v3) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v4 = v3->mUnk_90;
        switch (v4) {
            case 4:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v6 = a0->mUnk_8b;
                if (v6 != 5 && v6 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v7 = func_ov003_02196338(a0);
    } else {
        v7 = 0;
    }
    v8 = v7 != 0 ? 1 : func_02028714(a0, 0, 0) != 0 ? 1 : func_0202c9f0(a0, 0) != 0;
    if (v8 != 0) {
        return;
    }
    v9 = a0->mUnk_fc;
    if (v9 <= v2) {
        return;
    }
    v10 = data_0214da84;
    v11 = v10->mUnk_00 * 0x10dcd + 1;
    v10->mUnk_00 = v11;
    if ((u16) ((u32) ((u16) v11 * 0x78) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0x257);
}

// non-matching: size: 4 bytes larger (0x164 vs 0x160); 9 words differ (first +0x18)
void func_020101a0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0202a610 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;

    v1 = a0->mUnk_464;
    if (v1 == 0) {
        v2 = 0xc8;
    }
    if (v1 != 0) {
        v2 = 0;
    }
    func_02010464(a0, 1);
    func_02035780((struct Unk02035780 *) a0);
    v3 = func_020350fc(a0);
    if (v3) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v4 = v3->mUnk_90;
        switch (v4) {
            case 4:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v6 = a0->mUnk_8b;
                if (v6 != 5 && v6 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v7 = func_ov003_02196338(a0);
    } else {
        v7 = 0;
    }
    v8 = v7 != 0 ? 1 : func_02028714(a0, 1, 0) != 0 ? 1 : func_0202c9f0(a0, 1) != 0;
    if (v8 != 0) {
        return;
    }
    v9 = a0->mUnk_fc;
    if (v9 <= v2) {
        return;
    }
    v10 = data_0214da84;
    v11 = v10->mUnk_00 * 0x10dcd + 1;
    v10->mUnk_00 = v11;
    if ((u16) ((u32) ((u16) v11 * 0x78) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 1);
}

// non-matching: size: 4 bytes larger (0x164 vs 0x160); 9 words differ (first +0x18)
void func_02010040(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0202a610 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;

    v1 = a0->mUnk_464;
    if (v1 == 0) {
        v2 = 0xc8;
    }
    if (v1 != 0) {
        v2 = 0;
    }
    func_02010464(a0, 2);
    func_02035780((struct Unk02035780 *) a0);
    v3 = func_020350fc(a0);
    if (v3) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v4 = v3->mUnk_90;
        switch (v4) {
            case 4:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v6 = a0->mUnk_8b;
                if (v6 != 5 && v6 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v7 = func_ov003_02196338(a0);
    } else {
        v7 = 0;
    }
    v8 = v7 != 0 ? 1 : func_02028714(a0, 2, 0) != 0 ? 1 : func_0202c9f0(a0, 2) != 0;
    if (v8 != 0) {
        return;
    }
    v9 = a0->mUnk_fc;
    if (v9 <= v2) {
        return;
    }
    v10 = data_0214da84;
    v11 = v10->mUnk_00 * 0x10dcd + 1;
    v10->mUnk_00 = v11;
    if ((u16) ((u32) ((u16) v11 * 0x78) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 2);
}

// non-matching: size: 4 bytes larger (0x164 vs 0x160); 9 words differ (first +0x18)
void func_0200fee0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0202a610 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;

    v1 = a0->mUnk_464;
    if (v1 == 0) {
        v2 = 0xc8;
    }
    if (v1 != 0) {
        v2 = 0;
    }
    func_02010464(a0, 3);
    func_02035780((struct Unk02035780 *) a0);
    v3 = func_020350fc(a0);
    if (v3) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v4 = v3->mUnk_90;
        switch (v4) {
            case 4:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v6 = a0->mUnk_8b;
                if (v6 != 5 && v6 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v7 = func_ov003_02196338(a0);
    } else {
        v7 = 0;
    }
    v8 = v7 != 0 ? 1 : func_02028714(a0, 3, 0) != 0 ? 1 : func_0202c9f0(a0, 3) != 0;
    if (v8 != 0) {
        return;
    }
    v9 = a0->mUnk_fc;
    if (v9 <= v2) {
        return;
    }
    v10 = data_0214da84;
    v11 = v10->mUnk_00 * 0x10dcd + 1;
    v10->mUnk_00 = v11;
    if ((u16) ((u32) ((u16) v11 * 0x78) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 3);
}

// non-matching: size: 4 bytes larger (0x164 vs 0x160); 9 words differ (first +0x18)
void func_0200fd80(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0202a610 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;

    v1 = a0->mUnk_464;
    if (v1 == 0) {
        v2 = 0xc8;
    }
    if (v1 != 0) {
        v2 = 0;
    }
    func_02010464(a0, 4);
    func_02035780((struct Unk02035780 *) a0);
    v3 = func_020350fc(a0);
    if (v3) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v4 = v3->mUnk_90;
        switch (v4) {
            case 4:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v6 = a0->mUnk_8b;
                if (v6 != 5 && v6 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v7 = func_ov003_02196338(a0);
    } else {
        v7 = 0;
    }
    v8 = v7 != 0 ? 1 : func_02028714(a0, 4, 0) != 0 ? 1 : func_0202c9f0(a0, 4) != 0;
    if (v8 != 0) {
        return;
    }
    v9 = a0->mUnk_fc;
    if (v9 <= v2) {
        return;
    }
    v10 = data_0214da84;
    v11 = v10->mUnk_00 * 0x10dcd + 1;
    v10->mUnk_00 = v11;
    if ((u16) ((u32) ((u16) v11 * 0x78) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 4);
}
