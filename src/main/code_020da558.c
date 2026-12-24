#include "main/code_020da558.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02090988.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_020c0278.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8af0.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d9d10.h"
#include "main/code_020dac24.h"
#include "main/code_020db09c.h"

void func_020da558(void) {
    struct Unk02159e84 *v1;

    v1 = data_02159e84;
    switch (v1->mUnk_04) {
        case 0:
            if (func_02003a00() == 0) {
                return;
            }
            v1->mUnk_04 = 1;
            v1->mUnk_06 = 0;
            func_02090988();
            break;
        case 1:
            func_020c82a0();
            v1->mUnk_04 = 2;
            v1->mUnk_06 = 0;
            break;
        case 2:
            if ((u16) (data_0214d5fc.mUnk_02 & 0xf03) == 0xf03) {
                v1->mUnk_04 = 3;
                v1->mUnk_06 = 0;
                func_020d2c64(1, 0x834, 0, 0, 0);
            } else if (v1->mUnk_06 >= 10) {
                v1->mUnk_04 = 8;
                v1->mUnk_06 = 0;
            } else {
                v1->mUnk_06++;
            }
            break;
        case 3:
            if (data_02159e64->mUnk_a4 == 0) {
                return;
            }
            switch (data_02159e64->mUnk_9a) {
                case 0:
                    v1->mUnk_04 = 4;
                    v1->mUnk_06 = 0;
                    func_020d2c64(1, 0x835, 0, 0, 0);
                    break;
                case 1:
                    v1->mUnk_04 = 8;
                    v1->mUnk_06 = 0;
                    break;
            }
            break;
        case 4:
            if (data_02159e64->mUnk_a4 == 0) {
                return;
            }
            switch (data_02159e64->mUnk_9a) {
                case 0:
                    func_020d0f88(v1->mUnk_2c);
                    if (func_020d128c() != 0) {
                        v1->mUnk_04 = 5;
                        v1->mUnk_06 = 0;
                        func_020d2c64(1, 0x835, (s32(*)()) 1, 0, 0);
                        func_0208ff8c(0x43);
                        func_020d084c(0, 0, 0);
                        func_020d08e8();
                        func_020d0c6c(0, 0, 0, 1);
                    } else {
                        v1->mUnk_04 = 9;
                        v1->mUnk_06 = 0;
                        func_020d2c64(1, 0x838, 0, 0, 0);
                    }
                    break;
                case 1:
                    v1->mUnk_04 = 8;
                    v1->mUnk_06 = 0;
                    break;
            }
            break;
        case 5:
            if (func_020d08b8() == 0) {
                return;
            }
            v1->mUnk_04 = 6;
            v1->mUnk_06 = 0;
            func_020d0718();
            func_020d0928(1);
            break;
        case 6:
            if (func_020d08b8() == 0) {
                return;
            }
            if (func_020d10ac() != 0) {
                v1->mUnk_04 = 10;
                v1->mUnk_06 = 0;
                func_020d2c38();
                func_0208ff28(0x43, 0x1e);
            } else {
                v1->mUnk_04 = 7;
                v1->mUnk_06 = 0;
                func_020d087c(0, 0, 0);
                func_020d08e8();
                func_020d0c6c(0, 0, 0, 1);
            }
            break;
        case 7:
            if (func_020d08b8() == 0) {
                return;
            }
            v1->mUnk_04 = 10;
            v1->mUnk_06 = 0;
            func_020d2c38();
            func_0208ff28(0x43, 0x1e);
            break;
        case 8: {
            s32 v2;

            v2 = func_020db208(v1);
            if (func_020d128c() != 0) {
                if (v2 != 0) {
                    v1->mUnk_04 = 10;
                    v1->mUnk_06 = 0;
                    return;
                }
                v1->mUnk_04 = 11;
                v1->mUnk_06 = 0;
                func_020d2c64(0, 0x4ba, 0, 0, 0);
            } else {
                v1->mUnk_04 = 9;
                v1->mUnk_06 = 0;
                func_020d2c64(1, 0x838, 0, 0, 0);
            }
            break;
        }
        case 11:
            v1->mUnk_06++;
            if (v1->mUnk_06 < 0xf0) {
                return;
            }
            v1->mUnk_04 = 12;
            v1->mUnk_06 = 0;
            func_020d2c64(0, 0x4bb, 0, 0, 0);
            break;
        case 12:
            if (data_02159e64->mUnk_a4 == 0) {
                return;
            }
            if (v1->mUnk_0c != 0) {
                func_020d0f88(v1->mUnk_2c);
                if (func_020d128c() != 0) {
                    v1->mUnk_04 = 5;
                    v1->mUnk_06 = 0;
                    func_020d2c64(1, 0x835, (s32(*)()) 1, 0, 0);
                    func_0208ff8c(0x43);
                    func_020d084c(0, 0, 0);
                    func_020d08e8();
                    func_020d0c6c(0, 0, 0, 1);
                } else {
                    v1->mUnk_04 = 9;
                    v1->mUnk_06 = 0;
                    func_020d2c64(1, 0x838, 0, 0, 0);
                }
            } else {
                v1->mUnk_04 = 6;
                v1->mUnk_06 = 0;
                func_020d19f0(1);
                func_020d2c64(1, 0x835, (s32(*)()) 1, 0, 0);
                func_0208ff8c(0x43);
                func_020d0928(1);
            }
            break;
        case 10:
            func_020db09c(v1);
            break;
        case 13:
            if (func_020cec94() == 0) {
                v1->mUnk_04 = 17;
                v1->mUnk_06 = 0;
                return;
            }
            v1->mUnk_04 = 14;
            v1->mUnk_06 = 0;
            func_020d2c64(1, 0x836, 0, 0, 0);
            break;
        case 14:
            func_020dafd8(v1);
            break;
        case 15:
            if (data_02159e64->mUnk_a4 != 0) {
                v1->mUnk_04 = 17;
                v1->mUnk_06 = 0;
            }
            break;
        case 16:
            func_020c0b00();
            data_02159e10.mUnk_02 = 1;
            v1->mUnk_04 = 17;
            v1->mUnk_06 = 0;
            break;
        case 17:
            v1->mUnk_04 = 18;
            v1->mUnk_06 = 0;
            v1->mUnk_08 = 1;
            break;
        case 18:
            break;
    }
}
