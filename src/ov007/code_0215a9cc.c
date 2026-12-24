#include "ov007/code_0215a9cc.h"
#include "code_02063de0.h"
#include "code_02063fc0.h"
#include "code_020645f0.h"
#include "code_02064698.h"
#include "code_0206b374.h"
#include "code_020bd3bc.h"
#include "code_020bde30.h"
#include "code_020bf6c4.h"
#include "code_020c0278.h"
#include "hash_digest_and_scan_match.h"
#include "ov007/code_0215a0a0_ov007.h"

void func_ov007_0215b548(struct Unk020c0410 *a0) {
    if (func_020c0410(a0) != 0) {
        data_ov007_0215e7e0->mUnk_28 = 1;
    }
}

void func_ov007_0215b544(void) {}

// non-matching: size: 12 bytes larger (0x264 vs 0x258); 25 words differ (first +0x20)
void func_ov007_0215b2ec(struct Unk020bfe18 *a0) {
    s32 (*v1)();
    struct Unkov007_0215b2ecZ *v2;
    s32 v3;
    u16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov007_0215b2ecZ *v8;
    struct Unkov007_0215b2ecZ *v9;
    struct Unk02155680 *v10;
    s32 v11;
    struct Unkov007_0215b2ecZ *v12;
    u8 b0[2];
    u16 b2;
    u16 b4;

    if (func_020bfe18(a0) == 0) {
        return;
    }
    v1 = data_ov007_0215e7e0->mUnk_18;
    if (v1 != 0) {
        v1(a0);
    }
    v2 = (struct Unkov007_0215b2ecZ *) data_ov007_0215e7e0;
    v3 = v2->mUnk_2c;
    switch (v3) {
        default:
            return;
        case 1:
            func_020c0448(func_ov007_0215b548, b0);
            return;
        case 2:
            v2->mUnk_44 = 0;
            data_ov007_0215e7e0->mUnk_46 = 0x65;
            v4 = 1;
            v5 = func_020bfa64();
            if (v5 == 0x8000) {
                v7 = 3;
            } else if (v5 == 0) {
                v7 = 0x15;
            } else if ((v5 & 1) == 0) {
                v6 = 1;
                while (TRUE) {
                    v4++;
                    if (((v6 << v4 - 1) & v5) == 0) {
                        continue;
                    }
                    func_020bfa74(func_ov007_0215b140, v4, &b4);
                    v7 = b4;
                    break;
                }
            } else {
                func_020bfa74(func_ov007_0215b140, v4, &b4);
                v7 = b4;
            }
            if (v7 != 0x16) {
                if (v7 == 2) {
                    return;
                }
                v8 = (struct Unkov007_0215b2ecZ *) data_ov007_0215e7e0;
                if (v8->mUnk_34 == 1) {
                    return;
                }
                v8->mUnk_34 = 1;
                data_ov007_0215e7e0->mUnk_30 = v7;
                data_ov007_0215e7e0->mUnk_32 = 0x1e;
                return;
            }
            v9 = (struct Unkov007_0215b2ecZ *) data_ov007_0215e7e0;
            if (v9->mUnk_34 == 1) {
                return;
            }
            v9->mUnk_34 = 1;
            data_ov007_0215e7e0->mUnk_30 = v7;
            data_ov007_0215e7e0->mUnk_32 = 0x1e;
            return;
        case 3:
            data_ov007_0215e7e0->mUnk_44 = func_020bfba4(v2->mUnk_44);
            func_020bf9a8(data_ov007_0215e7e0->mUnk_44);
            if (data_ov007_0215e7e0->mUnk_48 == 1) {
                v10 = func_020c0828();
                v10->mUnk_06 = func_020bfb34();
            }
            if (func_020c0088((s32(*)()) func_ov007_0215a9cc, &b2) != 0) {
                return;
            }
            v11 = b2;
            v12 = (struct Unkov007_0215b2ecZ *) data_ov007_0215e7e0;
            if (v12->mUnk_34 == 1) {
                return;
            }
            v12->mUnk_34 = 1;
            data_ov007_0215e7e0->mUnk_30 = v11;
            data_ov007_0215e7e0->mUnk_32 = 0xa;
            return;
    }
}

// non-matching: size: 12 bytes larger (0x1b8 vs 0x1ac); 50 words differ (first +0x10)
void func_ov007_0215b140(struct Unkov007_0215b140Z *a0) {
    s32 v1;
    u32 v2;
    struct Unkov007_0215b140Y *v3;
    s32 v4;
    u16 v5;
    s32 v6;
    s32 v7;
    struct Unkov007_0215b140Y *v8;
    struct Unkov007_0215b140Y *v9;
    struct Unk021556a0 *v10;
    s32 v11;
    struct Unkov007_0215b140Y *v12;
    u16 b0;
    u8 b2[6];

    v1 = a0->mUnk_02;
    if (v1 == 0) {
        v2 = a0->mUnk_0a;
        v3 = (struct Unkov007_0215b140Y *) data_ov007_0215e7e0;
        v4 = a0->mUnk_08;
        if (v3->mUnk_46 > v2) {
            v3->mUnk_46 = v2;
            data_ov007_0215e7e0->mUnk_44 = v4;
        }
        v5 = v4 + 1;
        v6 = func_020bfa64();
        if (v6 == 0x8000) {
            v7 = 3;
        } else if (v6 == 0) {
            v7 = 0x15;
        } else if (((1 << v5 - 1) & v6) == 0) {
            while (TRUE) {
                v5++;
                if (((1 << v5 - 1) & v6) == 0) {
                    continue;
                }
                func_020bfa74(func_ov007_0215b140, v5, &b0);
                v7 = b0;
                break;
            }
        } else {
            func_020bfa74(func_ov007_0215b140, v5, &b0);
            v7 = b0;
        }
        if (v7 != 0x16) {
            if (v7 == 2) {
                return;
            }
            v8 = (struct Unkov007_0215b140Y *) data_ov007_0215e7e0;
            if (v8->mUnk_34 == 1) {
                return;
            }
            v8->mUnk_34 = 1;
            data_ov007_0215e7e0->mUnk_30 = v7;
            data_ov007_0215e7e0->mUnk_32 = 0x1e;
            return;
        }
        v9 = (struct Unkov007_0215b140Y *) data_ov007_0215e7e0;
        func_020bfa14(v9->mUnk_44, v9->mUnk_00);
        if (data_ov007_0215e7e0->mUnk_48 == 1) {
            v10 = func_020c0834();
            v10->mUnk_18 = func_020bfb6c();
        }
        func_020bfc20(func_ov007_0215b0f4, (u16 *) b2);
        return;
    }
    v11 = a0->mUnk_00;
    v12 = (struct Unkov007_0215b140Y *) data_ov007_0215e7e0;
    if (v12->mUnk_34 == 1) {
        return;
    }
    v12->mUnk_34 = 1;
    data_ov007_0215e7e0->mUnk_30 = v1;
    data_ov007_0215e7e0->mUnk_32 = v11;
}

void func_ov007_0215b0f4(struct Unk020bfbe8 *a0) {
    u8 b0[4];

    if (func_020bfbe8(a0) == 0) {
        return;
    }
    data_ov007_0215e7e0->mUnk_58 = 0x384;
    func_020c01fc((s32(*)()) func_ov007_0215ae5c, b0);
}

void func_ov007_0215ae5c(struct Unk020be218 *a0) {
    u16 b12;
    s32 v1;

    if (func_020c0178(a0) == 0) {
        return;
    }
    switch (a0->mUnk_08) {
        case 0:
            switch (data_ov007_0215e7e0->mUnk_2c) {
                case 1:
                    if (data_ov007_0215e7e0->mUnk_38 == 0) {
                        data_ov007_0215e7e0->mUnk_38 = 1;
                    }
                    break;
                case 2:
                    b12 = SetPortCallback(5, (WirelessMessageCallback) func_ov007_0215a2dc, 0);
                    if (b12 != 0) {
                        return;
                    }
                    func_020bfd2c(func_ov007_0215a480, data_ov007_0215e7e0->mUnk_10, (u16) data_ov007_0215e7e0->mUnk_0c,
                                  data_ov007_0215e7e0->mUnk_08, (u16) data_ov007_0215e7e0->mUnk_04, 0, &b12);
                    break;
                case 3:
                    if (data_ov007_0215e7e0->mUnk_38 == 0) {
                        data_ov007_0215e7e0->mUnk_38 = 1;
                    }
                    break;
            }
            break;
        case 2:
            break;
        case 7:
            if (data_ov007_0215e7e0->mUnk_1c != 0 && data_ov007_0215e7e0->mUnk_1c(a0) == 0) {
                v1 = func_02064698(0, a0->mUnk_10);
                if (v1 == 2) {
                    return;
                }
                if (data_ov007_0215e7e0->mUnk_34 == 1) {
                    return;
                }
                data_ov007_0215e7e0->mUnk_34 = 1;
                data_ov007_0215e7e0->mUnk_30 = v1;
                data_ov007_0215e7e0->mUnk_32 = 0xd;
                return;
            }
            if (data_ov007_0215e7e0->mUnk_18 != 0) {
                data_ov007_0215e7e0->mUnk_18(a0);
            }
            func_020c07c8(a0->mUnk_10);
            break;
        case 9:
            if (data_ov007_0215e7e0->mUnk_48 == 0) {
                return;
            }
            if (func_020c07ec() != 0) {
                return;
            }
            if (data_ov007_0215e7e0->mUnk_34 == 1) {
                return;
            }
            data_ov007_0215e7e0->mUnk_34 = 1;
            data_ov007_0215e7e0->mUnk_30 = 0x14;
            data_ov007_0215e7e0->mUnk_32 = 8;
            break;
    }
}

// non-matching: size: 32 bytes larger (0x4b0 vs 0x490); 125 words differ (first +0x20)
void func_ov007_0215a9cc(struct Unk020bde30 *a0) {
    struct Unkov007_0215a9ccY *v1;
    s32 v2;
    s32 v3;
    struct Unkov007_0215a9ccY *v4;
    struct Unkov007_0215a9ccY *v5;
    s32 v6;
    struct Unk02155680 *v7;
    s32 v8;
    struct Unkov007_0215a9ccY *v9;
    s32 (*v10)();
    struct Unkov007_0215a9ccY *v11;
    struct Unkov007_0215a9ccY *v12;
    s32 v13;
    struct Unk02155680 *v14;
    s32 v15;
    struct Unkov007_0215a9ccY *v16;
    struct Unkov007_0215a9ccY *v17;
    s32 v18;
    struct Unk02155680 *v19;
    s32 v20;
    struct Unkov007_0215a9ccY *v21;
    u8 b0[2];
    u16 b2;
    u8 b4[2];
    u16 b6;
    u16 b8;
    u8 b10[2];
    u8 b12[2];
    u8 b14[2];

    if (func_020c0050(a0) == 0) {
        return;
    }
    v1 = (struct Unkov007_0215a9ccY *) data_ov007_0215e7e0;
    v2 = v1->mUnk_2c;
    switch (v2) {
        default:
            return;
        case 1:
            if (v1->mUnk_38 == 0) {
                v1->mUnk_38 = 1;
            }
            return;
        case 2:
            func_020c002c(func_ov007_0215a7d8, b0);
            return;
        case 3:
            v3 = a0->mUnk_08;
            switch (v3) {
                default:
                    return;
                case 5:
                    if (IsScanGameInfoMatch((Unk02080ed4 *) func_020c081c()) != 0 &&
                        data_ov007_0215e7e0->mUnk_24 != 0) {
                        data_ov007_0215e7e0->mUnk_24(func_020c081c());
                    }
                    if (func_020bf97c(0x400058) == 0 || (func_020c081c()->mUnk_4b & 1) == 0) {
                        v4 = (struct Unkov007_0215a9ccY *) data_ov007_0215e7e0;
                        if (v4->mUnk_48 != 0) {
                            v4->mUnk_50 = v4->mUnk_50 + 1;
                            v5 = (struct Unkov007_0215a9ccY *) data_ov007_0215e7e0;
                            if (v5->mUnk_50 > v5->mUnk_52) {
                                v5->mUnk_50 = 0;
                                data_ov007_0215e7e0->mUnk_2c = 2;
                                func_020c002c(func_ov007_0215a7d8, b12);
                                v6 = 1;
                            } else {
                                v6 = 0;
                            }
                        } else {
                            v6 = 0;
                        }
                        if (v6 != 0) {
                            return;
                        }
                        data_ov007_0215e7e0->mUnk_44 = func_020bfba4(data_ov007_0215e7e0->mUnk_44);
                        func_020bf9a8(data_ov007_0215e7e0->mUnk_44);
                        if (data_ov007_0215e7e0->mUnk_48 == 1) {
                            v7 = func_020c0828();
                            v7->mUnk_06 = func_020bfb34();
                        }
                        if (func_020c0088((s32(*)()) func_ov007_0215a9cc, &b6) == 0) {
                            v8 = b6;
                            v9 = (struct Unkov007_0215a9ccY *) data_ov007_0215e7e0;
                            if (v9->mUnk_34 != 1) {
                                v9->mUnk_34 = 1;
                                data_ov007_0215e7e0->mUnk_30 = v8;
                                data_ov007_0215e7e0->mUnk_32 = 0xa;
                            }
                        }
                        DC_InvalidateRange(func_020c081c(), 0xc0);
                        return;
                    }
                    v10 = data_ov007_0215e7e0->mUnk_20;
                    if (v10 == 0 || v10(a0) != 0) {
                        func_020c002c(func_ov007_0215a7d8, b4);
                        DC_InvalidateRange(func_020c081c(), 0xc0);
                        return;
                    }
                    v11 = (struct Unkov007_0215a9ccY *) data_ov007_0215e7e0;
                    if (v11->mUnk_48 != 0) {
                        v11->mUnk_50 = v11->mUnk_50 + 1;
                        v12 = (struct Unkov007_0215a9ccY *) data_ov007_0215e7e0;
                        if (v12->mUnk_50 > v12->mUnk_52) {
                            v12->mUnk_50 = 0;
                            data_ov007_0215e7e0->mUnk_2c = 2;
                            func_020c002c(func_ov007_0215a7d8, b10);
                            v13 = 1;
                        } else {
                            v13 = 0;
                        }
                    } else {
                        v13 = 0;
                    }
                    if (v13 != 0) {
                        return;
                    }
                    data_ov007_0215e7e0->mUnk_44 = func_020bfba4(data_ov007_0215e7e0->mUnk_44);
                    func_020bf9a8(data_ov007_0215e7e0->mUnk_44);
                    if (data_ov007_0215e7e0->mUnk_48 == 1) {
                        v14 = func_020c0828();
                        v14->mUnk_06 = func_020bfb34();
                    }
                    if (func_020c0088((s32(*)()) func_ov007_0215a9cc, &b2) != 0) {
                        return;
                    }
                    v15 = b2;
                    v16 = (struct Unkov007_0215a9ccY *) data_ov007_0215e7e0;
                    if (v16->mUnk_34 == 1) {
                        return;
                    }
                    v16->mUnk_34 = 1;
                    data_ov007_0215e7e0->mUnk_30 = v15;
                    data_ov007_0215e7e0->mUnk_32 = 0xa;
                    return;
                case 4:
                    if (v1->mUnk_48 != 0) {
                        v1->mUnk_50 = v1->mUnk_50 + 1;
                        v17 = (struct Unkov007_0215a9ccY *) data_ov007_0215e7e0;
                        if (v17->mUnk_50 > v17->mUnk_52) {
                            v17->mUnk_50 = 0;
                            data_ov007_0215e7e0->mUnk_2c = 2;
                            func_020c002c(func_ov007_0215a7d8, b14);
                            v18 = 1;
                        } else {
                            v18 = 0;
                        }
                    } else {
                        v18 = 0;
                    }
                    if (v18 != 0) {
                        return;
                    }
                    data_ov007_0215e7e0->mUnk_44 = func_020bfba4(data_ov007_0215e7e0->mUnk_44);
                    func_020bf9a8(data_ov007_0215e7e0->mUnk_44);
                    if (data_ov007_0215e7e0->mUnk_48 == 1) {
                        v19 = func_020c0828();
                        v19->mUnk_06 = func_020bfb34();
                    }
                    if (func_020c0088((s32(*)()) func_ov007_0215a9cc, &b8) != 0) {
                        return;
                    }
                    v20 = b8;
                    v21 = (struct Unkov007_0215a9ccY *) data_ov007_0215e7e0;
                    if (v21->mUnk_34 == 1) {
                        return;
                    }
                    v21->mUnk_34 = 1;
                    data_ov007_0215e7e0->mUnk_30 = v20;
                    data_ov007_0215e7e0->mUnk_32 = 0xa;
                    return;
            }
            break;
    }
}
