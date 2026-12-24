#include "main/code_020eeffc.h"
#include "main/code_020ee564.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0206cbc4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f6cd8.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_021018d0.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "vram_transfer_queue.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_02106454.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_020efccc.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020ef118.h"
#include "main/code_020ef7b8.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02103da8.h"
#include "main/code_02104380.h"
#include "main/code_0211ae24.h"
#include "main/code_0211b514.h"
#include "main/code_0211becc.h"
#include "main/code_0211f270.h"
#include "main/code_0211fe38.h"
#include "main/code_02120804.h"
#include "main/code_0212101c.h"
#include "main/code_02121b24.h"
#include "main/code_02121608.h"
#include "main/code_021228f4.h"
#include "main/code_02124520.h"
#include "main/code_0209e17c.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_0209be34.h"
#include "code_0209ef38.h"
#include "code_0209f674.h"
#include "code_020a16b8.h"
#include "code_020a2184.h"
#include "main/code_020a322c.h"
#include "main/code_02121e38.h"
#include "code_020a42e4.h"
#include "code_020a479c.h"
#include "code_020a4f9c.h"
#include "code_020a5334.h"
#include "main/code_02109b54.h"
#include "main/code_0210a4f4.h"
#include "main/code_02109f60.h"
#include "main/code_020f66a4.h"
#include "main/code_0210a7a4.h"
#include "main/code_0210b1c0.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020fda08.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "main/data_02145ac8.h"

u8 data_02144904[20] = "/ht_map_bg_00.NCLR";
u8 data_02144918[20] = "/ht_map_bg_00.NCGR";
u8 data_02144930[20] = "/ht_map_bg_00.NSCR";

void func_020ef114(void) {}

void func_020ef110(void) {}

void func_020ef098(s32 *a0) {
    *a0 = 0;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 3;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 0;
    func_020ed458(0x2b, data_02144904, data_02144918, (u8 *) "", data_02144930);
    func_020f4b0c();
    func_02003d80(0x10);
}

void func_020ef060(s32 *a0) {
    *a0 = *a0 + 1;
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_020ef03c(s32 *a0) {
    func_02101fd8();
    *a0 = 0;
    func_02003c00(0x10);
}

void func_020eeffc(s32 *a0) {
    *a0 = *a0 + 1;
    if (func_02003a34()) {
        data_02159eb4->mUnk_4868 = 1;
    }
}

enum func_020eefc0_inline_enum { func_020eefc0_inline_enum_0, func_020eefc0_inline_enum_1 };

struct Unk020ee564C {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ struct Unk020fbde0 *mUnk_08;
    /* 00c */ void *mUnk_0c;
    /* 010 */ u8 pad_10[0x38];
    /* 048 */ struct Unk020ee564B mUnk_48[18];
    /* 288 */ u8 pad_288[0xc];
};
