#include "code_0202dabc.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02028490.h"
#include "code_02009688.h"
#include "code_0202a610.h"
#include "fixed_arctangent.h"
#include "main/code_0202e1e0.h"

s32 func_0202dff8(s32 a0, u32 a1) {
    switch (a0) {
        case 0:
            if (a1 > 0x3000 && a1 <= 0x5000) {
                return 3;
            }
            if (a1 > 0x5000 && a1 <= 0xb000) {
                return 2;
            }
            if (a1 > 0xb000 && a1 <= 0xd000) {
                return 4;
            }
            return 1;
        case 1:
            if (a1 > 0x3000 && a1 <= 0x5000) {
                return 3;
            }
            if (a1 > 0x5000 && a1 <= 0xb000) {
                return 2;
            }
            if (a1 > 0xb000 && a1 <= 0xd000) {
                return 4;
            }
            return 1;
        case 2:
            return 0;
        case 3:
            if (a1 > 0x4000 && a1 <= 0x7000) {
                return 3;
            }
            if (a1 > 0x7000 && a1 <= 0x9000) {
                return 2;
            }
            if (a1 > 0x9000 && a1 <= 0xc000) {
                return 4;
            }
            return 1;
        case 4:
            if (a1 > 0x3000 && a1 <= 0x7000) {
                return 3;
            }
            if (a1 > 0x7000 && a1 <= 0x9000) {
                return 0;
            }
            if (a1 > 0x9000 && a1 <= 0xd000) {
                return 4;
            }
            return 1;
        case 5:
            if (a1 != 0 && a1 <= 0x3000) {
                return 3;
            }
            if (a1 > 0x3000 && a1 <= 0x9000) {
                return 0;
            }
            if (a1 > 0x9000 && a1 <= 0xe000) {
                return 4;
            }
            return 1;
        case 6:
            if (a1 != 0 && a1 <= 0x2000) {
                return 1;
            }
            if (a1 > 0x2000 && a1 <= 0x7000) {
                return 3;
            }
            if (a1 > 0x7000 && a1 <= 0xd000) {
                return 0;
            }
            return 4;
        case 7:
            return 0;
        case 8:
            return 0;
        default:
            return 0;
    }
}

s32 func_0202dfe4(struct Unk0200cf88 *a0) {
    return a0->mUnk_8d >= 5;
}

s32 func_0202dfb0(struct Unk02028ec4 *a0) {
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0x11 &&
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x72) == 2) {
        return 1;
    }
    return 0;
}

s32 func_0202df7c(void *a0) {
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0x11 &&
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x72) == 4) {
        return 1;
    }
    return 0;
}

// non-matching: size: 52 bytes larger (0x3ec vs 0x3b8); 34 words differ (first +0x0)
s32 func_0202dbc4(struct Unk0202db08 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;
    struct Unk0214da84 *v12;
    s32 v13;
    s32 v14;
    struct Unk0214da84 *v15;
    s32 v16;
    u16 v17;
    s32 v18;
    s32 v19;
    struct Unk0214da84 *v20;
    s32 v21;
    u16 v22;
    struct Unk0214da84 *v23;
    s32 v24;
    u16 v25;
    struct Unk0214da84 *v26;
    s32 v27;
    u16 v28;
    struct Unk0214da84 *v29;
    s32 v30;
    u16 v31;

    v1 = 0;
    v2 = data_02159e7c->mUnk_00;
    if (v2 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
        v1 = 1;
    }
    if (v1 != 0) {
        return 1;
    }
    if (v2 == 0xa) {
        v3 = a0->mUnk_8b;
        switch (v3) {
            case 0:
            case 1:
            case 3:
                v4 = a0->mUnk_8e;
                switch (v4) {
                    case 2:
                        v5 = 1;
                        break;
                    case 4:
                        v6 = data_0214da84;
                        v7 = v6->mUnk_00 * 0x10dcd + 1;
                        v5 = (u32) ((u16) v7 * 0x64) >> 0x10;
                        if (v5 < 0x5a) {
                            v5 = 1;
                        }
                        v6->mUnk_00 = v7;
                        if (v5 >= 0x5a) {
                            v5 = 0;
                        }
                        break;
                    case 3:
                        v8 = data_0214da84;
                        v9 = v8->mUnk_00 * 0x10dcd + 1;
                        v5 = (u32) ((u16) v9 * 0x64) >> 0x10;
                        if (v5 < 0x50) {
                            v5 = 1;
                        }
                        v8->mUnk_00 = v9;
                        if (v5 >= 0x50) {
                            v5 = 0;
                        }
                        break;
                    case 0:
                        v10 = data_0214da84;
                        v11 = v10->mUnk_00 * 0x10dcd + 1;
                        v5 = (u32) ((u16) v11 * 0x64) >> 0x10;
                        if (v5 < 0x46) {
                            v5 = 1;
                        }
                        v10->mUnk_00 = v11;
                        if (v5 >= 0x46) {
                            v5 = 0;
                        }
                        break;
                    case 1:
                        v12 = data_0214da84;
                        v13 = v12->mUnk_00 * 0x10dcd + 1;
                        v5 = (u32) ((u16) v13 * 0x64) >> 0x10;
                        if (v5 < 0x3c) {
                            v5 = 1;
                        }
                        v12->mUnk_00 = v13;
                        if (v5 >= 0x3c) {
                            v5 = 0;
                        }
                        break;
                    default:
                        v5 = 0;
                        break;
                }
                break;
            case 4:
            case 5:
                v5 = 1;
                break;
            case 2:
                v5 = 0;
                break;
            default:
                v5 = 0;
                break;
        }
        v14 = v5 != 0;
        if (v14 == 0) {
            return v14;
        }
        v15 = data_0214da84;
        v16 = v15->mUnk_00 * 0x10dcd + 1;
        v17 = (u32) ((u16) v16 * 0x64) >> 0x10;
        if (v17 < 0x46) {
            v17 = 1;
        }
        v15->mUnk_00 = v16;
        if (v17 >= 0x46) {
            v17 = 0;
        }
        return v17;
    }
    v18 = a0->mUnk_8b;
    switch (v18) {
        case 0:
        case 1:
        case 3:
            break;
        case 4:
        case 5:
            return 1;
        case 2:
            return 0;
        default:
            return 0;
    }
    v19 = a0->mUnk_8e;
    switch (v19) {
        case 2:
            return 1;
        case 4:
            v20 = data_0214da84;
            v21 = v20->mUnk_00 * 0x10dcd + 1;
            v22 = (u32) ((u16) v21 * 0x64) >> 0x10;
            if (v22 < 0x5a) {
                v22 = 1;
            }
            v20->mUnk_00 = v21;
            if (v22 >= 0x5a) {
                v22 = 0;
            }
            return v22;
        case 3:
            v23 = data_0214da84;
            v24 = v23->mUnk_00 * 0x10dcd + 1;
            v25 = (u32) ((u16) v24 * 0x64) >> 0x10;
            if (v25 < 0x50) {
                v25 = 1;
            }
            v23->mUnk_00 = v24;
            if (v25 >= 0x50) {
                v25 = 0;
            }
            return v25;
        case 0:
            v26 = data_0214da84;
            v27 = v26->mUnk_00 * 0x10dcd + 1;
            v28 = (u32) ((u16) v27 * 0x64) >> 0x10;
            if (v28 < 0x46) {
                v28 = 1;
            }
            v26->mUnk_00 = v27;
            if (v28 >= 0x46) {
                v28 = 0;
            }
            return v28;
        case 1:
            v29 = data_0214da84;
            v30 = v29->mUnk_00 * 0x10dcd + 1;
            v31 = (u32) ((u16) v30 * 0x64) >> 0x10;
            if (v31 < 0x3c) {
                v31 = 1;
            }
            v29->mUnk_00 = v30;
            if (v31 >= 0x3c) {
                v31 = 0;
            }
            return v31;
        default:
            return 0;
    }
}

static inline s32 func_0202db08_inline(u16 *a0) {
    s32 v1 = data_02159e94->mUnk_94;
    s32 v2 = data_02159e94->mUnk_98;

    if (v1 * v1 + v2 * v2 <= 25) {
        return 0;
    }
    *a0 = FX_Atan2Idx(v1, v2);
    return 1;
}

s32 func_0202db08(void *a0, s32 a1) {
    struct Unk0202db08 *v3 = a0;
    u16 v1;
    s32 v2;

    if (func_0202db08_inline(&v1)) {
        if (func_0202dbc4(v3)) {
            return func_0202e1e0(v3, a1, v1);
        }
        v2 = func_0202dff8(a1, v1);
        if (v2 == 0) {
            return 0;
        }
        v3->mUnk_ea = v2 + 0x1de + (s16) a1 * (s16) 5;
        return 1;
    }
    return 0;
}

s32 func_0202daec(struct Unk0200cf88 *a0) {
    return data_0213b3e7[a0->mUnk_152].mUnk_00;
}

s32 func_0202dabc(struct Unk0200cf88 *a0) {
    return (s16) ((s32 *) &data_02139dd0)[((struct Unk0202dabcY *) data_0213b3e7)[a0->mUnk_152].mUnk_00];
}
