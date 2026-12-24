#include "main/code_021024a8.h"
#include "main/code_021018d0.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_020239a4.h"
#include "code_02026bfc.h"
#include "code_02044898.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020a60fc.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "main/code_02100dd8.h"

#pragma explicit_zero_data off

static inline void func_021024a8_inline(struct Unk020fbf44B *a0, s32 a1) {
    s32 v1;

    for (v1 = 0; v1 < 0x80; v1++) {
        a0->mUnk_04 = a1;
        a0++;
    }
}

void func_021024a8(void) {
    func_021024a8_inline(((struct Unk020fbf44B(*)[0x80]) data_02159eb4->mUnk_283c)[1], 1);
    func_021024a8_inline(((struct Unk020fbf44B(*)[0x80]) data_02159eb4->mUnk_283c)[0], 1);
    func_021024a8_inline(((struct Unk020fbf44B(*)[0x80]) data_02159eb4->mUnk_283c)[3], 1);
    func_021024a8_inline(((struct Unk020fbf44B(*)[0x80]) data_02159eb4->mUnk_283c)[2], 2);
}
