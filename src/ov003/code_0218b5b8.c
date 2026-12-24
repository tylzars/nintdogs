#include "ov003/code_0218b5b8.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0201f014.h"
#include "code_0202dabc.h"
#include "code_0203de80.h"
#include "ov003/code_0218bd5c.h"

// non-matching: size: 104 bytes smaller (0x394 vs 0x3fc); 92 words differ (first +0x4)
void func_ov003_0218b960(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;
    s32 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    u16 v8;
    struct Unk0214da84 *v9;
    s32 v10;
    u16 v11;
    struct Unk0214da84 *v12;
    s32 v13;
    u16 v14;
    struct Unk0214da84 *v15;
    s32 v16;
    u16 v17;

    v1 = data_02159e7c->mUnk_00;
    if (v1 == 1 || v1 == 4) {
        v2 = data_0214da84;
        v3 = v2->mUnk_00 * 0x10dcd + 1;
        v2->mUnk_00 = v3;
        v4 = (u32) (v3 << 0x10) >> 0x1f;
        switch (v4) {
            case 0:
                func_0203e5e8(a0, 0x387);
                return;
            case 1:
                func_0203e5e8(a0, 0x394);
                return;
            default:
            l36:;
                v5 = a0->mUnk_8b;
                switch (v5) {
                    case 0:
                        func_ov003_0218bd5c(a0);
                        return;
                    case 1:
                        if (func_0202dfe4(a0) != 0) {
                            func_ov003_0218bd5c(a0);
                            return;
                        }
                        v6 = data_0214da84;
                        v7 = v6->mUnk_00 * 0x10dcd + 1;
                        v8 = (u32) (v7 << 0x10) >> 0x1e;
                        v6->mUnk_00 = v7;
                        switch (v8) {
                            case 0:
                                func_0203e5e8(a0, 0x388);
                                return;
                            case 1:
                                func_0203e5e8(a0, 0x398);
                                return;
                            case 2:
                                func_0203e5e8(a0, 0x393);
                                return;
                            case 3:
                                func_0203e5e8(a0, 0x38e);
                                return;
                            default:
                                return;
                        }
                        break;
                    case 2:
                        if (func_0202dfe4(a0) != 0) {
                            func_ov003_0218bd5c(a0);
                            return;
                        }
                        v9 = data_0214da84;
                        v10 = v9->mUnk_00 * 0x10dcd + 1;
                        v9->mUnk_00 = v10;
                        v11 = (u32) ((u16) v10 * 3) >> 0x10;
                        switch (v11) {
                            case 0:
                                func_0203e5e8(a0, 0x392);
                                return;
                            case 1:
                                func_0203e5e8(a0, 0x38d);
                                return;
                            case 2:
                                func_0203e5e8(a0, 0x396);
                                return;
                            default:
                                return;
                        }
                        break;
                    case 3:
                        if (func_0202dfe4(a0) == 0) {
                            func_0203e5e8(a0, 0x38c);
                            return;
                        }
                        func_ov003_0218bd5c(a0);
                        return;
                    case 4:
                        if (func_0202dfe4(a0) != 0) {
                            func_ov003_0218bd5c(a0);
                            return;
                        }
                        v12 = data_0214da84;
                        v13 = v12->mUnk_00 * 0x10dcd + 1;
                        v12->mUnk_00 = v13;
                        v14 = (u32) (v13 << 0x10) >> 0x1f;
                        switch (v14) {
                            case 0:
                                func_0203e5e8(a0, 0x38c);
                                return;
                            case 1:
                                func_0203e5e8(a0, 0x38b);
                                return;
                            default:
                                return;
                        }
                        break;
                    case 5:
                        if (func_0202dfe4(a0) != 0) {
                            func_ov003_0218bd5c(a0);
                            return;
                        }
                        v15 = data_0214da84;
                        v16 = v15->mUnk_00 * 0x10dcd + 1;
                        v15->mUnk_00 = v16;
                        v17 = (u32) (v16 << 0x10) >> 0x1f;
                        switch (v17) {
                            case 0:
                                func_0203e5e8(a0, 0x38c);
                                return;
                            case 1:
                                func_0203e5e8(a0, 0x38b);
                                return;
                            default:
                                return;
                        }
                        break;
                    default:
                        return;
                }
                break;
        }
    }
    goto l36;
}

// non-matching: size: 80 bytes larger (0x3f8 vs 0x3a8); 68 words differ (first +0x14)
s32 func_ov003_0218b5b8(struct Unk0201f49c *a0) {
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

    v1 = a0->mUnk_8e;
    switch (v1) {
        case 2:
            v2 = data_0214da84;
            v3 = v2->mUnk_00 * 0x10dcd + 1;
            v4 = (u32) (v3 << 0x10) >> 0x1e;
            v2->mUnk_00 = v3;
            switch (v4) {
                case 0:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x369);
                    return 1;
                case 1:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x361);
                    return 1;
                case 2:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x363);
                    return 1;
                case 3:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x36d);
                    return 1;
                default:
                    return 0;
            }
            break;
        case 0:
            v5 = data_0214da84;
            v6 = v5->mUnk_00 * 0x10dcd + 1;
            v7 = (u32) (v6 << 0x10) >> 0x1e;
            v5->mUnk_00 = v6;
            switch (v7) {
                case 0:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x369);
                    return 1;
                case 1:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x361);
                    return 1;
                case 2:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x363);
                    return 1;
                case 3:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x360);
                    return 1;
                default:
                    return 0;
            }
            break;
        case 3:
            v8 = data_0214da84;
            v9 = v8->mUnk_00 * 0x10dcd + 1;
            v10 = (u32) (v9 << 0x10) >> 0x1e;
            v8->mUnk_00 = v9;
            switch (v10) {
                case 0:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x369);
                    return 1;
                case 1:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x361);
                    return 1;
                case 2:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x366);
                    return 1;
                case 3:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x36e);
                    return 1;
                default:
                    return 0;
            }
            break;
        case 4:
            v11 = data_0214da84;
            v12 = v11->mUnk_00 * 0x10dcd + 1;
            v13 = (u32) (v12 << 0x10) >> 0x1e;
            v11->mUnk_00 = v12;
            switch (v13) {
                case 0:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x369);
                    return 1;
                case 1:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x361);
                    return 1;
                case 2:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x366);
                    return 1;
                case 3:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x36f);
                    return 1;
                default:
                    return 0;
            }
            break;
        case 1:
            v14 = data_0214da84;
            v15 = v14->mUnk_00 * 0x10dcd + 1;
            v16 = (u32) (v15 << 0x10) >> 0x1e;
            v14->mUnk_00 = v15;
            switch (v16) {
                case 0:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x369);
                    return 1;
                case 1:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x361);
                    return 1;
                case 2:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x363);
                    return 1;
                case 3:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x360);
                    return 1;
                default:
                    return 0;
            }
            break;
        default:
            return 0;
    }
}
