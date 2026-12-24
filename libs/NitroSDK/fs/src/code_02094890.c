#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02001ef4.h"
#include "code_02001f04.h"
#include "code_02001fb8.h"
#include "code_0200216c.h"
#include "code_0200273c.h"
#include "code_02002754.h"
#include "code_02002cb8.h"
#include "wireless_library_init_and_messaging.h"
#include "code_0206cbc4.h"
#include "code_02093e00.h"
#include "code_020976e8.h"
#include "code_02088ee4.h"
#include "code_02070efc.h"
#include "code_0207d4dc.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_020703a4.h"
#include "code_02098c60.h"
#include "code_02099660.h"
#include "code_02070e7c.h"
#include "code_02073090.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "fixed_divide_and_square_root.h"
#include "main/code_020208f4.h"
#include "code_020652a4.h"
#include "code_0209295c.h"
#include "code_02093754.h"
#include "code_0207d6f4.h"
#include "sin_cos_table.h"

struct Unk02096518 {
    struct Unk02154664B *mUnk_00;
};

struct Unk0209582c {
    s32 mUnk_00;
};

struct Unk020958c8 {
    struct Unk02154664B *mUnk_00;
};

#pragma explicit_zero_data off

u32 data_0213d16c = 1;

NNSFndHeapHandle data_021545e0;

struct Unk021545d8 *data_021545d8;
s32 data_021545dc;

static inline void func_02094bb8_inline(struct Unk02094bb8 *a0) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = 0;
    do {
        a0->mUnk_00[v1].mUnk_00 = -1;
        a0->mUnk_00[v1].mUnk_04 = v2;
        a0->mUnk_00[v1].mUnk_08 = v2;
        a0->mUnk_00[v1].mUnk_0c = v2;
        v1++;
    } while (v1 < 8);
    a0->mUnk_80 = v2;
    a0->mUnk_84 = -1;
}

void func_02094d24(void *a0, u32 a1) {
    data_021545e0 = NNS_FndCreateExpHeapEx(a0, a1, 0);
    data_021545d8 = NNS_FndAllocFromExpHeapEx(data_021545e0, 0x18, 4);
    func_0209417c(data_021545d8);
    data_021545d8->mUnk_14 = NNS_FndAllocFromExpHeapEx(data_021545e0, 0x13c, 4);
    data_021545dc = 1;
    func_0209419c();
}

s32 func_02094c90(struct Unk02154664B **a0, u32 a1) {
    struct Unk02154664B *v1;
    u32 v2;

    if (a0) {
        v1 = NNS_FndAllocFromExpHeapEx(data_021545e0, a1 * 0x18 + 0x94, 4);
        v1->mUnk_00 = a1;
        for (v2 = 0; v2 < a1; v2++) {
            func_0209417c(&v1->mUnk_94[v2]);
        }
        v1->mUnk_90 = data_021545d8;
        v1->mUnk_04 = 0;
        *a0 = v1;
        return 1;
    }
    return 0;
}

void func_02094c80(struct Unk02154664B **a0) {
    if (a0) {
        *a0 = 0;
    }
}

void func_02094bf0(struct Unk02154664B **a0, u32 a1) {
    struct Unk02154664B *v1;
    struct Unk021545d8 *v2;
    struct Unk021545d8 *v3;
    struct Unk021545d8 *v4;

    if (!a0) {
        return;
    }
    v1 = *a0;
    if (!v1) {
        return;
    }
    if (a1 >= v1->mUnk_00) {
        return;
    }
    v2 = v1->mUnk_94;
    v3 = data_021545d8;
    v4 = &v2[a1];
    MI_CpuCopy8(v3->mUnk_14, v4->mUnk_14, 0x13c);
    v2[a1].mUnk_00 = v3->mUnk_00;
    v4->mUnk_04 = v3->mUnk_04;
    v4->mUnk_08 = v3->mUnk_08;
}

void func_02094bb8(struct Unk02094bb8 *a0) {
    func_02094bb8_inline(a0);
}

void func_02094bb4(s32 a0) {}

struct Unk02094bb8 *func_02094890(struct Unk021545d8 *a0, struct Unk02154664B *a1) {
    s32 v1;
    struct Unk021545d8 *v2;
    struct Unk02094bb8 *v3;
    struct Unk021545d8 *v4;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    u32 v20;
    struct Unk02094bb8B b0;

    v1 = 0;
    v9 = 0;
    v2 = a1->mUnk_94;
    v3 = &a1->mUnk_08;
    func_02094bb8_inline(v3);
    v5 = 0;
    if (v5 < a1->mUnk_00) {
        v4 = v2;
        do {
            if (v4->mUnk_00 != 0 && v4->mUnk_04 != 0) {
                v8 = func_02093b94((struct Unk02093b94 *) a0, (struct Unk02093b94B *) v4);
                v4->mUnk_0c = v8;
                v4->mUnk_10 = 0;
                if (v8 >= 0x800) {
                    for (v7 = 0; v7 < v1; v7++) {
                        if (v3->mUnk_00[v7].mUnk_04 < v8) {
                            for (v6 = v1; v6 > v7; v6--) {
                                if (v6 < 8) {
                                    v3->mUnk_00[v6] = (&v3->mUnk_00[v6])[-1];
                                }
                            }
                            break;
                        }
                    }
                    v3->mUnk_00[v7].mUnk_00 = v5;
                    v3->mUnk_00[v7].mUnk_04 = v8;
                    if (v1 < 7) {
                        v1++;
                    }
                }
            }
            v5++;
            v4++;
        } while (v5 < a1->mUnk_00);
    }
    v3->mUnk_80 = v1;
    v10 = a0->mUnk_14->mUnk_00;
    if (v10 > 0x1f40) {
        v11 = v10 - 0x1f40;
        v9 += v11 / 500 << 0xa;
        if (v9 > 0x2800) {
            v9 = 0x2800;
        }
    }
    for (v12 = 0; v12 < v1; v12++) {
        v13 = func_02092ef8(a0, &v2[v3->mUnk_00[v12].mUnk_00]);
        v13 += v9;
        if (v13 >= 0x4400) {
            v3->mUnk_00[v12].mUnk_08 = v13;
            v2[v3->mUnk_00[v12].mUnk_00].mUnk_10 = v13;
        }
    }
    v14 = v3->mUnk_80;
    v15 = 0;
    v16 = 0;
    if (v14 > 0) {
        do {
            if (v3->mUnk_00[v16].mUnk_08 != 0) {
                v15++;
                v3->mUnk_00[v16].mUnk_0c = v3->mUnk_00[v16].mUnk_08 + v3->mUnk_00[v16].mUnk_04 / 8;
            }
            v14 = v3->mUnk_80;
            v16++;
        } while (v16 < v14);
    }
    v17 = 0;
    if (v14 - 1 > 0) {
        do {
            v18 = v17;
            if (v17 < v14) {
                do {
                    if (v3->mUnk_00[v17].mUnk_0c < v3->mUnk_00[v18].mUnk_0c) {
                        b0 = v3->mUnk_00[v17];
                        v3->mUnk_00[v17] = v3->mUnk_00[v18];
                        v3->mUnk_00[v18] = b0;
                    }
                    v14 = v3->mUnk_80;
                    v18++;
                } while (v18 < v14);
            }
            v17++;
        } while (v17 < v14 - 1);
    }
    v3->mUnk_80 = v15;
    if (v15 == 0 || (v19 = v3->mUnk_00[0].mUnk_0c) < a1->mUnk_04 + 0x4800) {
        v3->mUnk_80 = 0;
        v3->mUnk_84 = -1;
    } else if (v15 > 1 && v19 - v3->mUnk_00[1].mUnk_0c < 0x600) {
        v20 = data_0213d16c;
        if (v3->mUnk_00[0].mUnk_00 / v20 != v3->mUnk_00[1].mUnk_00 / v20) {
            v3->mUnk_80 = 0;
            v3->mUnk_84 = -5;
        }
    }
    return &a1->mUnk_08;
}
