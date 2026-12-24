#include "code_020c089c.h"
#include "code_020c0278.h"
#include "code_02063de0.h"
#include "code_02063fc0.h"
#include "code_020649cc.h"
#include "code_02065194.h"
#include "code_0206b374.h"
#include "code_0206f6c4.h"
#include "code_020bd3bc.h"
#include "code_020bde30.h"
#include "code_020be950.h"
#include "code_020bf6c4.h"
#include "code_020c0ec0.h"
#include "hash_digest_and_scan_match.h"
#include "wireless_link_level_and_channels.h"

u16 data_02156ea0;
s16 data_02156ea8;
u16 data_02156ea4;
s32 data_02156eac;
s32 data_02156eb0;
s32 data_02156eb4;
s32 data_02156ebc;
s32 data_02156eb8;

s32 func_020c0e70(u8 a0) {
    u8 v1;

    v1 = func_020bd6c4(a0) + 5;
    switch (func_020bef20()) {
        case 2:
            v1 = func_020c0f74(v1);
            break;
        case 3:
            v1 = func_020c0ec0(v1);
            break;
    }
    return v1;
}

void func_020c0e24(void) {
    func_020c0840();
    data_02156eb4 = 0;
    data_02156eb0 = 0;
    data_02156ea4 = 0;
    data_02156ea0 = 0;
}

s32 func_020c0e08(void) {
    return data_02156ea0 != 0;
}

void func_020c0ddc(struct Unk020c056c *a0) {
    if (func_020c056c(a0) != 0) {
        data_02156eb8 = 1;
    }
}

void func_020c0db0(struct Unk020c0514 *a0) {
    if (func_020c0514(a0) != 0) {
        data_02156eb0 = 1;
    }
}

void func_020c0d08(struct Unk020c046c *a0) {
    struct Unk02155680 *v1;
    s32 v2;
    u16 b0[1];
    u8 b2[6];

    if (func_020c046c(a0) == 0) {
        return;
    }
    func_020bf9a8(data_02156ea4);
    data_02156ea4 = func_020bfba4(data_02156ea4);
    func_020c0828()->mUnk_04 = data_02156ea4;
    v1 = func_020c0828();
    v1->mUnk_06 = func_020bfafc();
    v2 = func_020c0088(func_020c0ba4, b0) != 0;
    if (v2 != 0) {
        return;
    }
    func_020c0448(func_020c0cdc, b2);
}

void func_020c0cdc(struct Unk020c0410 *a0) {
    if (func_020c0410(a0) != 0) {
        data_02156eb8 = 1;
    }
}

void func_020c0ba4(struct Unk020bde30 *a0) {
    u8 b0[2];
    u16 b2[1];
    u16 b4[2];

    if (func_020c0050(a0) == 0) {
        return;
    }
    if (data_02156eb4 != 0) {
        func_020c002c(func_020c0b6c, b0);
        return;
    }
    switch (a0->mUnk_08) {
        case 5:
            if (IsScanGameInfoMatch((Unk02080ed4 *) func_020c081c()) != 0) {
                data_02156ea0 = 2;
            }
            DC_InvalidateRange(func_020c081c(), 0xc0);
            data_02156ea4 = func_020bfba4(data_02156ea4);
            func_020c0828()->mUnk_04 = data_02156ea4;
            func_020c0828()->mUnk_06 = func_020bfafc();
            if (func_020c0088(func_020c0ba4, b2) != 0) {
                return;
            }
            break;
        case 4:
            data_02156ea4 = func_020bfba4(data_02156ea4);
            func_020c0828()->mUnk_04 = data_02156ea4;
            func_020c0828()->mUnk_06 = func_020bfafc();
            func_020c0088(func_020c0ba4, b4);
            break;
    }
}

void func_020c0b6c(struct Unk020bfff4 *a0) {
    u8 b0[4];

    if (func_020bfff4(a0) == 0) {
        return;
    }
    func_020c0448(func_020c0cdc, b0);
}

void func_020c0b00(void) {
    func_020c0840();
    data_02156eb4 = 0;
    data_02156eb0 = 0;
    data_02156ea4 = 0;
    data_02156ea0 = 0;
    data_02156ebc = 1;
    data_02156eac = 0;
    data_02156ea8 = 0;
}

void func_020c0aec(void) {
    data_02156ebc = 0;
}

s32 func_020c0ab8(void) {
    if (data_02156ebc == 0 && data_02156eb8 == 0) {
        return 1;
    }
    return 0;
}

void func_020c089c(void) {
    u16 b0[1];
    u16 b2[1];
    u8 b4[2];
    u8 b6[2];

    switch (data_02156eac) {
        case 0:
            if (data_02156eb8 == 0 && data_02156ebc == 1) {
                if (data_02156eb8 == 0 && func_020c0720(2, b2) != 0) {
                    func_020c05a4(func_020c0ddc, b2);
                }
                data_02156eac = 1;
            }
            break;
        case 1:
            if (data_02156eb8 == 1) {
                if (data_02156ebc == 0) {
                    if (data_02156eb8 == 1) {
                        func_020c0548(func_020c0db0, b4);
                    }
                    data_02156eac = 0;
                } else {
                    data_02156ea8--;
                    if (data_02156ea8 <= 0) {
                        data_02156ea8 = 0x3c;
                        if (data_02156eb8 == 1) {
                            data_02156eb4 = 0;
                            if (func_020c04f0(func_020c0d08, b6) != 0) {
                                data_02156eb8 = 2;
                            }
                        }
                        data_02156eac = 2;
                    }
                }
            }
            break;
        case 2:
            if (data_02156eb8 == 2) {
                if (data_02156ebc == 0) {
                    data_02156eac = 1;
                    data_02156eb4 = 1;
                } else {
                    data_02156ea8--;
                    if (data_02156ea8 <= 0 || data_02156ea0 != 0) {
                        data_02156ea8 = 0x258;
                        data_02156eb4 = 1;
                        data_02156eac = 1;
                    }
                }
            }
            break;
    }
    if (data_02156eb0 == 1) {
        func_020c0678(b0);
        data_02156eb0 = 0;
        data_02156eb8 = 0;
    }
    if (data_02156ea0 != 0) {
        data_02156ea0--;
    }
}
