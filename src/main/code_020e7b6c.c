#include "main/code_020e7b6c.h"
#include "main/code_020e7324.h"
#include "code_02002754.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_0208e408.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020e11cc.h"
#include "main/code_020e5be4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e8aac.h"
#include "main/code_020e807c.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "vram_transfer_queue.h"

struct Unk02159eacB *data_02159eac;

void func_020e7d7c(void) {
    struct Unk02159eacB *v1;
    s32 v2;
    struct Unk02154228 *v3;
    struct Unk0209d90cW *v4;
    s32 v5;

    v1 = data_02159eac;
    v2 = v1->mUnk_00;
    switch (v2) {
        case 0:
            v3 = func_02088fa4();
            if (func_02003a00() == 0) {
                return;
            }
            if (data_02159e64->mUnk_6c != 2) {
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
            v4 = data_02159e64;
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
    func_02003aa0(func_020e7d7c, func_020e7d70);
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
