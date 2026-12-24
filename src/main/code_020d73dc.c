#include "main/code_020d73dc.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_0203de80.h"
#include "code_02041bfc.h"
#include "code_0206b374.h"
#include "code_02076b9c.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "main/code_020a2428.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c729c.h"
#include "main/code_020c78f4.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d4d94.h"
#include "main/code_020d6808.h"
#include "main/code_020d8594.h"
#include "main/code_020db09c.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e2a94.h"
#include "main/code_020e3708.h"
#include "main/code_020e410c.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_02111e28.h"
#include "main/code_02111ea4.h"
#include "main/code_02115084.h"
#include "main/code_0211d8f4.h"
#include "main/code_0211e104.h"
#include "ov004/code_0216279c.h"
#include "ov004/code_0216c0c4.h"
#include "ov005/code_021627bc.h"
#include "ov006/code_02161f1c.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "ov006/code_02162b8c.h"

void func_020d73dc(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk02159e7cB *v4;

    if ((data_02159e7c->mUnk_00 & 0x8000) == 0) {
        func_020c6678();
    }
    func_02111f90();
    func_020d2c10();
    func_020a5ec8();
    if (data_02159e74->mUnk_14 != 0) {
        func_ov006_02163408();
        func_ov006_021627a8();
    }
    v1 = data_02143c58 == 0x17 ? func_ov005_02162f64() != 0 : 0;
    if (v1 != 0) {
        func_ov005_02162d4c();
    }
    v2 = data_02143c58 == 0x16 ? func_ov004_0216cadc() != 0 : 0;
    if (v2 != 0) {
        func_ov004_0216ca30();
    }
    func_02115630();
    func_020a6818();
    func_020dcbdc();
    func_02041de0();
    func_020c81a4();
    if (func_0211e104() != 0) {
        func_0211da1c();
    }
    func_020d8a2c();
    if (func_0211e120() != 0) {
        func_ov004_0216279c();
    }
    if (data_02159eb4) {
        func_020ed790();
    }
    func_020e2db8();
    func_020cbd60();
    func_020c7740();
    v3 = data_02159e7c->mUnk_00;
    switch (v3) {
        case 6:
            func_020d1bc4(0, 0, 0);
            func_020d08e8();
            func_020d0c6c(0, 0, 0, 1);
            func_020d08c8();
            break;
        case 7:
            if (data_02159e74->mUnk_04->mUnk_18 != 0xc) {
                func_020d1bc4(0, 0, 0);
                func_020d08e8();
                func_020d0c6c(0, 0, 0, 1);
                func_020d08c8();
            }
            break;
        case 1:
        case 3:
        case 4:
            if (data_02159e74->mUnk_00 != 0) {
                func_020d1bc4(0, 0, 0);
                func_020d1bc4(1, (u16) data_02159e7c->mUnk_0e, 0);
                func_020d08e8();
                func_020d0c6c(1, (u16) data_02159e7c->mUnk_0e, 0, 1);
                func_020d0c6c(0, 0, 0, 1);
                func_020d08c8();
            }
            break;
    }
    func_020d08ac();
    func_020c92d8();
    func_020d56f0();
    func_020dbab8();
    func_020e3c5c();
    func_020075a4();
    func_02006894();
    func_02003498();
    v4 = data_02159e7c;
    data_02159e74 = 0;
    if (v4->mUnk_02 == 0xffff) {
        return;
    }
    func_020d2aa8();
}
