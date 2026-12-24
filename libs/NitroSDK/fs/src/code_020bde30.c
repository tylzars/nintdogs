#include "code_020bde30.h"
#include "code_02063de0.h"
#include "code_02063fc0.h"
#include "code_020645f0.h"
#include "code_02064698.h"
#include "code_0206b374.h"
#include "code_02080f80.h"
#include "code_020bd3bc.h"
#include "code_020bf6c4.h"
#include "code_020c0278.h"
#include "hash_digest_and_scan_match.h"

void func_020be920(struct Unk020c0410 *a0) {
    if (func_020c0410(a0) != 0) {
        data_02155660->mUnk_20 = 1;
    }
}

void func_020be91c(void) {}

// non-matching: size: 12 bytes larger (0x264 vs 0x258); 25 words differ (first +0x20)
void func_020be6c4(struct Unk020bfe18 *a0) {
    s32 (*v1)();
    struct Unk020be6c4Z *v2;
    s32 v3;
    u16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk020be6c4Z *v8;
    struct Unk020be6c4Z *v9;
    struct Unk02155680 *v10;
    s32 v11;
    struct Unk020be6c4Z *v12;
    u8 b0[2];
    u16 b2;
    u16 b4;

    if (func_020bfe18(a0) == 0) {
        return;
    }
    v1 = data_02155660->mUnk_18;
    if (v1 != 0) {
        v1(a0);
    }
    v2 = (struct Unk020be6c4Z *) data_02155660;
    v3 = v2->mUnk_24;
    switch (v3) {
        default:
            return;
        case 1:
            func_020c0448(func_020be920, b0);
            return;
        case 2:
            v2->mUnk_3c = 0;
            data_02155660->mUnk_3e = 0x65;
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
                    func_020bfa74(func_020be518, v4, &b4);
                    v7 = b4;
                    break;
                }
            } else {
                func_020bfa74(func_020be518, v4, &b4);
                v7 = b4;
            }
            if (v7 != 0x16) {
                if (v7 == 2) {
                    return;
                }
                v8 = (struct Unk020be6c4Z *) data_02155660;
                if (v8->mUnk_2c == 1) {
                    return;
                }
                v8->mUnk_2c = 1;
                data_02155660->mUnk_28 = v7;
                data_02155660->mUnk_2a = 0x1e;
                return;
            }
            v9 = (struct Unk020be6c4Z *) data_02155660;
            if (v9->mUnk_2c == 1) {
                return;
            }
            v9->mUnk_2c = 1;
            data_02155660->mUnk_28 = v7;
            data_02155660->mUnk_2a = 0x1e;
            return;
        case 3:
            data_02155660->mUnk_3c = func_020bfba4(v2->mUnk_3c);
            func_020bf9a8(data_02155660->mUnk_3c);
            if (data_02155660->mUnk_40 == 1) {
                v10 = func_020c0828();
                v10->mUnk_06 = func_020bfb34();
            }
            if (func_020c0088((s32(*)()) func_020bde30, &b2) != 0) {
                return;
            }
            v11 = b2;
            v12 = (struct Unk020be6c4Z *) data_02155660;
            if (v12->mUnk_2c == 1) {
                return;
            }
            v12->mUnk_2c = 1;
            data_02155660->mUnk_28 = v11;
            data_02155660->mUnk_2a = 0xa;
            return;
    }
}

// non-matching: size: 12 bytes larger (0x1b8 vs 0x1ac); 50 words differ (first +0x10)
void func_020be518(struct Unk020be518Z *a0) {
    s32 v1;
    u32 v2;
    struct Unk020be518Y *v3;
    s32 v4;
    u16 v5;
    s32 v6;
    s32 v7;
    struct Unk020be518Y *v8;
    struct Unk020be518Y *v9;
    struct Unk021556a0 *v10;
    s32 v11;
    struct Unk020be518Y *v12;
    u16 b0;
    u8 b2[6];

    v1 = a0->mUnk_02;
    if (v1 == 0) {
        v2 = a0->mUnk_0a;
        v3 = (struct Unk020be518Y *) data_02155660;
        v4 = a0->mUnk_08;
        if (v3->mUnk_3e > v2) {
            v3->mUnk_3e = v2;
            data_02155660->mUnk_3c = v4;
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
                func_020bfa74(func_020be518, v5, &b0);
                v7 = b0;
                break;
            }
        } else {
            func_020bfa74(func_020be518, v5, &b0);
            v7 = b0;
        }
        if (v7 != 0x16) {
            if (v7 == 2) {
                return;
            }
            v8 = (struct Unk020be518Y *) data_02155660;
            if (v8->mUnk_2c == 1) {
                return;
            }
            v8->mUnk_2c = 1;
            data_02155660->mUnk_28 = v7;
            data_02155660->mUnk_2a = 0x1e;
            return;
        }
        v9 = (struct Unk020be518Y *) data_02155660;
        func_020bfa14(v9->mUnk_3c, v9->mUnk_00);
        if (data_02155660->mUnk_40 == 1) {
            v10 = func_020c0834();
            v10->mUnk_18 = func_020bfb6c();
        }
        func_020bfc20(func_020be4cc, (u16 *) b2);
        return;
    }
    v11 = a0->mUnk_00;
    v12 = (struct Unk020be518Y *) data_02155660;
    if (v12->mUnk_2c == 1) {
        return;
    }
    v12->mUnk_2c = 1;
    data_02155660->mUnk_28 = v1;
    data_02155660->mUnk_2a = v11;
}

void func_020be4cc(struct Unk020bfbe8 *a0) {
    u8 b0[4];

    if (func_020bfbe8(a0) == 0) {
        return;
    }
    data_02155660->mUnk_70 = 0x384;
    func_020c01fc((s32(*)()) func_020be218, b0);
}

// non-matching: size: 12 bytes smaller (0x2a8 vs 0x2b4); 95 words differ (first +0x28)
void func_020be218(struct Unk020be218 *a0) {
    s32 v1;
    struct Unk020be218Y *v2;
    struct Unk020be218Y *v3;
    s32 v4;
    s32 v5;
    struct Unk020be218Y *v6;
    s32 (*v7)();
    struct Unk020be218Y *v8;
    s32 v9;
    struct Unk020be218Y *v10;
    u16 b12;

    if (func_020c0178(a0) == 0) {
        return;
    }
    v1 = a0->mUnk_08;
    if (v1 > 7) {
        if (v1 != 9) {
            return;
        }
        if (data_02155660->mUnk_40 == 0) {
            return;
        }
        if (func_020c07ec() != 0) {
            return;
        }
        v2 = (struct Unk020be218Y *) data_02155660;
        if (v2->mUnk_2c == 1) {
            return;
        }
        v2->mUnk_2c = 1;
        data_02155660->mUnk_28 = 0x14;
        data_02155660->mUnk_2a = 8;
        return;
    }
    if (v1 >= 7) {
        v3 = (struct Unk020be218Y *) data_02155660;
        if (v3->mUnk_50 > 0) {
            v4 = a0->mUnk_14 == 3 && a0->mUnk_15 == 6 && a0->mUnk_16 == 0;
            if (v4 == 0) {
                v5 = func_02064698(0, a0->mUnk_10);
                if (v5 == 2) {
                    return;
                }
                v6 = (struct Unk020be218Y *) data_02155660;
                if (v6->mUnk_2c == 1) {
                    return;
                }
                v6->mUnk_2c = 1;
                data_02155660->mUnk_28 = v5;
                data_02155660->mUnk_2a = 0xd;
                return;
            }
        }
        v7 = v3->mUnk_18;
        if (v7 != 0) {
            v7(a0);
        }
        func_020c07c8(a0->mUnk_10);
        return;
    }
    if (v1 > 2) {
        return;
    }
    if (v1 < 0) {
        return;
    }
    if (v1 != 0) {
        return;
    }
    v8 = (struct Unk020be218Y *) data_02155660;
    v9 = v8->mUnk_24;
    switch (v9) {
        default:
            return;
        case 1:
            if (v8->mUnk_30 == 0) {
                v8->mUnk_30 = 1;
            }
            return;
        case 2:
            b12 = SetPortCallback(5, (WirelessMessageCallback) func_020bd758, 0);
            if (b12 != 0) {
                return;
            }
            v10 = (struct Unk020be218Y *) data_02155660;
            func_020bfd2c(func_020bd8fc, v10->mUnk_10, (u16) v10->mUnk_0c, v10->mUnk_08, (u16) v10->mUnk_04, 0, &b12);
            return;
        case 3:
            if (v8->mUnk_30 == 0) {
                v8->mUnk_30 = 1;
            }
            return;
    }
}

// non-matching: size, frame: 72 bytes larger (0x430 vs 0x3e8); 109 words differ (first +0x0)
void func_020bde30(struct Unk020bde30 *a0) {
    struct Unk020bde30Y *v1;
    s32 v2;
    s32 v3;
    struct Unk020bde30Y *v4;
    struct Unk020bde30Y *v5;
    s32 v6;
    struct Unk02155680 *v7;
    s32 v8;
    struct Unk020bde30Y *v9;
    struct Unk020bde30Y *v10;
    s32 v11;
    struct Unk02155680 *v12;
    s32 v13;
    struct Unk020bde30Y *v14;
    u8 b4[2];
    u8 b6[2];
    u8 b8[2];
    u16 b10;
    u16 b12;
    u8 b14[2];
    u8 b16[2];
    u8 b18[14];

    if (func_020c0050(a0) == 0) {
        return;
    }
    v1 = (struct Unk020bde30Y *) data_02155660;
    v2 = v1->mUnk_24;
    switch (v2) {
        default:
            return;
        case 1:
            if (v1->mUnk_30 == 0) {
                v1->mUnk_30 = 1;
            }
            return;
        case 2:
            func_020c002c(func_020bdc54, b4);
            return;
        case 3:
            v3 = a0->mUnk_08;
            switch (v3) {
                default:
                    return;
                case 5:
                    if (IsScanGameInfoMatch((Unk02080ed4 *) func_020c081c()) != 0 && data_02155660->mUnk_1c != 0) {
                        data_02155660->mUnk_1c(func_020c081c());
                    }
                    if (func_02080fe4(0x400058, func_020c081c(), data_02155660->mUnk_58, 5, b18) != 0) {
                        if (data_02155660->mUnk_50 > 0 || func_020bf97c(0x400058) == 0 ||
                            (func_020c081c()->mUnk_4b & 1) == 0) {
                            v4 = (struct Unk020bde30Y *) data_02155660;
                            if (v4->mUnk_40 != 0 && v4->mUnk_50 <= 0) {
                                v4->mUnk_48 = v4->mUnk_48 + 1;
                                v5 = (struct Unk020bde30Y *) data_02155660;
                                if (v5->mUnk_48 > v5->mUnk_4a) {
                                    v5->mUnk_48 = 0;
                                    data_02155660->mUnk_24 = (struct Unk020bdc54 *) 2;
                                    data_02155660->mUnk_54 = 0;
                                    func_020c002c(func_020bdc54, b14);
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
                            data_02155660->mUnk_3c = func_020bfba4(data_02155660->mUnk_3c);
                            func_020bf9a8(data_02155660->mUnk_3c);
                            if (data_02155660->mUnk_40 == 1) {
                                v7 = func_020c0828();
                                v7->mUnk_06 = func_020bfb34();
                            }
                            if (func_020c0088((s32(*)()) func_020bde30, &b10) == 0) {
                                v8 = b10;
                                v9 = (struct Unk020bde30Y *) data_02155660;
                                if (v9->mUnk_2c != 1) {
                                    v9->mUnk_2c = 1;
                                    data_02155660->mUnk_28 = v8;
                                    data_02155660->mUnk_2a = 0xa;
                                }
                            }
                            DC_InvalidateRange(func_020c081c(), 0xc0);
                            return;
                        }
                        data_02155660->mUnk_54 = 0;
                        func_020c002c(func_020bdc54, b8);
                        DC_InvalidateRange(func_020c081c(), 0xc0);
                        return;
                    }
                    data_02155660->mUnk_54 = 1;
                    func_020c002c(func_020bdc54, b6);
                    DC_InvalidateRange(func_020c081c(), 0xc0);
                    return;
                case 4:
                    if (v1->mUnk_40 != 0 && v1->mUnk_50 <= 0) {
                        v1->mUnk_48 = v1->mUnk_48 + 1;
                        v10 = (struct Unk020bde30Y *) data_02155660;
                        if (v10->mUnk_48 > v10->mUnk_4a) {
                            v10->mUnk_48 = 0;
                            data_02155660->mUnk_24 = (struct Unk020bdc54 *) 2;
                            data_02155660->mUnk_54 = 0;
                            func_020c002c(func_020bdc54, b16);
                            v11 = 1;
                        } else {
                            v11 = 0;
                        }
                    } else {
                        v11 = 0;
                    }
                    if (v11 != 0) {
                        return;
                    }
                    data_02155660->mUnk_3c = func_020bfba4(data_02155660->mUnk_3c);
                    func_020bf9a8(data_02155660->mUnk_3c);
                    if (data_02155660->mUnk_40 == 1) {
                        v12 = func_020c0828();
                        v12->mUnk_06 = func_020bfb34();
                    }
                    if (func_020c0088((s32(*)()) func_020bde30, &b12) != 0) {
                        return;
                    }
                    v13 = b12;
                    v14 = (struct Unk020bde30Y *) data_02155660;
                    if (v14->mUnk_2c == 1) {
                        return;
                    }
                    v14->mUnk_2c = 1;
                    data_02155660->mUnk_28 = v13;
                    data_02155660->mUnk_2a = 0xa;
                    return;
            }
            break;
    }
}
