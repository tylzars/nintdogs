#include "main/code_020d7678.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0201d674.h"
#include "code_02041bfc.h"
#include "code_02043418.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c729c.h"
#include "main/code_020c78f4.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d21e4.h"
#include "main/code_020d6808.h"
#include "main/code_020d73dc.h"
#include "main/code_020d7d24.h"
#include "main/code_020d8594.h"
#include "main/code_02111e28.h"
#include "main/code_02111ea4.h"
#include "main/code_02115084.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_0211dae4.h"
#include "main/code_0211e104.h"
#include "ov003/code_02162568.h"
#include "ov004/code_0216c0c4.h"
#include "ov005/code_021627bc.h"
#include "ov006/code_02161f1c.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "ov006/code_02162b8c.h"
#include "main/data_02130fb0.h"

void *func_020d7678(void *a0) {
    s32 v1;
    s16 v2;
    struct Unk020d9938C *v3;
    s32 v4;
    struct Unk0200cf88 *v6;
    struct Unk0207d42cB **v5;
    struct Unk02159e7cB *v7;
    s32 v8;
    s32 v9;
    void *v10;
    struct Unk0207d42cB **v11;
    struct Unk020ca4f4 *v12;
    s32 *v13;
    s32 v14;
    struct Unk020ca4f4 *v15;
    s32 v16;
    struct Unk020c90bc b0;

    func_020c9304(a0);
    func_020c9250(a0, 4);
    func_020c9220(0, 0, 0xa);
    if (data_02159e7c->mUnk_00 == 8) {
        func_020c9220(1, 0xa, 2);
        func_020c9220(2, 0xd, 0x32);
        func_020c9220(3, 0x3f, 1);
    } else {
        func_020c9220(1, 0xa, 0x14);
        func_020c9220(2, 0x1e, 0x14);
        func_020c9220(3, 0x3e, 2);
    }
    func_020c91a8(a0, func_020c6df0(a0));
    func_020c9180(a0, func_020c6d78(a0));
    func_020d8a40(a0, data_02159e7c->mUnk_04, data_02159e74->mUnk_00);
    func_020d7d24(a0, data_02159e78->mUnk_06, data_02159e74->mUnk_00);
    if (data_02159e78->mUnk_06 == 0x18) {
        if (data_02159e7c->mUnk_00 == 0xc) {
            func_0211dae4(a0, data_02159e80->mUnk_00);
        } else {
            func_0211dae4(a0, 8);
        }
    }
    func_020c81b8(a0, func_020d8e00());
    func_0204386c(a0);
    func_020a6854(a0);
    func_02115658(a0);
    v1 = data_02159e7c->mUnk_00;
    switch (v1) {
        case 9:
            func_ov004_0216ca44(a0);
            func_ov004_0216c85c(a0);
            func_ov004_0216c814(data_02159ea8->mUnk_02);
            func_ov004_0216c7e8(-1);
            if (data_02159ea8->mUnk_00 != 0) {
                func_ov004_0216c78c();
            } else {
                func_ov004_0216c680();
            }
            break;
        case 0xc:
            func_ov004_0216ca44(a0);
            func_ov004_0216c85c(a0);
            func_ov004_0216c814(data_02159ea8->mUnk_02);
            v2 = 0;
            v3 = &data_02159e7c->mUnk_20;
            do {
                v4 = v3->mUnk_00;
                if ((v4 & 1) != 0 && (v4 & 2) != 0) {
                    func_ov004_0216c7e8(v2);
                    break;
                }
                v2++;
                v3++;
            } while (v2 < 3);
            func_ov004_0216c680();
            break;
    }
    if (data_02159e7c->mUnk_00 == 8) {
        func_ov005_02162d60(a0);
    }
    if (data_02159e7c->mUnk_00 == 3) {
        data_02159e74->mUnk_14 = func_ov006_021627e8(a0);
        func_ov006_0216341c(a0);
    }
    func_02112170(*(s16 *) ((u8 *) data_02130fb0 + data_02159e78->mUnk_06 * 0x1c + 0x1a));
    func_020c9154(&b0);
    b0.mUnk_04 = (struct Unk021249c8 * (*) ()) func_020a5ee4;
    b0.mUnk_00 = 3;
    b0.mUnk_08 = (struct Unk021249c8 * (*) ()) func_02112180;
    v5 = func_02003558(a0);
    v6 = func_020c90bc(v5, &b0);
    if ((data_02159e7c->mUnk_00 & 0x4000) != 0) {
        *(u16 *) (func_020ca604(v6) + 0x24) = 1;
    }
    v7 = data_02159e7c;
    v8 = v7->mUnk_00;
    switch (v8) {
        case 0xc000:
            func_020a5de0(5);
            break;
        case 1:
            func_020a5de0(7);
            break;
        case 0x8003:
            func_020a5de0(8);
            break;
        case 0xc002:
            v9 = v7->mUnk_04;
            switch (v9) {
                case 1:
                    func_020a5de0(6);
                    break;
                case 2:
                    func_020a5de0(9);
                    break;
                case 3:
                    if (data_02159e78->mUnk_06 == 0x12) {
                        func_020a5de0(0xd);
                    } else {
                        func_020a5de0(0xc);
                    }
                    break;
            }
            break;
        case 2:
            func_020a5de0(1);
            break;
        case 3:
            if (data_02159e74->mUnk_00 == 0) {
                func_020a5de0(0xb);
            } else {
                func_020a5de0(0xa);
            }
            break;
        case 4:
            func_020a5de0(0xe);
            break;
        case 7:
        case 9:
            func_020a5de0(0xf);
            break;
        case 0xc:
            func_020a5de0(0x10);
            break;
        case 8:
            func_020a5de0(0x11);
            break;
        case 0x10:
            func_020a5de0(0x12);
            break;
        case 0x11:
            func_020a5de0(3);
            break;
        case 0xe:
            func_020a5de0(2);
            break;
        case 0xd:
            func_020a5de0(1);
            break;
        case 0x8005:
            func_020a5de0(4);
            break;
        default:
            func_020a5de0(0);
            break;
    }
    data_02159ea0->mUnk_0c = (s32) func_020ca5ec(v6, 0);
    func_020034bc(v5);
    func_02043794();
    v10 = func_02003558(a0);
    func_020437e0(v10);
    func_020034bc(v10);
    v11 = func_02003558(a0);
    func_020d890c(v11);
    func_020034bc(v11);
    func_020ca2ec();
    v12 = func_020ca5d4(v6, 0);
    func_02042120(a0, v12);
    v13 = (s32 *) func_02003558(a0);
    func_020d8674(v13, v12);
    func_020034bc(v13);
    if (func_0211e104() != 0) {
        func_0211ced0(v6);
    }
    func_020436d8(v6);
    func_020a67f8(v6);
    func_02115624(v6);
    v14 = *(&data_02143c58) == 0x16 ? func_ov004_0216cadc() != 0 : 0;
    if (v14 != 0) {
        func_ov004_0216c840(v6);
    }
    v15 = func_020c9f38(a0);
    func_020ca670(v6, v15);
    func_02041ffc(a0, v15);
    if (data_02159e74->mUnk_14 != 0) {
        func_ov006_0216278c(v6);
    }
    v16 = *(&data_02143c58) == 0x17 ? func_ov005_02162f64() != 0 : 0;
    if (v16 != 0) {
        func_ov003_02162d34(v6);
    }
    return v6;
}
