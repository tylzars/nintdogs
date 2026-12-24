#include "main/code_020ff0dc.h"
#include "main/code_020fe530.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d7c.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209ea14.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fc67c.h"
#include "main/code_020fcfac.h"
#include "main/code_020fda08.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "main/data_02146408.h"

u8 *data_021456a4[10] = {(u8 *) "og0", (u8 *) "og1", (u8 *) "og2", (u8 *) "og3", (u8 *) "og4",
                         (u8 *) "og5", (u8 *) "og6", (u8 *) "og7", (u8 *) "og8", (u8 *) "og9"};

NNSG2dBinaryFileHeader *func_020ff0dc(s32 a0, u8 *a1) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    s32 v3;
    u8 b0[68];

    v1 = 0;
    if (*a1 == 0) {
        return v1;
    }
    if (a0 == 0) {
        v1 = func_020c7790(a1);
    } else if (data_0215a028->mUnk_00) {
        for (v3 = 0; v3 < 10; v3++) {
            if ((void *) (&data_0215a028->mUnk_08)[v3].mUnk_00 == (void *) a0) {
                func_0205ece8(b0, 0x40, "%s:%s", data_021456a4[v3], a1);
                v2 = func_0207e0d0(b0);
                if (v2) {
                    return v2;
                }
            }
        }
    }
    return v1;
}
