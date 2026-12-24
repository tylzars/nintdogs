#include "main/code_02050044.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202dabc.h"
#include "code_0203de80.h"
#include "code_02048360.h"

// non-matching: size: 96 bytes larger (0xac0 vs 0xa60); 271 words differ (first +0x3c)
s32 func_02050044(struct Unk02050044 *a0, struct Unk0200cf88 *a1, s32 a2) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;
    struct Unk0214da84 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk0214da84 *v12;
    s32 v13;
    struct Unk0214da84 *v14;
    s32 v15;
    struct Unk0214da84 *v16;
    s32 v17;
    u16 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    struct Unk0214da84 *v24;
    s32 v25;
    u16 v26;
    struct Unk0214da84 *v27;
    s32 v28;
    u16 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    struct Unk0214da84 *v35;
    s32 v36;
    u16 v37;
    struct Unk0214da84 *v38;
    s32 v39;
    u16 v40;
    struct Unk0214da84 *v41;
    s32 v42;
    u16 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    struct Unk02050044Z b0;
    struct Unk02050044Y b12;
    struct Unk02050044X b24;
    struct Unk02050044W b36;

    if (func_02027884((struct Unk02027884 *) a0, (struct Unk02027f7c *) a1) >= 1 &&
        func_0202dfe4((struct Unk0200cf88 *) a0) == 0) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 != 0) {
        switch (a2) {
            case 1:
            case 2:
            case 3:
                break;
            case 0:
                v2 = data_0214da84;
                v3 = v2->mUnk_00 * 0x10dcd + 1;
                v4 = (u32) (v3 << 0x10) >> 0x1d;
                v2->mUnk_00 = v3;
                switch (v4) {
                    case 0:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2a7);
                        return 1;
                    case 1:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2a8);
                        return 1;
                    case 2:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2a9);
                        return 1;
                    case 3:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2aa);
                        return 1;
                    default:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2ac);
                        return 1;
                }
                break;
            case 4:
                v5 = data_0214da84;
                v6 = v5->mUnk_00 * 0x10dcd + 1;
                v5->mUnk_00 = v6;
                if ((u16) ((u32) ((u16) v6 * 0x64) >> 0x10) != 0) {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x2ba);
                    return 1;
                }
                func_02027658(a1, (struct Unk02027658 *) (&b12));
                v7 = b12.mUnk_00 - a0->mUnk_2a0;
                v8 = a0->mUnk_18c;
                v9 = b12.mUnk_08 - a0->mUnk_2a8;
                v10 = a0->mUnk_194;
                v11 = 0;
                if ((s32) (((s64) v7 * v8 + 0x800) >> 12) + (s32) (((s64) v9 * v10 + 0x800) >> 12) <= 0) {
                    v11 = 1;
                }
                if ((s16) v11 == 0) {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x2c1);
                } else {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x2c2);
                }
                return 1;
            case 7:
                v12 = data_0214da84;
                v13 = v12->mUnk_00 * 0x10dcd + 1;
                v12->mUnk_00 = v13;
                if ((u16) ((u32) ((u16) v13 * 0x64) >> 0x10) != 0) {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x2c3);
                    return 1;
                }
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x2c7);
                return 1;
            case 8:
                v14 = data_0214da84;
                v15 = v14->mUnk_00 * 0x10dcd + 1;
                v14->mUnk_00 = v15;
                if ((u16) ((u32) ((u16) v15 * 0x64) >> 0x10) != 0) {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x2c8);
                    return 1;
                }
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x2cc);
                return 1;
            case 5:
            case 6:
            default:
                return 0;
        }
        v16 = data_0214da84;
        v17 = v16->mUnk_00 * 0x10dcd + 1;
        v16->mUnk_00 = v17;
        v18 = (u32) ((u16) v17 * 0xa) >> 0x10;
        switch (v18) {
            default:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x2ae);
                return 1;
            case 0:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x2b6);
                return 1;
            case 1:
                func_02027658(a1, (struct Unk02027658 *) (&b0));
                v19 = b0.mUnk_00 - a0->mUnk_2a0;
                v20 = a0->mUnk_18c;
                v21 = b0.mUnk_08 - a0->mUnk_2a8;
                v22 = a0->mUnk_194;
                v23 = 0;
                if ((s32) (((s64) v19 * v20 + 0x800) >> 12) + (s32) (((s64) v21 * v22 + 0x800) >> 12) <= 0) {
                    v23 = 1;
                }
                if ((s16) v23 == 0) {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x2b7);
                } else {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x2b8);
                }
                return 1;
        }
    } else {
        switch (a2) {
            case 1:
            case 2:
            case 3:
                break;
            case 0:
                v24 = data_0214da84;
                v25 = v24->mUnk_00 * 0x10dcd + 1;
                v26 = (u32) ((u16) v25 * 6) >> 0x10;
                v24->mUnk_00 = v25;
                switch (v26) {
                    case 0:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2a7);
                        return 1;
                    case 1:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2a8);
                        return 1;
                    case 2:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2a9);
                        return 1;
                    case 3:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2aa);
                        return 1;
                    case 4:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2ac);
                        return 1;
                    case 5:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2ab);
                        return 1;
                    default:
                        return 0;
                }
                break;
            case 4:
                v27 = data_0214da84;
                v28 = v27->mUnk_00 * 0x10dcd + 1;
                v29 = (u32) ((u16) v28 * 7) >> 0x10;
                v27->mUnk_00 = v28;
                switch (v29) {
                    case 0:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2bb);
                        return 1;
                    case 1:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2bc);
                        return 1;
                    case 2:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2bd);
                        return 1;
                    case 3:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2be);
                        return 1;
                    case 4:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2c0);
                        return 1;
                    case 5:
                        func_02027658(a1, (struct Unk02027658 *) (&b36));
                        v30 = b36.mUnk_00 - a0->mUnk_2a0;
                        v31 = a0->mUnk_18c;
                        v32 = b36.mUnk_08 - a0->mUnk_2a8;
                        v33 = a0->mUnk_194;
                        v34 = 0;
                        if ((s32) (((s64) v30 * v31 + 0x800) >> 12) + (s32) (((s64) v32 * v33 + 0x800) >> 12) <= 0) {
                            v34 = 1;
                        }
                        if ((s16) v34 == 0) {
                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x2c1);
                        } else {
                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x2c2);
                        }
                        return 1;
                    case 6:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2bf);
                        return 1;
                    default:
                        return 0;
                }
                break;
            case 7:
                v35 = data_0214da84;
                v36 = v35->mUnk_00 * 0x10dcd + 1;
                v35->mUnk_00 = v36;
                v37 = (u32) ((u16) v36 * 3) >> 0x10;
                switch (v37) {
                    case 0:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2c4);
                        return 1;
                    case 1:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2c6);
                        return 1;
                    case 2:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2c7);
                        return 1;
                    default:
                        return 0;
                }
                break;
            case 8:
                v38 = data_0214da84;
                v39 = v38->mUnk_00 * 0x10dcd + 1;
                v38->mUnk_00 = v39;
                v40 = (u32) ((u16) v39 * 3) >> 0x10;
                switch (v40) {
                    case 0:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2c9);
                        return 1;
                    case 1:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2cb);
                        return 1;
                    case 2:
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2cc);
                        return 1;
                    default:
                        return 0;
                }
                break;
            case 5:
            case 6:
            default:
                return 0;
        }
        v41 = data_0214da84;
        v42 = v41->mUnk_00 * 0x10dcd + 1;
        v43 = (u32) ((u16) v42 * 6) >> 0x10;
        v41->mUnk_00 = v42;
        switch (v43) {
            case 0:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x2b1);
                return 1;
            case 1:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x2b2);
                return 1;
            case 2:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x2b3);
                return 1;
            case 3:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x2b4);
                return 1;
            case 4:
                func_02027658(a1, (struct Unk02027658 *) (&b24));
                v44 = b24.mUnk_00 - a0->mUnk_2a0;
                v45 = a0->mUnk_18c;
                v46 = b24.mUnk_08 - a0->mUnk_2a8;
                v47 = a0->mUnk_194;
                v48 = 0;
                if ((s32) (((s64) v44 * v45 + 0x800) >> 12) + (s32) (((s64) v46 * v47 + 0x800) >> 12) <= 0) {
                    v48 = 1;
                }
                if ((s16) v48 == 0) {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x2b7);
                } else {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x2b8);
                }
                return 1;
            case 5:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x2b5);
                return 1;
            default:
                return 0;
        }
    }
}
