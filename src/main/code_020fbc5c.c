#include "main/code_020fbc5c.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_02085c58.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "code_0209d0ac.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"

struct Unk02144f7cB data_021450cc = {(s32(*)()) func_020fbca0, (s32(*)()) func_020fbc9c, (s32(*)()) func_020fbc98,
                                     (s32(*)()) func_020fbc94, (s32(*)()) func_020fbc90, (s32(*)()) func_020fbc78,
                                     (s32(*)()) func_020fbc74, (s32(*)()) func_020fbc5c};

void func_020fc27c(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct RTCTime *v5;
    u16 v3;
    u16 v2;
    u32 v1;
    u16 v4;

    v1 = (((u32) data_0214d750->mUnk_2c.mHour % 12) << 16) / 12;
    v5 = &data_0214d750->mUnk_2c;
    v3 = (((u32) v5->mSecond << 16) / 60);
    v2 = (((u32) v5->mMinute << 16) / 60);
    v4 = v2 / 12 + v1;
    if (a1 != 0xffff) {
        func_0210309c(a0, a1, -0x20, -0x20, 0x1000, 0x1000, v4, 0x1f, 1);
    }
    if (a2 != 0xffff) {
        func_0210309c(a0, a2, -0x20, -0x20, 0x1000, 0x1000, v2, 0x1e, 1);
    }
    if (a3 != 0xffff) {
        func_0210309c(a0, a3, -0x20, -0x20, 0x1000, 0x1000, v3, 0x1d, 1);
    }
}

s32 func_020fc0ec(Unk02085d14 *a0, struct Unk02006cb4 *a1, Unk02085e80 a2, Unk02085e80 a3, s32 a4, s32 a5, s32 a6,
                  s32 a7) {
    s32 v3;
    s32 v10;
    s32 v8;
    struct Unk020fc0ecY *v2;
    struct Unk020fc0ecW b4;
    s32 v6;
    s32 v4;
    s32 v7;
    struct Unk02102d24W *v9;

    v2 = GetLayoutEntry(a0, a4);
    v3 = v2->mUnk_00;
    v4 = v2->mUnk_01;
    if (v3 == 0) {
        v3 = 0x100;
    }
    v6 = func_02085ca0(a2, v3);
    v7 = func_02085c58(a3, v4);
    if (v6 >= 0x100 || v7 >= 0xc0 || v6 + v3 < 0 || v7 + v4 < 0) {
        return 0;
    }
    v8 = GetLayoutEntryRecordCount(a0, a4);
    v9 = GetLayoutEntryFirstRecord(a0, a4);
    for (v10 = 0; v10 < v8; v10++, v9++) {
        b4 = *(struct Unk020fc0ecW *) v9;
        b4.mUnk_04 = (b4.mUnk_04 & ~0x3ff) | (v9->mUnk_08 + a5);
        b4.mUnk_04 = (b4.mUnk_04 & ~0xc00) | a6 << 0xa;
        b4.mUnk_02 += v6;
        b4.mUnk_00 += v7;
        if (a1->mUnk_02 <= 0x78) {
            func_02006c64(a1, (struct Unk02006c64B *) &b4);
        }
    }
    return v8;
}

s32 func_020fbf44(void *a0, struct Unk020fbde0 *a1, void *a2, void *a3, s32 a4) {
    s32 v3;
    Unk02085e80 b0;
    s32 v2;
    struct Unk020fbf44B *v5;
    struct Unk020fbe04B *v4;
    s32 v1;
    struct Unk020fbf44B *v6;
    Unk02085e80 b2;

    v6 = a3;
    v1 = 0;
    if (a1 != 0) {
        v2 = a1->mUnk_06;
        v4 = &a1->mUnk_08[v2 - 1];
        for (v3 = 0; v3 < v2; v3++, v4--) {
            b0 = v4->mUnk_00;
            b2 = v4->mUnk_02;
            if (v6 != 0) {
                v5 = &v6[v2 - 1 - v3];
                if (v5->mUnk_00 == 0) {
                    continue;
                }
                b0.mUnk_00 += v5->mUnk_06 + v5->mUnk_0a;
                b2.mUnk_00 += v5->mUnk_08 + v5->mUnk_0c;
                v1 += func_020fc0ec(a0, a2, b0, b2, v4->mUnk_04, a4, v5->mUnk_04, 1);
            } else {
                v1 += func_020fc0ec(a0, a2, b0, b2, v4->mUnk_04, a4, 0, 1);
            }
        }
    }
    return v1;
}

s32 func_020fbe04(Unk02085d14 *a0, struct Unk020fbde0 *a1, void *a2, void *a3, s32 a4, s32 a5) {
    s32 v1;
    struct Unk020fbe04B *v2;
    struct Unk020fbf44B *v3;
    Unk02085e80 b0;
    Unk02085e80 b2;

    v1 = 0;
    if (a1 != 0) {
        v2 = a1->mUnk_08;
        b0 = v2[a5].mUnk_00;
        b2 = v2[a5].mUnk_02;
        v3 = a3;
        if (v3 != 0) {
            if (v3->mUnk_00 != 0) {
                b0.mUnk_00 = v3->mUnk_06 + v3->mUnk_0a;
                b2.mUnk_00 = v3->mUnk_08 + v3->mUnk_0c;
                v1 += func_020fc0ec(a0, a2, b0, b2, v2[a5].mUnk_04, a4, v3->mUnk_04, 1);
            }
        } else {
            v1 += func_020fc0ec(a0, a2, b0, b2, v2[a5].mUnk_04, a4, v1, 1);
        }
    }
    return v1;
}

void func_020fbde0(struct Unk020fbde0 *a0, struct Unk020fbf44B *a1, s32 a2) {
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_06;
    v2 = 0;
    if (v1 <= 0) {
        return;
    }
    do {
        v2++;
        a1->mUnk_00 = a2;
        a1++;
    } while (v2 < v1);
}

void func_020fbcb0(s32 a0, struct Unk020fbcb0 *a1) {
    s32 v1;

    a1->mUnk_04 = a0;
    v1 = a1->mUnk_04;
    if (v1 < 1) {
        return;
    }
    if (v1 > 4) {
        return;
    }
    switch (v1) {
        case 1:
            func_020ed370(0, (u8 *) "/dc_end.NCLR", (u8 *) "/dc_end_1st.NCGR", (u8 *) "/dc_end_1st_1.NSCR",
                          (u8 *) "/dc_end_1st_2.NSCR");
            return;
        case 2:
            func_020ed370(0, (u8 *) "/dc_end.NCLR", (u8 *) "/dc_end_2nd.NCGR", (u8 *) "/dc_end_2nd_1.NSCR",
                          (u8 *) "/dc_end_2nd_2.NSCR");
            return;
        case 3:
            func_020ed370(0, (u8 *) "/dc_end.NCLR", (u8 *) "/dc_end_3rd.NCGR", (u8 *) "/dc_end_3rd_1.NSCR",
                          (u8 *) "/dc_end_3rd_2.NSCR");
            return;
        case 4:
            func_020ed370(0, (u8 *) "/dc_end.NCLR", (u8 *) "/dc_end_4.NCGR", (u8 *) "/dc_end_4.NSCR",
                          (u8 *) "/dc_end_4.NSCR");
            return;
        case 0:
        default:
            return;
    }
}

void func_020fbca0(struct Unk020fbca0 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
}

void func_020fbc9c(void) {}

void func_020fbc98(void) {}

void func_020fbc94(void) {}

void func_020fbc90(void) {}

void func_020fbc78(void) {
    data_0215a008->mUnk_198 = 1;
}

void func_020fbc74(void) {}

void func_020fbc5c(void) {
    data_0215a008->mUnk_19c = 1;
}
