#include "main/code_020e42f4.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020142a4.h"
#include "code_0201ca60.h"
#include "code_02027884.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_0208d820.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "code_020bf6c4.h"
#include "code_020c0278.h"
#include "code_020c0ec0.h"
#include "file_archive_access.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020a2428.h"
#include "main/code_020c8af0.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d4d94.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020de5c8.h"
#include "main/code_020dedf8.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e8bd4.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"

void func_020e4f08(struct Unk020e4f08 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    switch (v1) {
        default:
            return;
        case 0:
            a0->mUnk_04 = 0xc00;
            a0->mUnk_06 = 0;
            return;
        case 0xc00:
            func_020e4f5c(a0);
            return;
    }
}

struct Unk020dc008 *func_020e4ec8(struct Unk0207d42cB **a0) {
    struct Unk020dc008 *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x20);
    func_020dc008(v1);
    v1->mUnk_00 = 0xa;
    v1->mUnk_14 = (s32(*)()) func_020e5184;
    v1->mUnk_10 = (s32(*)()) func_020e4f08;
    return v1;
}

void func_020e4ec4(void) {}

void func_020e4e08(struct Unk020e4db4 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;

    if (a0->mUnk_20 < 0) {
        a0->mUnk_20 = func_02027f68(func_01ffdb08(data_02159e7c->mUnk_0e), 7);
    }
    if (data_02159e94->mUnk_100 != 7) {
        return;
    }
    v1 = func_01ffdb08(data_02159e7c->mUnk_0e);
    if (a0->mUnk_1c) {
        v2 = func_02027f68(v1, 7);
        if ((s16) (v2 - a0->mUnk_20) > 0) {
            a0->mUnk_1c->mUnk_04 = v2;
        } else {
            a0->mUnk_1c->mUnk_04 = 0;
        }
    }
    a0->mUnk_04 = 1;
    a0->mUnk_0c = 1;
    a0->mUnk_18 = 9;
}

void func_020e4db4(struct Unk020e4db4 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    switch (v1) {
        default:
            return;
        case 0:
            a0->mUnk_04 = 0xb00;
            a0->mUnk_06 = 0;
            return;
        case 0xb00:
            func_020e4e08(a0);
            return;
    }
}

struct Unk020e4d5c *func_020e4d5c(struct Unk0207d42cB **a0, void *a1) {
    struct Unk020e4d5c *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x24);
    func_020dc008((struct Unk020dc008 *) v1);
    v1->mUnk_00 = 9;
    v1->mUnk_14 = (s32(*)()) func_020e4ec4;
    v1->mUnk_10 = (s32(*)()) func_020e4db4;
    v1->mUnk_1c = a1;
    v1->mUnk_20 = -1;
    return v1;
}

void func_020e4d04(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 4:
            if (func_020deb98(a0) == 0) {
                return;
            }
            func_020dedf8(a0);
            return;
        case 1:
        case 2:
        case 3:
        default:
            return;
    }
}

void func_020e4d00(void) {}

u16 *func_020e4c84(s32 a0, s32 a1) {
    u16 *v1;
    void *v2;

    v1 = data_021445d8;
    v2 = func_01ffdb08(data_02159e7c->mUnk_0e);
    switch (a0) {
        case 0x30002:
            v1 = &((struct Unk020cf098 *) func_0202816c(v2))->mUnk_78;
            break;
        case 0x30005:
            if (v2 != 0) {
                v1 = func_020cabcc(func_020280f0(v2), a1);
            }
            break;
    }
    return v1;
}

void func_020e4a84(struct Unk020e4538 *a0) {
    struct Unk020e477c *v7;
    u8 *v9;
    s32 v11;
    void *v8;
    struct Unk02154224B *v6;
    s32 v4;
    struct Unk020cfe48 *v1;
    struct Unk020e4a84 *v5;
    s16 *v2;
    s32 v10;
    void *v3;

    v1 = func_020e5654(data_02159e74->mUnk_1c);
    v2 = func_020e5644(data_02159e74->mUnk_1c);
    v3 = func_01ffdb08(data_02159e7c->mUnk_0e);
    v4 = func_020cfe78((struct Unk020cfe78 *) func_0202816c(v3), v1);
    if (v4 >= 0) {
        func_02028174(v3);
    }
    func_020cfe48(v1, v4);
    func_020e8bfc(v1, (struct Unk020e8bfc *) v2);
    if (*v2 != -1) {
        func_020cf19c(v2, 1);
    }
    func_020cd9f0(func_020e5634((s32) data_02159e74->mUnk_1c));
    v5 = data_02159e74->mUnk_1c;
    if (v5->mUnk_74e8 != 0) {
        v6 = data_02154224;
        func_020c8d14(func_020e5634((s32) v5));
        func_020e55fc(v6, v5);
        func_02088f90();
    }
    v7 = a0->mUnk_1c;
    if (v7) {
        v7->mUnk_04 = v5->mUnk_74e8;
    }
    v8 = func_020e5634((s32) data_02159e74->mUnk_1c);
    v9 = func_020e5624((s32) data_02159e74->mUnk_1c);
    if (func_020ce510(v8, v9) != 0) {
        v10 = func_020e5654(data_02159e74->mUnk_1c)->mUnk_00;
        v11 = data_02159e74->mUnk_1c->mUnk_74f0;
        if (func_020cf588(4, (s16) v10) <= 0) {
            func_020ce3dc(v8, v9, v10, 1);
        } else if (v11 != 2 && v10 != 0x12) {
            func_020ce250(v8, v9, v11, 1);
        }
    }
    a0->mUnk_04 = 0x901;
    a0->mUnk_06 = 0;
    func_020d2c64(9, 0x27dc, 0, (s32(*)()) func_020e4c84, 0);
}

// non-matching: order: 23 words differ (first +0x1f8)
void func_020e477c(struct Unk020e4538 *a0) {
    s32 v1;
    struct Unk02159e64 *v2;
    s32 v3;
    struct Unk020e477c *v4;
    s16 *v5;
    struct Unk02159e6c *v6;
    struct Unk02159e64 *v7;

    v1 = a0->mUnk_20;
    switch (v1) {
        case 0:
            a0->mUnk_06 = a0->mUnk_06 + 1;
            if (func_020c1964() == 0) {
                return;
            }
            if (a0->mUnk_06 < 0x14) {
                return;
            }
            a0->mUnk_06 = 0;
            a0->mUnk_20 = 1;
            func_020d2c64(9, 0x27d8, 0, (s32(*)()) func_020e4c84, 0);
            return;
        case 1:
            v2 = (*(struct Unk02159e64 *) &data_02159e64).mUnk_00;
            if (v2->mUnk_a4 == 0) {
                return;
            }
            v3 = v2->mUnk_9a;
            switch (v3) {
                default:
                    return;
                case 0:
                    a0->mUnk_20 = 4;
                    func_020d2c64(9, 0x27da, 0, (s32(*)()) func_020e4c84, 0);
                    func_020d569c(data_02159e74->mUnk_18, 0x74f8);
                    func_0208dae8(1);
                    return;
                case 1:
                    a0->mUnk_20 = 2;
                    func_020d2c64(9, 0x27d9, 0, (s32(*)()) func_020e4c84, 0);
                    return;
            }
            break;
        case 2:
            if (func_020bf6c4(a0) != 0) {
                a0->mUnk_20 = 3;
            }
            return;
        case 3:
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
                return;
            }
            a0->mUnk_04 = 0x904;
            a0->mUnk_06 = 0;
            a0->mUnk_18 = 9;
            v4 = a0->mUnk_1c;
            v5 = &v4->mUnk_08;
            if (v4->mUnk_08 == -1) {
                return;
            }
            func_020cf19c(v5, 1);
            return;
        case 4:
            v6 = data_02159e6c;
            if (v6->mUnk_04 != 0) {
                a0->mUnk_20 = 5;
                return;
            }
            if (v6->mUnk_00 != 4) {
                v7 = (*(struct Unk02159e64 *) &data_02159e64).mUnk_00;
                if (v7->mUnk_a4 == 0) {
                    return;
                }
                if (v7->mUnk_9a < 0) {
                    return;
                }
                func_020d57d4();
                return;
            }
            a0->mUnk_20 = 2;
            func_020d2c64(9, 0x27d9, 0, (s32(*)()) func_020e4c84, 0);
            return;
        case 5:
            if (data_02159e6c->mUnk_00 != 3) {
                return;
            }
            if (data_02159e74->mUnk_1c->mUnk_74f0 != 0x7d0) {
                func_020e4a84(a0);
                return;
            }
            a0->mUnk_04 = 0x902;
            a0->mUnk_06 = 0;
            func_020d2c64(9, 0x27d9, 0, (s32(*)()) func_020e4c84, 0);
            return;
        default:
            return;
    }
}

// non-matching: size: 16 bytes smaller (0x234 vs 0x244); 21 words differ (first +0x14)
void func_020e4538(struct Unk020e4538 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (v1 <= 0) {
        if (v1 != 0) {
            return;
        }
        a0->mUnk_04 = 0x900;
        a0->mUnk_06 = 0;
        return;
    }
    v2 = v1 - 0x900;
    switch (v2) {
        case 0:
            func_020e477c(a0);
            return;
        case 1:
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
                return;
            }
            a0->mUnk_04 = 0x903;
            func_020d2c64(0, 0x4b0, 0, (s32(*)()) func_020e4c84, 0);
            return;
        case 2:
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
                return;
            }
            a0->mUnk_04 = 0x904;
            a0->mUnk_06 = 0;
            a0->mUnk_18 = 9;
            return;
        case 3:
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_6c != 2) {
                return;
            }
            func_020d1bc4(0, 0, 0);
            func_020d1bc4(1, (u16) data_02159e7c->mUnk_0e, 0);
            func_020d1bc4(6, 0, 0);
            func_020d08e8();
            func_020d0c6c(0, 0, 0, 1);
            func_020d0c6c(1, (u16) data_02159e7c->mUnk_0e, 0, 1);
            func_020d0c6c(6, 0, 0, 1);
            func_020d08c8();
            a0->mUnk_04 = 0x904;
            a0->mUnk_06 = 0;
            a0->mUnk_18 = 0xc;
            func_020d2c38();
            return;
        case 4:
            a0->mUnk_06 = a0->mUnk_06 + 1;
            if (IsMultiBootParentInactive() == 0 && a0->mUnk_06 < 0xb4) {
                return;
            }
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            if (data_02159e10.mUnk_02 == 0) {
                return;
            }
            func_020c0b00();
            return;
        default:
            return;
    }
}

struct Unk020dc008 *func_020e44d8(struct Unk0207d42cB **a0, void *a1) {
    struct Unk020dc008 *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x24);
    func_020dc008(v1);
    v1->mUnk_00 = 8;
    v1->mUnk_14 = (s32(*)()) func_020e4d00;
    v1->mUnk_10 = (s32(*)()) func_020e4538;
    v1->mUnk_1c = a1;
    v1->mUnk_20 = 0;
    v1->mUnk_04 = 0x900;
    return v1;
}

// non-matching: order: 2 words differ (first +0xf8)
void func_020e42f4(struct Unk0203b934_108 *a0) {
    s32 v1;
    struct Unk0215a028 *v2;
    s32 v3;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            if (func_020dc9d0(a0) != 0) {
                return;
            }
            if (a0->mUnk_2a == 1) {
                if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
                    return;
                }
                a0->mUnk_2a = 0;
                func_020f89e4();
                return;
            }
            if (a0->mUnk_100 != 0) {
                return;
            }
            v2 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
            if (v2->mUnk_48bc == 1) {
                func_020decd0(a0, 4);
                func_020dec04(a0, 0);
                func_020f9a28();
                return;
            }
            v3 = v2->mUnk_48c4;
            switch (v3) {
                case 1:
                    if (func_020ced04() == 0) {
                        a0->mUnk_100 = 0xc;
                        return;
                    }
                    func_020d2c64(2, 0xc83, 0, 0, 0);
                    a0->mUnk_2a = 1;
                    return;
                case 2:
                    a0->mUnk_100 = 0xd;
                    return;
                case 3:
                    a0->mUnk_100 = 0xe;
                    return;
                case 5:
                    a0->mUnk_100 = 0x10;
                    return;
                case 4:
                    a0->mUnk_100 = 0x11;
                    return;
                case 0:
                default:
                    return;
            }
            break;
        case 4:
            if (func_020deb98(a0) == 0) {
                return;
            }
            func_020dedf8(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}
