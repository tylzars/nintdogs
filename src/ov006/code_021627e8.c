#include "ov006/code_021627e8.h"
#include "ov006/code_02161f1c.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021625d0.h"
#include "animation_lookup.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_0205ece8.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_0206b374.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0208f0e4.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"
#include "main/code_020c729c.h"
#include "main/code_020c78f4.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d73dc.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02160a3c.h"
#include "ov006/code_021613b4.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_02162b8c.h"

char *data_ov006_02163ff0 = "NAG";

s32 func_ov006_021627e8(s32 *a0) {
    void *v1;
    s16 v2;
    s16 v6;
    u32 v9;

    v1 = func_020038a8(a0, 0x158);
    data_ov006_02164260 = v1;
    *(s32 *) (v1) = (s32) a0;
    func_020c9f18((u8 *) data_ov006_02164260 + 4);
    data_ov006_02164260->mUnk_28 = func_020c78f4(a0, data_ov006_02163ff0, (u8 *) "/AgilityObj/Obj.narc");
    for (v2 = 0; v2 < 5; v2++) {
        struct Unkov006_021627e8Z b4 = {{1, 2, 3, 4, 5}};

        for (v6 = 0; v6 < 0xf; v6++) {
            ((void *(*) [15]) data_ov006_02164260->mUnk_2c)[v2][v6] = 0;
        }
        v9 = b4.mUnk_00[v2];
        for (v6 = 0; v6 < data_0214da7c->mUnk_20[v9].mUnk_02; v6++) {
            ((void *(*) [15]) data_ov006_02164260->mUnk_2c)[v2][v6] = func_020038a8(a0, 0x30);
            switch (v2) {
                case 0:
                    func_ov006_02160774(
                        (struct Unkov006_02160774_109 *) ((void *(*) [15]) data_ov006_02164260->mUnk_2c)[v2][v6], a0,
                        func_0200c488(v9, v6));
                    break;
                case 1:
                    func_ov006_021610a8(
                        (struct Unkov006_02160774_109 *) ((void *(*) [15]) data_ov006_02164260->mUnk_2c)[v2][v6], a0,
                        func_0200c488(v9, v6));
                    break;
                case 2:
                    func_ov006_021625d0(
                        (struct Unkov006_02160774_109 *) ((void *(*) [15]) data_ov006_02164260->mUnk_2c)[v2][v6], a0,
                        func_0200c488(v9, v6));
                    break;
                case 3:
                    func_ov006_02161858(
                        (struct Unkov006_02160774_109 *) ((void *(*) [15]) data_ov006_02164260->mUnk_2c)[v2][v6], a0,
                        func_0200c488(v9, v6), v6);
                    break;
                case 4:
                    func_ov006_021622ec(
                        (struct Unkov006_02160774_109 *) ((void *(*) [15]) data_ov006_02164260->mUnk_2c)[v2][v6], a0,
                        func_0200c488(v9, v6));
                    break;
            }
        }
    }
    return (s32) data_ov006_02164260;
}
