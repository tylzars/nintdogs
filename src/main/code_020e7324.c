#include "main/code_020e7324.h"
#include "code_02002754.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0203b0ac.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "main/code_020c729c.h"
#include "main/code_020cba04.h"
#include "main/code_020cd9f0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020e11cc.h"
#include "main/code_020e5be4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e7f0c.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "tick_counter_and_alarm_init.h"
#include "vram_transfer_queue.h"

void func_020e7d7c(void) {
    struct Unk02159eacB *v1;
    s32 v2;
    struct Unk02154228 *v3;
    struct Unk02159e64 *v4;
    s32 v5;

    v1 = data_02159eac;
    v2 = v1->mUnk_00;
    switch (v2) {
        case 0:
            v3 = func_02088fa4();
            if (func_02003a00() == 0) {
                return;
            }
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_6c != 2) {
                return;
            }
            v1->mUnk_00 = 2;
            v1->mUnk_02 = 0;
            if (v3 != 0) {
                func_020ce0a8(v3);
            }
            func_020d19f0(0);
            func_020d0928(1);
            return;
        case 2:
            v1->mUnk_02 = v1->mUnk_02 + 1;
            if (func_020d08b8() != 0) {
                v1->mUnk_00 = 3;
                v1->mUnk_02 = 0;
            }
            return;
        case 3:
            v1->mUnk_02 = v1->mUnk_02 + 1;
            v1->mUnk_00 = 4;
            v1->mUnk_02 = 0;
            func_020d2c64(0, 0x4c5, 0, 0, 0);
            func_0208ff28(0x43, 0x1e);
            return;
        case 4:
            v4 = (*(struct Unk02159e64 *) &data_02159e64).mUnk_00;
            if (v4->mUnk_a4 == 0) {
                return;
            }
            v5 = v4->mUnk_9a;
            if (v5 != 0) {
                if (v5 == 1) {
                    v1->mUnk_04 = 0;
                }
            } else {
                v1->mUnk_04 = 1;
            }
            v1->mUnk_00 = 5;
            v1->mUnk_02 = 0;
            v1->mUnk_08 = 1;
            return;
        case 1:
        default:
            return;
    }
}

void func_020e7d70(void) {
    NNS_GfdDoVramTransfer();
}

s32 func_020e7b6c(void) {
    s32 v1;
    s32 v2;
    struct Unk02159eacB *v3;
    s32 v4;
    struct Unk02154228 *v5;
    struct Unk0209d90cW *v6;
    s32 v7;
    struct Unk02159eacB *v8;

    func_020e7f0c();
    func_02003de8(0x1e);
    v1 = 0x43;
    v2 = 0x1e;
    do {
        func_0200412c();
        v3 = data_02159eac;
        v4 = v3->mUnk_00;
        switch (v4) {
            case 0:
                v5 = func_02088fa4();
                if (func_02003a00() != 0 && data_02159e64->mUnk_6c == 2) {
                    v3->mUnk_00 = 2;
                    v3->mUnk_02 = 0;
                    if (v5 != 0) {
                        func_020ce0a8(v5);
                    }
                    func_020d19f0(0);
                    func_020d0928(1);
                }
                break;
            case 2:
                v3->mUnk_02 = v3->mUnk_02 + 1;
                if (func_020d08b8() != 0) {
                    v3->mUnk_00 = 3;
                    v3->mUnk_02 = 0;
                }
                break;
            case 3:
                v3->mUnk_02 = v3->mUnk_02 + 1;
                v3->mUnk_00 = 4;
                v3->mUnk_02 = 0;
                func_020d2c64(0, 0x4c5, 0, 0, 0);
                func_0208ff28(v1, v2);
                break;
            case 4:
                v6 = data_02159e64;
                if (v6->mUnk_a4 != 0) {
                    v7 = v6->mUnk_9a;
                    if (v7 != 0) {
                        if (v7 == 1) {
                            v3->mUnk_04 = 0;
                        }
                    } else {
                        v3->mUnk_04 = 1;
                    }
                    v3->mUnk_00 = 5;
                    v3->mUnk_02 = 0;
                    v3->mUnk_08 = 1;
                }
                break;
        }
        func_02003fa4();
        NNS_GfdDoVramTransfer();
        func_02003eec();
        v8 = data_02159eac;
    } while (v8->mUnk_08 == 0);
    if (v8->mUnk_04 != 0) {
        func_02003cf0(0x3c);
    } else {
        func_02003c90(0x3c);
    }
    func_02003aa0((s32(*)()) func_020e7d7c, (s32(*)()) func_020e7d70);
    func_020d08ac();
    func_020d2c10();
    func_020c7740();
    func_020cbd60();
    func_020075a4();
    func_02004270();
    func_02006894();
    if (data_02159eac->mUnk_04 != 0) {
        PM_ForceToPowerOff();
    }
    data_02159eac = 0;
    return 0;
}

// non-matching: size: 4 bytes larger (0x19c vs 0x198); 36 words differ (first +0x4c)
void func_020e79d4(struct Unk020e79d4Z *a0, s32 a1, s32 a2) {
    s32 v1;
    s16 *v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 *v6;
    s16 v7;
    s16 v8;
    s16 v9;
    s32 v10;
    s16 v11;
    s32 b0[17];

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = OS_GetTick();
    switch (a2) {
        case 1:
            v1 = 3;
            v2 = data_021315ec;
            break;
        case 2:
            v1 = 5;
            v2 = data_02131608;
            break;
        case 3:
        case 4:
        case 5:
            v2 = data_02131614;
            v1 = 7;
            break;
    }
    v5 = 0;
    a0->mUnk_2c = a1;
    if (a1 <= 0) {
        return;
    }
    v6 = b0;
    do {
        v7 = 0;
        for (v8 = 0; v8 < 0x10; v8++) {
            v6[v8] = 4;
        }
        v9 = 0;
        if (v1 > 0) {
            do {
                v10 = v2[v9];
                if (v10 != v3 && (v3 != 2 || v10 != 1)) {
                    v6[v7] = v10;
                    v7++;
                }
                v9++;
            } while (v9 < v1);
        }
        if (v7 <= 0) {
            a0->mUnk_30[v5] = 4;
            v3 = a0->mUnk_30[v5];
        } else {
            v4 = v4 * 0x10dcd + 1;
            v11 = (u16) ((u32) ((u16) v7 * (u16) v4) >> 0x10);
            a0->mUnk_30[v5] = v6[v11];
            v3 = v6[v11];
        }
        v5++;
    } while (v5 < a1);
}

// non-matching: size: 20 bytes larger (0x144 vs 0x130); 31 words differ (first +0x8)
void func_020e78a4(struct Unk020e67e4 *a0, s32 a1, s32 a2) {
    s32 v1;
    s16 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = 0;
    v2 = 0;
    v3 = OS_GetTick();
    switch (a2) {
        case 1:
            if (a1 == 0) {
                v4 = 0x78;
                a0->mUnk_3c = v4;
            } else {
                v4 = 0xb4;
            }
            v1 = 2;
            v2 = data_021315e8;
            if (a1 != 0) {
                a0->mUnk_3c = v4;
            }
            break;
        case 2:
            if (a1 == 0) {
                v5 = 0xb4;
                a0->mUnk_3c = v5;
            } else {
                v5 = 0x12c;
            }
            v1 = 4;
            v2 = data_021315f4;
            if (a1 != 0) {
                a0->mUnk_3c = v5;
            }
            break;
        case 3:
            if (a1 == 0) {
                v6 = 0x12c;
                a0->mUnk_3c = v6;
            } else {
                v6 = 0x258;
            }
            v1 = 5;
            v2 = data_021315fc;
            if (a1 != 0) {
                a0->mUnk_3c = v6;
            }
            break;
        case 4:
            if (a1 == 0) {
                v7 = 0x258;
                a0->mUnk_3c = v7;
            } else {
                v7 = 0x384;
            }
            v1 = 5;
            v2 = data_021315fc;
            if (a1 != 0) {
                a0->mUnk_3c = v7;
            }
            break;
        case 5:
            if (a1 == 0) {
                v8 = 0x384;
                a0->mUnk_3c = v8;
            } else {
                v8 = 0x4b0;
            }
            v2 = data_021315fc;
            v1 = 5;
            if (a1 != 0) {
                a0->mUnk_3c = v8;
            }
            break;
    }
    a0->mUnk_3e = v2[(s16) (u16) ((u32) ((u16) v1 * (u16) (v3 * 0x10dcd + 1)) >> 0x10)];
}

void func_020e76f8(struct Unk020e67e4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    a0->mUnk_02 = *(s16 *) ((u8 *) &data_02131624 + (s16) a0->mUnk_20 * (s16) 6 + 4);
    a0->mUnk_22 = 0;
    a0->mUnk_24 = 0;
    a0->mUnk_26 = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_2a = 0;
    v1 = a0->mUnk_20;
    switch (v1) {
        case 0:
            func_020e79d4((struct Unk020e79d4Z *) a0, 2, data_02159e74->mUnk_00);
            func_020f8f04(&a0->mUnk_30, a0->mUnk_2c);
            break;
        case 1:
            func_020e78a4(a0, 0, data_02159e74->mUnk_00);
            v2 = a0->mUnk_3c;
            func_020f8e28(a0->mUnk_3e, (s16) (v2 / 0x3c));
            break;
        case 2:
            func_020e79d4((struct Unk020e79d4Z *) a0, 3, data_02159e74->mUnk_00);
            func_020f8f04(&a0->mUnk_30, a0->mUnk_2c);
            break;
        case 3:
            func_020e78a4(a0, 1, data_02159e74->mUnk_00);
            v3 = a0->mUnk_3c;
            func_020f8e28(a0->mUnk_3e, (s16) (v3 / 0x3c));
            break;
        case 4:
            v4 = data_02159e74->mUnk_00;
            switch (v4) {
                case 1:
                    a0->mUnk_40 = 3;
                    break;
                case 2:
                    a0->mUnk_40 = 6;
                    break;
                case 3:
                    a0->mUnk_40 = 9;
                    break;
                case 4:
                    a0->mUnk_40 = 0xb;
                    break;
                case 5:
                    a0->mUnk_40 = 0xd;
                    break;
            }
            func_020f8d5c();
            break;
    }
    func_020f877c(0x14);
}

// non-matching: regs, order: 59 words differ (first +0x50)
void func_020e74d8(struct Unk020e74d8 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk0203b8e8 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk020e74d8B *v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = func_0203b8e8(a2, a3);
    switch (a1) {
        default:
            return;
        case 0:
            v2 = a0->mUnk_22;
            if (v1->mUnk_00 != (u16) a0->mUnk_30[v2]) {
                a0->mUnk_2a = a0->mUnk_2a + 1;
                if (a0->mUnk_2a > 0x64) {
                    a0->mUnk_2a = 0x64;
                }
                func_020f8bb8(a4);
                return;
            }
            a0->mUnk_22 = v2 + 1;
            v3 = a0->mUnk_2c;
            if (a0->mUnk_22 > v3) {
                a0->mUnk_22 = v3;
            }
            func_020f8c2c(0, v1->mUnk_02, a4);
            return;
        case 1:
            if (v1->mUnk_00 != a0->mUnk_3e) {
                a0->mUnk_2a = a0->mUnk_2a + 1;
                if (a0->mUnk_2a > 0x64) {
                    a0->mUnk_2a = 0x64;
                }
                func_020f8bb8(a4);
                return;
            }
            a0->mUnk_22 = a0->mUnk_22 + 1;
            func_020f8c2c(1, v1->mUnk_02, a4);
            return;
        case 2:
            v4 = -1;
            v5 = -1;
            v6 = -1;
            v7 = 0x3e8;
            func_020f8c2c(2, v1->mUnk_02, a4);
            v8 = &a0->mUnk_66[0];
            v9 = 0;
            do {
                v10 = v8->mUnk_00;
                if (v10 == a2 && v8->mUnk_02 == a3) {
                    v4 = v9;
                    break;
                }
                if (v10 == 0) {
                    if (v5 < 0) {
                        v5 = v9;
                    }
                } else {
                    v11 = v1->mUnk_02;
                    if (v11 < v7) {
                        v6 = v9;
                        v7 = v11;
                    }
                }
                v9++;
                v8++;
            } while (v9 < 3);
            if (v4 >= 0) {
                return;
            }
            if (v5 < 0) {
                v12 = v1->mUnk_02;
                a0->mUnk_66[v6].mUnk_00 = a2;
                a0->mUnk_66[v6].mUnk_02 = a3;
                a0->mUnk_66[v6].mUnk_03 = v12;
                return;
            }
            v13 = v1->mUnk_02;
            a0->mUnk_66[v5].mUnk_00 = a2;
            a0->mUnk_66[v5].mUnk_02 = a3;
            a0->mUnk_66[v5].mUnk_03 = v13;
            return;
    }
}

void func_020e7324(struct Unk020e67e4 *a0, s32 a1) {
    s32 v10;
    s32 v12;
    s16 v4;
    s32 v5;
    s16 v8;
    s32 v7;
    s32 v9;
    s16 v3;
    s16 *v6;
    s32 v11;
    struct Unk020e6fb0 *v2;
    s32 v1;

    v1 = a1 << 1;
    v2 = &a0->mUnk_42;
    v3 = v1 / 3;
    v4 = 0;
    v5 = 0;
    do {
        v6 = &v2->mUnk_00[a0->mUnk_20];
        switch (v4) {
            case 0:
                *v6 = *v6 - (s16) a0->mUnk_2a * (s16) 0xa;
                v7 = a0->mUnk_22;
                if (v7 == 0) {
                    *v6 = *v6 - 0xc8;
                } else {
                    *v6 = *v6 - (a0->mUnk_2c - v7) * 0x14;
                }
                break;
            case 1:
                v8 = a1 - a0->mUnk_02 - v3;
                if (v8 < 0) {
                    v8 = 0;
                }
                *v6 = *v6 - v8 / 0x3c * 0xa;
                v9 = a0->mUnk_22;
                if (v9 == 0) {
                    *v6 = *v6 - 0xc8;
                } else {
                    *v6 = *v6 - (a0->mUnk_2c - v9) * 0x14;
                }
                break;
            case 2:
                v10 = a0->mUnk_2a;
                *v6 = *v6 - v10 / 2 * 0xa;
                v11 = a0->mUnk_22;
                if (v11 == 0) {
                    *v6 = *v6 - 0xc8;
                } else {
                    v12 = a0->mUnk_2c - v11;
                    *v6 = *v6 - v12 / 2 * 0x14;
                }
                break;
        }
        v2++;
        if (*v6 < 0) {
            *v6 = v5;
        }
        v4++;
    } while (v4 < 3);
}
