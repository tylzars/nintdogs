#include "code_02043418.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020239a4.h"
#include "code_02041bfc.h"
#include "code_02009688.h"
#include "code_0201d674.h"
#include "registers.h"
#include "code_02043bbc.h"
#include "code_0206cbc4.h"
#include "main/code_0203ec80.h"
#include "main/code_020c665c.h"
#include "main/code_020c7e18.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "tick_counter_and_alarm_init.h"

// non-matching: size, frame: 28 bytes larger (0x36c vs 0x350); 120 words differ (first +0x4)
s32 func_0204386c(s32 *a0) {
    struct Unk0207d42cB **v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    void *v16;
    s8 v17;
    void *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    void *v22;
    s8 v23;

    v1 = (struct Unk0207d42cB **) a0;
    *(s32 *) ((u8 *) &data_0214da84) = (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0x7424);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84)) = OS_GetTick();
    func_02043bbc();
    v2 = 0;
    v3 = 0x13c;
    v4 = 0x40;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 1;
    v10 = 0;
    v11 = 0;
    do {
        v12 = v2 * 0x14;
        if ((*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c) + v12 + 0x20) & 1) != 0) {
            *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + v2 + 0x19) = v9;
            if ((*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c) + v12 + 0x20) & 2) != 0) {
                v13 = 1;
            }
            v14 = *(s32 *) ((u8 *) &data_0214da84);
            if ((*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c) + v12 + 0x20) & 2) == 0) {
                v13 = 0;
            }
            *(u8 *) ((u8 *) v14 + v2 + 0x1c) = v13;
            v15 = *(s32 *) ((u8 *) &data_0214da84);
            if (*(s8 *) ((u8 *) v15 + v2 + 0x1c) != 0) {
                v16 = (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c) + v12 + 0x24));
                if (v16 != 0) {
                    MIi_CpuCopy16(v16, (void *) (v15 + 0x1a4 + v2 * 0x85c), 0x85c);
                }
                for (v17 = 0; v17 < 0x14; v17++) {
                    v18 = 0;
                    v19 = *(s32 *) ((u8 *) &data_02159e7c) + 0x20 + v12;
                    v20 = *(s32 *) ((u8 *) v19 + 8);
                    if (v20 != 0) {
                        v18 = (void *) (v20 + (s16) v17 * (s16) 0x13c);
                    }
                    v21 = *(s32 *) ((u8 *) v19 + 0xc);
                    v22 = 0;
                    if (v21 != 0) {
                        v22 = (void *) (v21 + (v17 << 6));
                    }
                    if (v18 != 0) {
                        MIi_CpuCopy16(
                            v18, (void *) (*(s32 *) ((u8 *) &data_0214da84) + 0x1ab8 + v2 * 0x18b0 + v17 * 0x13c), v3);
                    }
                    if (v22 != 0) {
                        MIi_CpuCopy16(
                            v22, (void *) (*(s32 *) ((u8 *) &data_0214da84) + 0x64c8 + v2 * 0x500 + v17 * 0x40), v4);
                    }
                }
            } else {
                if (*(s8 *) ((u8 *) v15 + 6) == -1) {
                    *(u8 *) ((u8 *) v15 + 6) = v2;
                }
                func_020d04c0((void *) (*(s32 *) ((u8 *) &data_0214da84) + 0x1a4 + v2 * 0x85c), v2);
                for (v23 = 0; v23 < 0x14; v23++) {
                    func_020cf9d8((void *) (*(s32 *) ((u8 *) &data_0214da84) + 0x1ab8 + v2 * 0x18b0 + v23 * 0x13c), v2,
                                  v23);
                    func_020cf870((void *) (*(s32 *) ((u8 *) &data_0214da84) + 0x64c8 + v2 * 0x500 + v23 * 0x40), v2,
                                  v23);
                }
            }
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (v2 << 2) + 0x48) =
                (s32) func_020c8068(v1, v11, 0x9ec, v2);
            *(s32(**)())((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (v2 << 2) + 0x48) + 0x74) =
                (s32(*)()) func_0203ec80;
        }
        v2++;
    } while (v2 < 3);
    func_020c6edc((s32 *) v1);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x7404) = (s32) func_020c710c(v1);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x7418) = (s32) func_020c7094(v1);
    func_020066f0(5, (s32(*)()) func_02024144);
    return *(s32 *) ((u8 *) &data_0214da84);
}

void func_020437e0(void *a0) {
    s16 v1;
    s32 v2;
    struct Unk020437e0Z *v3;
    struct Unk020437e0Z *v4;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = (s32) data_0214da84->mUnk_48[v1];
        if (v2 != 0) {
            func_020ca368((u8 *) (v2 + 0x98));
        }
    }
    v3 = (struct Unk020437e0Z *) data_0214da84;
    v3->mUnk_7408 = func_020ca3a8(a0, v3->mUnk_7404);
    v4 = (struct Unk020437e0Z *) data_0214da84;
    v4->mUnk_741c = func_020ca3a8(a0, v4->mUnk_7418);
}

void func_02043794(void) {
    s16 v1;
    struct Unk020c8068 *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = data_0214da84->mUnk_48[v1];
        if (v2) {
            func_020c8000((struct Unk020c7b00 *) v2);
        }
    }
}

s32 func_020436d8(struct Unk02025bfc *a0) {
    s16 v1;
    struct Unk020c8068 *v2;
    s32 v3;
    s32 v4;
    struct Unk020436d8Y *v5;
    struct Unk020436d8Z *v6;
    struct Unk020c7b00 *v7;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = data_0214da84->mUnk_48[v1];
        if (v2 != 0) {
            func_020c8050((s32) v2, a0);
        }
    }
    for (v3 = 0; v3 < 3; v3 = v4 >> 0x10) {
        v5 = (struct Unk020436d8Y *) data_0214da84;
        v6 = v5->mUnk_19[v3] != 0 ? &v5->mUnk_1a4[v3] : 0;
        if (v6 && (v7 = v5->mUnk_48[v3]) != 0) {
            func_020c7fa4(v7, v6->mUnk_00, v6->mUnk_02);
        }
        v4 = v3 + 1 << 0x10;
    }
    return v4;
}

static inline struct Unk021249c8 *func_02043418_inline(s16 a0) {
    if (a0 < 0 || data_021555f8->mUnk_20 <= a0) {
        return 0;
    }
    return data_021555f8->mUnk_04[a0];
}

static inline struct Unk02027f7c *func_02043418_inline2(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return data_0214da84->mUnk_54[a0];
}

static inline s32 func_02043418_inline3(struct Unk02027f7c *a0) {
    if (func_02043418_inline(a0->mUnk_13e - 3)) {
        return 1;
    }
    return a0->mUnk_94c ? 1 : 0;
}

static inline void func_02043418_inline4(s32 a0, s32 a1) {
    data_0214da84->mUnk_04 = a0;
    data_0214da84->mUnk_28 = a1;
}

void func_02043418(void) {
    struct Unk021249c8 *v1;
    struct Unk02027f7c *v2;
    s8 v3;

    data_0214da84->mUnk_04 = 0;
    v1 = func_02043418_inline(data_02159e94->mUnk_7a);
    if (v1) {
        if ((reg_GX_POWCNT & 0x8000) >> 15) {
            switch (v1->mUnk_8c.mUnk_04) {
                case 0:
                case 1:
                case 2:
                case 3:
                default:
                    func_02043418_inline4(0, 0);
                    return;
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                    func_02043418_inline4(2, 0);
                    return;
            }
        }
        switch (v1->mUnk_8c.mUnk_04) {
            case 0:
                func_02043418_inline4(0, 0);
                return;
            case 2:
            case 3:
                func_02043418_inline4(2, 0x1f4);
                return;
        }
        for (v3 = 0; v3 < 3; v3++) {
            v2 = func_02043418_inline2(v3);
            if (v2 && func_02043418_inline3(v2)) {
                func_02043418_inline4(2, 0xc8);
                return;
            }
        }
        if (data_0214da84->mUnk_28 == 0) {
            return;
        }
        data_0214da84->mUnk_28--;
        data_0214da84->mUnk_04 = 2;
        return;
    }
    func_02043418_inline4(0, 0);
}
