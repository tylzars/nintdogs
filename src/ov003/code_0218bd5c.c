#include "ov003/code_0218bd5c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0202dabc.h"
#include "code_0203de80.h"

// non-matching: size: 120 bytes larger (0x71c vs 0x6a4); 119 words differ (first +0x14)
s32 func_ov003_0218bd5c(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;
    struct Unk0214da84 *v5;
    s32 v6;
    u16 v7;
    struct Unk0214da84 *v8;
    s32 v9;
    u16 v10;
    struct Unk0214da84 *v11;
    s32 v12;
    u16 v13;
    struct Unk0214da84 *v14;
    s32 v15;
    u16 v16;
    struct Unk0214da84 *v17;
    s32 v18;
    u16 v19;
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
    struct Unk0214da84 *v32;
    s32 v33;
    u16 v34;

    v1 = a0->mUnk_8d;
    switch (v1) {
        case 2:
            v2 = data_0214da84;
            v3 = v2->mUnk_00 * 0x10dcd + 1;
            v4 = (u32) ((u16) v3 * 5) >> 0x10;
            v2->mUnk_00 = v3;
            switch (v4) {
                case 0:
                    func_0203e5e8(a0, 0x387);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x394);
                    return 1;
                case 2:
                    func_0203e5e8(a0, 0x393);
                    return 1;
                case 3:
                    func_0203e5e8(a0, 0x38e);
                    return 1;
                case 4:
                    func_0203e5e8(a0, 0x389);
                    return 1;
                default:
                    return 0;
            }
            break;
        case 0:
            v5 = data_0214da84;
            v6 = v5->mUnk_00 * 0x10dcd + 1;
            v7 = (u32) ((u16) v6 * 6) >> 0x10;
            v5->mUnk_00 = v6;
            switch (v7) {
                case 0:
                    func_0203e5e8(a0, 0x387);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x394);
                    return 1;
                case 2:
                    func_0203e5e8(a0, 0x392);
                    return 1;
                case 3:
                    func_0203e5e8(a0, 0x393);
                    return 1;
                case 4:
                    func_0203e5e8(a0, 0x38e);
                    return 1;
                case 5:
                    func_0203e5e8(a0, 0x388);
                    return 1;
                default:
                    return 0;
            }
            break;
        case 3:
            v8 = data_0214da84;
            v9 = v8->mUnk_00 * 0x10dcd + 1;
            v10 = (u32) ((u16) v9 * 7) >> 0x10;
            v8->mUnk_00 = v9;
            switch (v10) {
                case 0:
                    func_0203e5e8(a0, 0x387);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x394);
                    return 1;
                case 2:
                    func_0203e5e8(a0, 0x388);
                    return 1;
                case 3:
                    func_0203e5e8(a0, 0x395);
                    return 1;
                case 4:
                    func_0203e5e8(a0, 0x389);
                    return 1;
                case 5:
                    func_0203e5e8(a0, 0x393);
                    return 1;
                case 6:
                    func_0203e5e8(a0, 0x38e);
                    return 1;
                default:
                    return 0;
            }
            break;
        case 4:
            v11 = data_0214da84;
            v12 = v11->mUnk_00 * 0x10dcd + 1;
            v11->mUnk_00 = v12;
            v13 = (u32) (v12 << 0x10) >> 0x1e;
            switch (v13) {
                case 0:
                default:
                    func_0203e5e8(a0, 0x387);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x394);
                    return 1;
            }
            break;
        case 1:
            v14 = data_0214da84;
            v15 = v14->mUnk_00 * 0x10dcd + 1;
            v16 = (u32) ((u16) v15 * 5) >> 0x10;
            v14->mUnk_00 = v15;
            switch (v16) {
                case 0:
                    func_0203e5e8(a0, 0x387);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x394);
                    return 1;
                case 2:
                    func_0203e5e8(a0, 0x386);
                    return 1;
                case 3:
                    func_0203e5e8(a0, 0x392);
                    return 1;
                case 4:
                    func_0203e5e8(a0, 0x389);
                    return 1;
                default:
                    return 0;
            }
            break;
        case 5:
            v17 = data_0214da84;
            v18 = v17->mUnk_00 * 0x10dcd + 1;
            v17->mUnk_00 = v18;
            v19 = (u32) (v18 << 0x10) >> 0x1f;
            switch (v19) {
                case 0:
                    func_0203e5e8(a0, 0x386);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x397);
                    return 1;
                default:
                    return 0;
            }
            break;
        case 6:
            if (func_0202df7c(a0) != 0) {
                v20 = data_0214da84;
                v21 = v20->mUnk_00 * 0x10dcd + 1;
                v20->mUnk_00 = v21;
                v22 = (u32) (v21 << 0x10) >> 0x1f;
                switch (v22) {
                    case 0:
                        func_0203e5e8(a0, 0x386);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x388);
                        return 1;
                    default:
                        return 0;
                }
            } else {
                v23 = data_0214da84;
                v24 = v23->mUnk_00 * 0x10dcd + 1;
                v23->mUnk_00 = v24;
                v25 = (u32) (v24 << 0x10) >> 0x1f;
                switch (v25) {
                    case 0:
                        func_0203e5e8(a0, 0x387);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x388);
                        return 1;
                    default:
                        return 0;
                }
            }
            break;
        case 7:
            v26 = data_0214da84;
            v27 = v26->mUnk_00 * 0x10dcd + 1;
            v26->mUnk_00 = v27;
            v28 = (u32) (v27 << 0x10) >> 0x1f;
            switch (v28) {
                case 0:
                    func_0203e5e8(a0, 0x399);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x395);
                    return 1;
                default:
                    return 0;
            }
            break;
        case 8:
            if (func_0202df7c(a0) != 0) {
                v29 = data_0214da84;
                v30 = v29->mUnk_00 * 0x10dcd + 1;
                v29->mUnk_00 = v30;
                v31 = (u32) (v30 << 0x10) >> 0x1f;
                switch (v31) {
                    case 0:
                        func_0203e5e8(a0, 0x395);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x39a);
                        return 1;
                    default:
                        return 0;
                }
            } else {
                v32 = data_0214da84;
                v33 = v32->mUnk_00 * 0x10dcd + 1;
                v32->mUnk_00 = v33;
                v34 = (u32) (v33 << 0x10) >> 0x1f;
                switch (v34) {
                    case 0:
                        func_0203e5e8(a0, 0x387);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x39a);
                        return 1;
                    default:
                        return 0;
                }
            }
            break;
        default:
            return 0;
    }
}
