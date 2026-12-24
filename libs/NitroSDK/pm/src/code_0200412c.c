#include "code_0200412c.h"
#include "code_0200347c.h"
#include "code_02068d10.h"
#include "code_0206a91c.h"
#include "tick_counter_and_alarm_init.h"

struct Unk02004270Z **func_02004270(void) {
    data_0214cd98->mUnk_c0 = 0;
    func_02068e78();
    func_02068e64();
    func_02068e40();
    func_02068e1c();
    func_02068e08();
    func_02068df4();
    func_02068de0();
    func_02068da4();
    func_02068d90();
    func_02068d68();
    func_02068d40();
    func_02068dcc();
    func_02068db8();
    data_0214cd98 = 0;
    return &data_0214cd98;
}

s32 func_02004170(s32 a0) {
    s32 v1;
    struct Unk02004270Z *v2;
    s64 v3;
    struct Unk02004270Z *v4;
    struct Unk02004270Z *v5;
    s64 v6;
    s64 v7;
    struct Unk02004270Z *v8;
    s64 v9;
    s64 v10;
    s32 v11;

    v1 = a0;
    do {
        v2 = data_0214cd98;
        v2->mUnk_c4 = OS_GetTick();
        if (v2->mUnk_0a == 1) {
            G3X_Reset();
        }
        (*(struct Unk02004170Y *) &data_02134f5c).mUnk_00();
        func_02003fa4();
        (*(struct Unk02004170Y *) &data_02134f5c).mUnk_0c();
        v3 = OS_GetTick();
        v4 = data_0214cd98;
        v4->mUnk_28 = v4->mUnk_28 + 1;
        v5 = data_0214cd98;
        v6 = (v3 - v5->mUnk_cc);
        v7 = v6 * 0xfa00;
        v5->mUnk_d8 = _ll_udiv(v7, 0x82ea, 0);
        v8 = data_0214cd98;
        v9 = (v3 - v8->mUnk_c4);
        v10 = v9 * 0xfa00;
        v11 = _ll_udiv(v10, 0x82ea, 0);
        v1--;
        v8->mUnk_dc = v11;
    } while (v1 > 0);
    return v11;
}

// non-matching: size, frame: 4 bytes larger (0x48 vs 0x44); 13 words differ (first +0x0)
s32 func_0200412c(void) {
    s32 v1;
    s64 v2;
    s32 v3;

    v1 = *(s32 *) ((u8 *) &data_0214cd98);
    v2 = OS_GetTick();
    *(s64 *) ((u8 *) v1 + 0xc4) = v2;
    if (*(u16 *) ((u8 *) v1 + 0xa) == 1) {
        G3X_Reset();
    }
    return ((s32(*)()) * (s32 *) ((u8 *) &data_02134f5c))(v3);
}
