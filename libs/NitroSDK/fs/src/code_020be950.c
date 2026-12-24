#include "code_020be950.h"
#include "code_02063de0.h"
#include "code_020645f0.h"
#include "code_020649cc.h"
#include "code_0206b374.h"
#include "code_020bd3bc.h"
#include "code_020bde30_inline.h"
#include "code_020bf6c4.h"
#include "code_020c0278.h"
#include "tick_counter_and_alarm_init.h"

const struct Unk0212c5b8 data_0212c5b8[4] = {{{0, 1, 1, 1}}, {{1, 0, 1, 1}}, {{1, 1, 0, 1}}, {{1, 1, 1, 0}}};

void func_020bf3e0(s32 a0) {
    u8 b0[4];

    if (data_02155660->mUnk_2c != 0) {
        data_02155660->mUnk_2c = 0;
        data_02155660->mUnk_28 = 0;
        data_02155660->mUnk_2a = 0;
    }
    switch (data_02155660->mUnk_20) {
        case 0:
        case 1:
            break;
        case 4:
            func_020bf8c0();
            switch (func_020c080c()) {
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
                    data_02155660->mUnk_24 = 1;
                    func_020bd9bc_inline2();
                    break;
            }
            break;
        case 2:
        case 3:
            func_020bf8c0();
            switch (func_020c080c()) {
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
                    data_02155660->mUnk_24 = 1;
                    func_020bd9bc_inline2();
                    break;
            }
            break;
    }
    if (data_02155660->mUnk_20 != 1) {
        return;
    }
    data_02155660->mUnk_20 = 4;
    if (func_020c04f0(func_020bec94, b0) != 0) {
        data_02155660->mUnk_24 = 0;
    }
}

void func_020bf254(void) {
    u8 b0[4];

    if (data_02155660->mUnk_30 != 0 && data_02155660->mUnk_30 == 1 && func_020bfe50(func_020be6c4, b0) != 0) {
        data_02155660->mUnk_20 = 4;
    }
    data_02155660->mUnk_30 = 0;
    if (data_02155660->mUnk_50 > 0) {
        data_02155660->mUnk_50--;
    }
    if (data_02155660->mUnk_40 != 1) {
        return;
    }
    if (data_02155660->mUnk_20 != 2) {
        return;
    }
    if (func_020c07ec() != 0) {
        return;
    }
    if (data_02155660->mUnk_50 > 0) {
        return;
    }
    data_02155660->mUnk_70 -= 0x10;
    if (data_02155660->mUnk_70 >= 0) {
        return;
    }
    data_02155660->mUnk_4c++;
    if (data_02155660->mUnk_4c >= 4) {
        data_02155660->mUnk_4c = 0;
        data_02155660->mUnk_4e = OS_GetTick() & 3;
    }
    if (data_0212c5b8[data_02155660->mUnk_4e].mUnk_00[data_02155660->mUnk_4c] != 0) {
        data_02155660->mUnk_70 = 0x384;
        return;
    }
    data_02155660->mUnk_24 = 3;
    func_020bd9bc_inline2();
}

s32 func_020bf1c4(void) {
    u8 b0[4];

    if (data_02155660->mUnk_20 == 0) {
        data_02155660->mUnk_2c = 0;
        data_02155660->mUnk_28 = 0;
        data_02155660->mUnk_2a = 0;
        data_02155660->mUnk_50 = 0xb4;
        if (func_020c0720(2, (u16 *) b0) == 0) {
            return 0;
        }
        return func_020c05a4(func_020beccc, b0);
    }
    return 0;
}

s32 func_020bf148(void) {
    u8 b0[4];

    if (data_02155660->mUnk_20 == 1) {
        data_02155660->mUnk_20 = 4;
        if (func_020c04f0(func_020bec94, b0) == 0) {
            return 0;
        }
        data_02155660->mUnk_24 = 0;
        return 1;
    }
    return 0;
}

s32 func_020bf090(void) {
    u8 b0[4];

    if (data_02155660->mUnk_20 != 1) {
        return 0;
    }
    data_02155660->mUnk_40 = 1;
    data_02155660->mUnk_44 = 0;
    data_02155660->mUnk_48 = 0;
    data_02155660->mUnk_4e = 0;
    data_02155660->mUnk_4c = 0;
    data_02155660->mUnk_46 = 0xa;
    data_02155660->mUnk_4a = 6;
    data_02155660->mUnk_24 = 2;
    data_02155660->mUnk_20 = 4;
    func_020c04f0(func_020be950, b0);
    data_02155660->mUnk_54 = 0;
    return 1;
}

void func_020bef34(void) {
    if (data_02155660->mUnk_2c != 0) {
        data_02155660->mUnk_2c = 0;
        data_02155660->mUnk_28 = 0;
        data_02155660->mUnk_2a = 0;
    }
    switch (data_02155660->mUnk_20) {
        case 0:
        case 1:
            break;
        case 4:
            func_020bf8c0();
            switch (func_020c080c()) {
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
                    data_02155660->mUnk_24 = 1;
                    func_020bd9bc_inline2();
                    break;
            }
            break;
        case 2:
        case 3:
            func_020bf8c0();
            switch (func_020c080c()) {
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
                    data_02155660->mUnk_24 = 1;
                    func_020bd9bc_inline2();
                    break;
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

s32 func_020beeb4(void) {
    if (data_02155660->mUnk_20 == 2) {
        if (func_020c07ec() != 0) {
            return 1;
        }
    } else if (data_02155660->mUnk_20 == 3) {
        return 1;
    }
    return 0;
}

s32 func_020beea0(void) {
    return data_02155660->mUnk_2c;
}

s32 func_020bee8c(void) {
    return data_02155660->mUnk_28;
}

s32 func_020bee78(void) {
    return data_02155660->mUnk_54;
}

void func_020bedd8(void *a0, u16 a1) {
    if (a1 > func_020c0834()->mUnk_34) {
        return;
    }
    if (data_02155660->mUnk_34 == 0) {
        return;
    }
    data_02155660->mUnk_34 = 0;
    if (SetMPDataToPortEx((WirelessMessageCallback) func_020bd8b8, 0, a0, a1, 0xffff, 5, 2) != 2) {
        data_02155660->mUnk_34 = 1;
    }
}

void func_020bed38(void *a0, u16 a1) {
    if (a1 > func_020c081c()->mUnk_4e) {
        return;
    }
    if (data_02155660->mUnk_34 == 0) {
        return;
    }
    data_02155660->mUnk_34 = 0;
    if (SetMPDataToPortEx((WirelessMessageCallback) func_020bd8b8, 0, a0, a1, 0xffff, 5, 2) != 2) {
        data_02155660->mUnk_34 = 1;
    }
}

void func_020bed24(void (*a0)()) {
    data_02155660->mUnk_14 = a0;
}

void func_020bed10(void (*a0)()) {
    data_02155660->mUnk_18 = a0;
}

void func_020becfc(void (*a0)()) {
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

static inline s32 func_020be950_inline(void) {
    s32 v1;

    v1 = SetIndCallback((WirelessMessageCallback) func_020be91c);
    if (v1 != 0) {
        func_020bd9bc_inline(v1, 0x80);
        return 0;
    }
    return 1;
}

void func_020be950(struct Unk020c046c *a0) {
    u8 b0[2];

    if (func_020c046c(a0) == 0) {
        return;
    }
    switch (data_02155660->mUnk_24) {
        case 1:
            func_020c0448(func_020be920, b0);
            return;
        case 2:
            if (func_020be950_inline() == 0) {
                return;
            }
            func_020bdc54_inline2();
            return;
        case 3:
            if (func_020be950_inline() == 0) {
                return;
            }
            func_020bde30_inline();
            return;
    }
}
