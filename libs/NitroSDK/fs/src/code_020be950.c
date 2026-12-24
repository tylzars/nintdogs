#include "code_020be950.h"
#include "code_02063de0.h"
#include "code_020645f0.h"
#include "code_020649cc.h"
#include "code_0206b374.h"
#include "code_020bd3bc.h"
#include "code_020bde30.h"
#include "code_020bf6c4.h"
#include "code_020c0278.h"
#include "tick_counter_and_alarm_init.h"

// non-matching: size: 8 bytes smaller (0x194 vs 0x19c); 14 words differ (first +0x8)
void func_020bf3e0(s32 a0) {
    struct Unk02155660 *v1;
    struct Unk02155660 *v2;
    s32 v3;
    s32 v4;
    struct Unk02155660 *v5;
    s32 v6;
    struct Unk02155660 *v7;
    struct Unk02155660 *v8;
    u8 b0[4];

    v1 = data_02155660;
    v2 = v1->mUnk_2c;
    if (v2) {
        v1->mUnk_2c = 0;
        v2 = data_02155660;
        v2->mUnk_28 = 0;
        data_02155660->mUnk_2a = 0;
    }
    v3 = data_02155660->mUnk_20;
    switch (v3) {
        case 4:
            func_020bf8c0(v3, v2);
            v4 = func_020c080c();
            switch (v4) {
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                    data_02155660->mUnk_20 = 4;
                    data_02155660->mUnk_24 = (struct Unk020bdc54 *) 0x1;
                    v5 = data_02155660;
                    if (v5->mUnk_30 == 0) {
                        v5->mUnk_30 = 1;
                    }
                    break;
            }
            break;
        case 2:
        case 3:
            func_020bf8c0(v3, v2);
            v6 = func_020c080c();
            switch (v6) {
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                    data_02155660->mUnk_20 = 4;
                    data_02155660->mUnk_24 = (struct Unk020bdc54 *) 0x1;
                    v7 = data_02155660;
                    if (v7->mUnk_30 == 0) {
                        v7->mUnk_30 = 1;
                    }
                    break;
            }
            break;
    }
    v8 = data_02155660;
    if (v8->mUnk_20 != 1) {
        return;
    }
    v8->mUnk_20 = 4;
    if (func_020c04f0(func_020bec94, b0) != 0) {
        data_02155660->mUnk_24 = 0;
    }
}

void func_020bf254(void) {
    s32 v1;
    struct Unk02155660 *v2;
    s32 v3;
    struct Unk02155660 *v4;
    struct Unk02155660 *v5;
    struct Unk02155660 *v6;
    struct Unk02155660 *v7;
    struct Unk02155660 *v8;
    struct Unk02155660 *v9;
    u8 b0[4];

    v1 = data_02155660->mUnk_30;
    if (v1 != 0 && v1 == 1 && func_020bfe50(func_020be6c4, b0) != 0) {
        data_02155660->mUnk_20 = 4;
    }
    data_02155660->mUnk_30 = 0;
    v2 = data_02155660;
    v3 = v2->mUnk_50;
    if (v3 > 0) {
        v2->mUnk_50 = v3 - 1;
    }
    v4 = data_02155660;
    if (v4->mUnk_40 != 1) {
        return;
    }
    if (v4->mUnk_20 != 2) {
        return;
    }
    if (func_020c07ec() != 0) {
        return;
    }
    v5 = data_02155660;
    if (v5->mUnk_50 > 0) {
        return;
    }
    v5->mUnk_70 = v5->mUnk_70 - 0x10;
    v6 = data_02155660;
    if (v6->mUnk_70 >= 0) {
        return;
    }
    v6->mUnk_4c = v6->mUnk_4c + 1;
    v7 = data_02155660;
    if (v7->mUnk_4c >= 4) {
        v7->mUnk_4c = 0;
        data_02155660->mUnk_4e = OS_GetTick() & 3;
    }
    v8 = data_02155660;
    if (data_0212c5b8[v8->mUnk_4e].mUnk_00[v8->mUnk_4c] != 0) {
        v8->mUnk_70 = 0x384;
        return;
    }
    v8->mUnk_24 = (struct Unk020bdc54 *) 0x3;
    v9 = data_02155660;
    if (v9->mUnk_30 == 0) {
        v9->mUnk_30 = 1;
    }
}

// non-matching: size: 4 bytes smaller (0x8c vs 0x90); 9 words differ (first +0x8)
s32 *func_020bf1c4(void) {
    struct Unk02155660 *v1;
    u8 b0[4];

    v1 = data_02155660;
    if (v1->mUnk_20 != 0) {
        return 0;
    }
    v1->mUnk_2c = 0;
    data_02155660->mUnk_28 = 0;
    data_02155660->mUnk_2a = 0;
    data_02155660->mUnk_50 = 0xb4;
    if (func_020c0720(2, (u16 *) b0) == 0) {
        return 0;
    }
    return func_020c05a4(func_020beccc, b0);
}

// non-matching: size: 28 bytes smaller (0x60 vs 0x7c); 17 words differ (first +0x8)
void func_020bf148(void) {
    struct Unk02155660 *v1;
    u8 b0[4];

    v1 = data_02155660;
    if (v1->mUnk_20 != 1) {
        return;
    }
    v1->mUnk_20 = 4;
    if (func_020c04f0(func_020bec94, b0) == 0) {
        return;
    }
    data_02155660->mUnk_24 = 0;
}

s32 func_020bf090(void) {
    struct Unk02155660 *v1;
    u8 b0[4];

    v1 = data_02155660;
    if (v1->mUnk_20 != 1) {
        return 0;
    }
    v1->mUnk_40 = 1;
    data_02155660->mUnk_44 = 0;
    data_02155660->mUnk_48 = 0;
    data_02155660->mUnk_4e = 0;
    data_02155660->mUnk_4c = 0;
    data_02155660->mUnk_46 = 0xa;
    data_02155660->mUnk_4a = 6;
    data_02155660->mUnk_24 = (struct Unk020bdc54 *) 0x2;
    data_02155660->mUnk_20 = 4;
    func_020c04f0(func_020be950, b0);
    data_02155660->mUnk_54 = 0;
    return 1;
}

// non-matching: size: 12 bytes larger (0x168 vs 0x15c); 10 words differ (first +0x8)
void func_020bef34(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = *(s32 *) ((u8 *) &data_02155660);
    v2 = (void *) (*(s32 *) ((u8 *) v1 + 0x2c));
    if (v2 != 0) {
        a2 = 0;
        *(s32 *) ((u8 *) v1 + 0x2c) = a2;
        v2 = (void *) (*(s32 *) ((u8 *) &data_02155660));
        *(u16 *) ((u8 *) v2 + 0x28) = a2;
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02155660) + 0x2a) = a2;
    }
    v3 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02155660) + 0x20);
    switch (v3) {
        case 2:
        case 3:
            break;
        case 4:
            func_020bf8c0(v3, v2, a2, v1);
            v4 = func_020c080c();
            switch (v4) {
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                    break;
                case 0:
                case 1:
                case 2:
                default:
                    return;
            }
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02155660) + 0x20) = 4;
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02155660) + 0x24) = 1;
            v5 = *(s32 *) ((u8 *) &data_02155660);
            if (*(s16 *) ((u8 *) v5 + 0x30) == 0) {
                *(u16 *) ((u8 *) v5 + 0x30) = 1;
            }
            return;
        case 0:
        case 1:
        default:
            return;
    }
    func_020bf8c0(v3, v2, a2, v1);
    v6 = func_020c080c();
    switch (v6) {
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02155660) + 0x20) = 4;
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02155660) + 0x24) = 1;
            v7 = *(s32 *) ((u8 *) &data_02155660);
            if (*(s16 *) ((u8 *) v7 + 0x30) == 0) {
                *(u16 *) ((u8 *) v7 + 0x30) = 1;
            }
            break;
    }
}

s32 func_020bef20(void) {
    return data_02155660->mUnk_20;
}

s32 func_020bef14(void) {
    return func_020c07fc();
}

// non-matching: size: 12 bytes smaller (0x54 vs 0x60); 11 words differ (first +0x8)
s32 func_020beeb4(void) {
    s32 v1;

    v1 = data_02155660->mUnk_20;
    if (v1 != 2) {
        if (v1 == 3) {
            return 1;
        }
        return 0;
    }
    if (func_020c07ec() != 0) {
        return 1;
    }
    return 0;
}

struct Unk02155660 *func_020beea0(void) {
    return data_02155660->mUnk_2c;
}

s32 func_020bee8c(void) {
    return data_02155660->mUnk_28;
}

s32 func_020bee78(void) {
    return data_02155660->mUnk_54;
}

// non-matching: size: 4 bytes larger (0xa4 vs 0xa0); 10 words differ (first +0x8)
void func_020bedd8(void *a0, u32 a1) {
    struct Unk02155660 *v1;

    if (a1 > func_020c0834()->mUnk_34) {
        return;
    }
    v1 = data_02155660;
    if (v1->mUnk_34 == 0) {
        return;
    }
    v1->mUnk_34 = 0;
    if (SetMPDataToPortEx((WirelessMessageCallback) func_020bd8b8, 0, a0, a1, 0xffff, 5, 2) != 2) {
        data_02155660->mUnk_34 = 1;
    }
}

// non-matching: size: 4 bytes larger (0xa4 vs 0xa0); 10 words differ (first +0x8)
void func_020bed38(void *a0, u32 a1) {
    struct Unk02155660 *v1;

    if (a1 > func_020c081c()->mUnk_4e) {
        return;
    }
    v1 = data_02155660;
    if (v1->mUnk_34 == 0) {
        return;
    }
    v1->mUnk_34 = 0;
    if (SetMPDataToPortEx((WirelessMessageCallback) func_020bd8b8, 0, a0, a1, 0xffff, 5, 2) != 2) {
        data_02155660->mUnk_34 = 1;
    }
}

void func_020bed24(s32 (*a0)()) {
    data_02155660->mUnk_14 = a0;
}

void func_020bed10(s32 (*a0)()) {
    data_02155660->mUnk_18 = a0;
}

void func_020becfc(s32 (*a0)()) {
    data_02155660->mUnk_1c = a0;
}

void func_020beccc(struct Unk020c056c *a0) {
    if (func_020c056c(a0) != 0) {
        data_02155660->mUnk_20 = 1;
    }
}

void func_020bec94(struct Unk020c046c *a0) {
    u8 b0[4];

    if (func_020c046c(a0) == 0) {
        return;
    }
    func_020c02ac(func_020bec64, b0);
}

void func_020bec64(struct Unk020c0278 *a0) {
    if (func_020c0278(a0) != 0) {
        data_02155660->mUnk_20 = 0;
    }
}

// non-matching: size: 12 bytes larger (0x320 vs 0x314); 29 words differ (first +0x1c)
void func_020be950(struct Unk020c046c *a0) {
    s32 v1;
    s32 v2;
    struct Unk020be950Z *v3;
    u16 v4;
    s32 v5;
    u16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk020be950Z *v10;
    struct Unk020be950Z *v11;
    s32 v12;
    struct Unk020be950Z *v13;
    u16 v14;
    s32 v15;
    struct Unk02155680 *v16;
    s32 v17;
    struct Unk020be950Z *v18;
    u8 b0[2];
    u16 b2;
    u16 b4;

    if (func_020c046c(a0) == 0) {
        return;
    }
    v1 = (s32) data_02155660->mUnk_24;
    switch (v1) {
        default:
            return;
        case 1:
            func_020c0448(func_020be920, b0);
            return;
        case 2:
            v2 = SetIndCallback((WirelessMessageCallback) func_020be91c);
            if (v2 != 0) {
                v3 = (struct Unk020be950Z *) data_02155660;
                v4 = v2;
                if (v3->mUnk_2c != 1) {
                    v3->mUnk_2c = 1;
                    data_02155660->mUnk_28 = v4;
                    data_02155660->mUnk_2a = 0x80;
                }
                v5 = 0;
            } else {
                v5 = 1;
            }
            if (v5 == 0) {
                return;
            }
            data_02155660->mUnk_3c = 0;
            v6 = 1;
            data_02155660->mUnk_3e = 0x65;
            v7 = func_020bfa64();
            if (v7 == 0x8000) {
                v9 = 3;
            } else if (v7 == 0) {
                v9 = 0x15;
            } else if ((v7 & 1) == 0) {
                v8 = 1;
                while (TRUE) {
                    v6++;
                    if (((v8 << v6 - 1) & v7) == 0) {
                        continue;
                    }
                    func_020bfa74(func_020be518, v6, &b4);
                    v9 = b4;
                    break;
                }
            } else {
                func_020bfa74(func_020be518, v6, &b4);
                v9 = b4;
            }
            if (v9 != 0x16) {
                if (v9 == 2) {
                    return;
                }
                v10 = (struct Unk020be950Z *) data_02155660;
                if (v10->mUnk_2c == 1) {
                    return;
                }
                v10->mUnk_2c = 1;
                data_02155660->mUnk_28 = v9;
                data_02155660->mUnk_2a = 0x1e;
                return;
            }
            v11 = (struct Unk020be950Z *) data_02155660;
            if (v11->mUnk_2c == 1) {
                return;
            }
            v11->mUnk_2c = 1;
            data_02155660->mUnk_28 = v9;
            data_02155660->mUnk_2a = 0x1e;
            return;
        case 3:
            v12 = SetIndCallback((WirelessMessageCallback) func_020be91c);
            if (v12 != 0) {
                v13 = (struct Unk020be950Z *) data_02155660;
                v14 = v12;
                if (v13->mUnk_2c != 1) {
                    v13->mUnk_2c = 1;
                    data_02155660->mUnk_28 = v14;
                    data_02155660->mUnk_2a = 0x80;
                }
                v15 = 0;
            } else {
                v15 = 1;
            }
            if (v15 == 0) {
                return;
            }
            data_02155660->mUnk_3c = func_020bfba4(data_02155660->mUnk_3c);
            func_020bf9a8(data_02155660->mUnk_3c);
            if (data_02155660->mUnk_40 == 1) {
                v16 = func_020c0828();
                v16->mUnk_06 = func_020bfb34();
            }
            if (func_020c0088((s32(*)()) func_020bde30, &b2) != 0) {
                return;
            }
            v17 = b2;
            v18 = (struct Unk020be950Z *) data_02155660;
            if (v18->mUnk_2c == 1) {
                return;
            }
            v18->mUnk_2c = 1;
            data_02155660->mUnk_28 = v17;
            data_02155660->mUnk_2a = 0xa;
            return;
    }
}
