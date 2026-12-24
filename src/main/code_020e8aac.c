#include "main/code_020e8aac.h"
#include "main/code_020e7f0c.h"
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

struct Unk02159eb0B *data_02159eb0;

s32 func_020e8aac(struct Unk020e8aac *a0) {
    struct Unk02159eb0B *v1;
    enum { func_020e8aac_enum } v3;
    s32 v2;
    u8 b0[28];
    struct Unk020d9440 b28;

    func_020d9440(&b28);
    v1 = func_020038a8(func_02002e48(func_02002e50()), 0x2610);
    func_020e559c(v1);
    v3 = (s32) &v1->mUnk_260c;
    v1->mUnk_260c.mUnk_00 = -1;
    ((struct Unk020e85f4B *) v3)->mUnk_02 = -1;
    data_02159eb0 = v1;
    if (func_020cf6d4() != 0) {
        func_020d93e0(a0->mUnk_06);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, &b28);
    }
    if (data_02159e10.mUnk_02 != 0) {
        func_02002fc0((struct Unk02002e48 *) b0, func_020ec9bc);
        func_02002e60(b0, 0);
    }
    func_020d9380(a0->mUnk_06);
    func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
    v2 = func_02002e60(b0, &b28);
    if (v2 == 0xc) {
        func_020d9018(a0->mUnk_06, data_02159eb0);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, &b28);
    }
    data_02159eb0 = 0;
    return v2;
}
