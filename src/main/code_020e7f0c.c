#include "main/code_020e7f0c.h"
#include "main/code_020e8aac.h"
#include "main/code_020e807c.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02027884.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_0208fda4.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020042d8.h"
#include "main/code_020c729c.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d44f4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d8594.h"
#include "main/code_020d921c.h"
#include "main/code_020d9d10.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020de5c8.h"
#include "main/code_020dedf8.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e7324.h"
#include "main/code_020e7b6c.h"
#include "main/code_020ec1ec.h"
#include "main/code_020efccc.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"

void func_020e7f0c(void) {
    void *v1;
    struct Unk02004270Z *v2;
    struct Unk02159eacB *v3;
    struct Unk020068b4Z b4;

    v1 = func_02002e48(func_02002e50());
    b4.mUnk_00 = 0xff;
    b4.mUnk_02 = 0;
    func_020068b4(v1, &b4);
    func_020068b0(v1, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020c77e0(v1, 0);
    func_020cbea0(v1, 1);
    if (func_02088fa4() != 0) {
        func_020d1164(v1, 3, 0);
    }
    v2 = func_020e807c(v1);
    func_020075b8(v1);
    v3 = func_020038a8(v1, 0x10);
    v3->mUnk_00 = 0;
    v3->mUnk_02 = 0;
    v3->mUnk_04 = 0;
    v3->mUnk_08 = 0;
    v3->mUnk_0c = data_02131644[0];
    data_02159eac = v3;
    func_020042d8(v2);
    func_020d44f4();
    if (func_020d128c() != 0) {
        func_020d2c64(0, 0x4b1, 0, 0, 0);
        func_0208ff8c(0x43);
    } else {
        data_02159eac->mUnk_00 = 1;
        data_02159eac->mUnk_02 = 0;
        func_020d2c64(1, 0x838, 0, 0, 0);
    }
    func_020058f0();
}

const u8 data_02131644[8] = "FEEL MIE";
