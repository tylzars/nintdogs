#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02027884.h"
#include "code_0203de80.h"
#include "code_02044898.h"
#include "code_020681f8.h"
#include "code_02089a4c.h"
#include "code_0208a664.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020aa73c.h"
#include "code_020ad4c8.h"
#include "code_020af390.h"
#include "code_020c27d0.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"
#include "itcm/code_01ffde40.h"
#include "main/code_0208ad24.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_0210b39c.h"
#include "main/code_0210d5dc.h"
#include "main/code_0210f74c.h"
#include "main/code_0211078c.h"
#include "main/code_021112e8.h"
#include "main/code_0211194c.h"
#include "main/code_02111e28.h"
#include "main/code_02111ea4.h"
#include "main/code_02112af0.h"
#include "main/code_02113760.h"
#include "main/code_02114198.h"
#include "main/code_02114048.h"
#include "main/code_021143e8.h"
#include "main/code_02114674.h"
#include "main/code_02116be0.h"
#include "main/code_02117310.h"
#include "main/code_0211789c.h"
#include "main/code_02117fdc.h"
#include "main/code_0211800c.h"
#include "main/code_02118a30.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_021247cc.h"
#include "main/code_02124a64.h"
#include "ov005/code_02163474.h"
#include "ov005/code_02164100.h"
#include "ov005/code_02164b18.h"
#include "ov005/code_02164d60.h"

enum func_020a7400_inline_enum { func_020a7400_inline_enum_0, func_020a7400_inline_enum_1 };

void func_020a6df8(s16 a0) {
    s32 v1;
    s16 v2;
    struct Unk02159e0c *v3;
    struct Unk021249c8 *v4;
    s32 v5;
    struct Unk021555f8B *v6;
    s32 v8;
    struct Unk02159e0c *v9;
    s32 v12;
    s32 (*v13)();
    s32 v14;
    s16 v16;
    s32 v15;
    s32 v18;
    struct Unk021249c8 *v19;

    switch (data_021555f8->mUnk_22) {
        case 0x45:
            v1 = 7;
            break;
        default:
            v1 = 1;
            break;
    }
    v2 = 0;
    if (v1 > 0) {
        do {
            v3 = data_021555f8->mUnk_28;
            v4 = v3->mUnk_1a8[v2].mUnk_08;
            v5 = func_020c8354(v3, v2);
            v2++;
            v4->mUnk_1ec = v5;
        } while (v2 < v1);
    }
    v6 = data_021555f8;
    if (v6->mUnk_34 != 0) {
        v6->mUnk_34(v6->mUnk_28);
        return;
    }
    v8 = v6->mUnk_22;
    v9 = v6->mUnk_28;
    {
        s32 (*b0[117])() = {(s32(*)()) func_021145d4,
                            (s32(*)()) func_021136a0,
                            (s32(*)()) func_02114534,
                            (s32(*)()) func_0211c790,
                            (s32(*)()) func_02119904,
                            (s32(*)()) func_02119890,
                            (s32(*)()) func_0211981c,
                            (s32(*)()) func_021197a8,
                            (s32(*)()) func_02119734,
                            (s32(*)()) func_02119ad4,
                            (s32(*)()) func_02119a60,
                            (s32(*)()) func_021199ec,
                            (s32(*)()) func_02119978,
                            (s32(*)()) func_021196c0,
                            (s32(*)()) func_0211964c,
                            (s32(*)()) func_021195d8,
                            (s32(*)()) func_02119564,
                            (s32(*)()) func_021194f0,
                            (s32(*)()) func_0211947c,
                            (s32(*)()) func_02119408,
                            (s32(*)()) func_02119394,
                            (s32(*)()) func_02119320,
                            (s32(*)()) func_021192ac,
                            (s32(*)()) func_02119238,
                            (s32(*)()) func_021191c4,
                            (s32(*)()) func_02119150,
                            (s32(*)()) func_021190dc,
                            (s32(*)()) func_02119068,
                            (s32(*)()) func_02118ff4,
                            (s32(*)()) func_020c4394,
                            (s32(*)()) func_020c4320,
                            (s32(*)()) func_020c42ac,
                            (s32(*)()) func_020c4238,
                            (s32(*)()) func_020ade6c,
                            (s32(*)()) func_020adde4,
                            (s32(*)()) func_020add5c,
                            (s32(*)()) func_020adcd4,
                            (s32(*)()) func_020adc4c,
                            (s32(*)()) func_020adbc4,
                            (s32(*)()) func_020adb3c,
                            (s32(*)()) func_020adab4,
                            (s32(*)()) func_020ada2c,
                            (s32(*)()) func_020ad9a4,
                            (s32(*)()) func_020ad91c,
                            (s32(*)()) func_020ad894,
                            (s32(*)()) func_020ad80c,
                            (s32(*)()) func_020ad784,
                            (s32(*)()) func_020ad6fc,
                            (s32(*)()) func_020aaa80,
                            (s32(*)()) func_0210dd34,
                            (s32(*)()) func_02111844,
                            (s32(*)()) func_02118ea4,
                            (s32(*)()) func_02118e7c,
                            0,
                            0,
                            0,
                            0,
                            0,
                            (s32(*)()) func_02111e28,
                            (s32(*)()) func_02111dac,
                            0,
                            0,
                            (s32(*)()) func_ov005_021654c0,
                            (s32(*)()) func_ov005_021654b0,
                            (s32(*)()) func_0210fe80,
                            (s32(*)()) func_0210fe70,
                            (s32(*)()) func_0210fe60,
                            (s32(*)()) func_02110950,
                            (s32(*)()) func_02110940,
                            0,
                            (s32(*)()) func_02117fdc,
                            (s32(*)()) func_02117fac,
                            (s32(*)()) func_02117f7c,
                            (s32(*)()) func_02117f4c,
                            (s32(*)()) func_02117f1c,
                            (s32(*)()) func_0210c79c,
                            0,
                            (s32(*)()) func_020c4abc,
                            (s32(*)()) func_020af390,
                            (s32(*)()) func_02113e44,
                            (s32(*)()) func_021172dc,
                            (s32(*)()) func_021172a8,
                            (s32(*)()) func_02117274,
                            (s32(*)()) func_02117240,
                            (s32(*)()) func_0211720c,
                            (s32(*)()) func_021171d8,
                            (s32(*)()) func_021171a4,
                            (s32(*)()) func_02117170,
                            (s32(*)()) func_0211713c,
                            (s32(*)()) func_02117108,
                            (s32(*)()) func_021170d4,
                            (s32(*)()) func_021170a0,
                            (s32(*)()) func_0211706c,
                            (s32(*)()) func_02117038,
                            (s32(*)()) func_02117004,
                            (s32(*)()) func_02116fd0,
                            (s32(*)()) func_02116f9c,
                            (s32(*)()) func_02116f68,
                            (s32(*)()) func_02116f34,
                            (s32(*)()) func_02116f00,
                            (s32(*)()) func_02116ecc,
                            0,
                            0,
                            0,
                            0,
                            0,
                            0,
                            (s32(*)()) func_021131a4,
                            (s32(*)()) func_02113194,
                            (s32(*)()) func_02113184,
                            (s32(*)()) func_ov005_02164024,
                            (s32(*)()) func_ov005_02164a3c,
                            (s32(*)()) func_020c2a4c,
                            (s32(*)()) func_020c2a3c,
                            (s32(*)()) func_02124c80,
                            (s32(*)()) func_02124bf0,
                            (s32(*)()) func_02124b60};

        v12 = v8 - 0x4f;
        v13 = b0[v8];
    }
    switch (v12) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
            v14 = 0;
            break;
        default:
            v14 = 1;
            break;
    }
    if (v14 != 0) {
        func_020a6ff8(v9, v13);
        return;
    }
    switch (v8) {
        case 0x45:
            v15 = 7;
            break;
        default:
            v15 = 1;
            break;
    }
    v16 = 0;
    if (v15 <= 0) {
        return;
    }
    v18 = 0;
    do {
        v19 = v9->mUnk_1a8[v16].mUnk_08;
        v13(v19, v9->mUnk_28);
        v19->mUnk_8c.mUnk_10 = v18;
        v19->mUnk_88 = data_021555f8->mUnk_20;
        v16++;
        data_021555f8->mUnk_04[data_021555f8->mUnk_20] = v19;
        data_021555f8->mUnk_20++;
    } while (v16 < v15);
}

s32 func_020a6d78(s32 a0) {
    switch (a0) {
        case 0x6b:
        case 0x6c:
        case 0x6d:
            return 1;
        case 0x45:
            return 2;
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
            return 3;
        default:
            return 0;
    }
}
