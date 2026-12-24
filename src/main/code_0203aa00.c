#include "main/code_0203aa00.h"
#include "code_020073e4.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201d674.h"
#include "code_02029144.h"
#include "code_0202f2dc.h"
#include "code_0203de80.h"
#include "main/code_020ce6d0.h"
#include "registers.h"

// non-matching: size: 32 bytes larger (0x6cc vs 0x6ac); 138 words differ (first +0x68)
void func_0203aa00(struct Unk02029144 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203de80 *v3;
    u16 v4;
    struct Unk0203de80 *v5;
    s16 v6;
    struct Unk0203de80 *v7;
    s32 v8;
    s16 v9;
    s32 v10;
    struct Unk0214da84 *v11;
    s32 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s16 v19;
    struct Unk0214da84 *v20;
    s32 v21;
    s32 v22;
    struct Unk021555f8B *v23;
    struct Unk021249c8 *v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;

    v1 = a0->mUnk_110;
    if (v1 > 0) {
        a0->mUnk_110 = v1 - 1;
        v2 = a0->mUnk_110;
        if (v2 == 0x12) {
            func_020093f8(a0, 0x6e, 5, 0, 0);
        } else if (v2 == 0) {
            func_0200925c(a0, 0x6e, 5);
        }
    }
    if (a0->mUnk_13e == 0xa && (u32) (a0->mUnk_102 = a0->mUnk_102 + 1) >= 0x3c) {
        a0->mUnk_102 = 0;
        a0->mUnk_d2 = 1;
        v3 = a0->mUnk_9e8;
        v4 = v3->mUnk_64e + 1;
        v3->mUnk_64e = v4 < 0x2710 ? v4 : 0x2710;
        if (data_0214da84->mUnk_1c[a0->mUnk_88] == 0) {
            func_020ce8e0(1);
        }
        a0->mUnk_d2 = 1;
        v5 = a0->mUnk_9e8;
        v5->mUnk_64c = v5->mUnk_64c + 1;
        if (v5->mUnk_64c > 0xea5f) {
            v5->mUnk_64c = 0xea5f;
        }
        func_0203dfa0((struct Unk02025bfc *) a0, 0);
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        func_0203de80(a0);
    } else {
        v6 = a0->mUnk_9e8->mUnk_24 + 4;
        a0->mUnk_d2 = 1;
        if (v6 < 0) {
            v6 = 0;
        }
        if (v6 > 0x2710) {
            v6 = 0x2710;
        }
        a0->mUnk_9e8->mUnk_24 = v6;
    }
    v7 = a0->mUnk_9e8;
    v8 = v7->mUnk_1e < 0x2710 ? v7->mUnk_20 >= 0x2710 : 1;
    if (v8 != 0) {
        v9 = v7->mUnk_18 - 0xa;
        a0->mUnk_d2 = 1;
        if (v9 < 0) {
            v9 = 0;
        }
        if (v9 > 0x2710) {
            v9 = 0x2710;
        }
        a0->mUnk_9e8->mUnk_18 = v9;
    }
    v10 = a0->mUnk_104;
    if (v10 != 0 && (a0->mUnk_104 = v10 - 1) == 0) {
        a0->mUnk_d2 = 1;
        a0->mUnk_9e8->mUnk_1c = 0;
    }
    v11 = data_0214da84;
    v12 = v11->mUnk_00 * 0x10dcd + 1;
    v13 = (u16) (v12 & 0xfff);
    v11->mUnk_00 = v12;
    a0->mUnk_29c = (s32) ((((s64) v13 << 0x10) + 0x800) >> 12);
    v14 = 0;
    if (a0->mUnk_f0 != 0x6f) {
        return;
    }
    if (a0->mUnk_8b != 3) {
        return;
    }
    if (data_02159e7c->mUnk_00 != 0) {
        return;
    }
    v15 = data_02139bbc[a0->mUnk_8d];
    v16 = a0->mUnk_9e8->mUnk_24;
    if (v16 > v15 + 0x1a4) {
        v19 = v15 - 0x4b0;
        a0->mUnk_d2 = 1;
        if (v19 < 0) {
            v19 = 0;
        }
        if (v19 > 0x2710) {
            v19 = 0x2710;
        }
        a0->mUnk_9e8->mUnk_24 = v19;
    } else if (v16 > v15 + 0x168) {
        v18 = a0->mUnk_8d;
        switch (v18) {
            case 1:
            case 2:
            case 3:
                v14 = 0xf;
                break;
            case 0:
                v14 = 0x1e;
                break;
            default:
                v14 = 0x3c;
                break;
            case 4:
                v14 = 0x2d;
                break;
        }
    } else if (v16 > v15 + 0xf0) {
        v17 = a0->mUnk_8d;
        switch (v17) {
            case 4:
                break;
            case 1:
            case 2:
            case 3:
                v14 = 0x3c;
                break;
            case 0:
                v14 = 0x78;
                break;
            default:
                v14 = 0xf0;
                break;
        }
    }
    if (v14 == 0) {
        return;
    }
    v20 = data_0214da84;
    v21 = v20->mUnk_00 * 0x10dcd + 1;
    v20->mUnk_00 = v21;
    if ((u16) ((u32) (v14 * (u16) v21) >> 0x10) != 0) {
        return;
    }
    v22 = data_02159e94->mUnk_7a;
    if (v22 >= 0) {
        v23 = data_021555f8;
        v24 = v23->mUnk_20 > v22 ? v23->mUnk_04[v22] : 0;
    } else {
        v24 = 0;
    }
    if (!v24 || (u16) (s16) (v24->mUnk_8c.mUnk_04 - 4) > 1 || a0->mUnk_88 != v24->mUnk_8c.mUnk_0c) {
        v25 = 1;
        a0->mUnk_aa = v25;
        v26 = a0->mUnk_f0;
        if (v26 < 4 || v26 > 8) {
            if (v26 == 0x57) {
                v25 = 1;
            } else {
                v27 = a0->mUnk_ea;
                v25 = v27 < 0xf || v27 > 0x4b ? v27 >= 0x119 && v27 <= 0x13c : 1;
            }
        }
        if (v25 != 0) {
            v28 = 0;
        } else {
            v29 = a0->mUnk_ea;
            v28 = v29 < 0x478 || v29 > 0x47e ? v29 < 0x4c7 || v29 > 0x4ca ? v26 != 0x53 ? v26 != 0x54 : 0 : 0 : 0;
        }
        if (v28 == 0) {
            return;
        }
        a0->mUnk_a8 = 1;
        a0->mUnk_112 = 0;
        a0->mUnk_f0 = 1;
        a0->mUnk_a5 = 0;
        return;
    }
    a0->mUnk_aa = 2;
    v30 = a0->mUnk_f0;
    if (v30 >= 4 && v30 <= 8) {
        v31 = 1;
    } else if (v30 == 0x57) {
        v31 = 1;
    } else {
        v32 = a0->mUnk_ea;
        v31 = v32 < 0xf || v32 > 0x4b ? v32 >= 0x119 && v32 <= 0x13c : 1;
    }
    if (v31 != 0) {
        v33 = 0;
    } else {
        v34 = a0->mUnk_ea;
        v33 = v34 < 0x478 || v34 > 0x47e ? v34 < 0x4c7 || v34 > 0x4ca ? v30 != 0x53 ? v30 != 0x54 : 0 : 0 : 0;
    }
    if (v33 == 0) {
        return;
    }
    a0->mUnk_a8 = 1;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = 3;
    a0->mUnk_a5 = 0;
}
