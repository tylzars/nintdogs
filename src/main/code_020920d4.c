#include "main/code_020920d4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020142a4.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02070798.h"
#include "code_02070bb4.h"
#include "code_02070c3c.h"
#include "code_02088ee4.h"
#include "code_02090988.h"
#include "code_020915a8.h"
#include "code_020927e0.h"
#include "code_0209649c.h"
#include "itcm/code_01ffd8f8.h"

// non-matching: size, frame: 12 bytes smaller (0x700 vs 0x70c); 194 words differ (first +0x0)
void func_020920d4(void *a0, s16 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    void *v6;
    struct Unk0215a054 *v7;
    s16 v8;
    void *v9;
    s16 v10;
    s32 v11;
    void *v12;
    s16 v13;
    void *v14;
    struct Unk0215a054 *v15;
    s16 v16;
    void *v17;
    s16 v18;
    s32 v19;
    void *v20;
    s32 v21;
    s16 v22;
    void *v23;
    s16 v24;
    void *v25;
    s16 v26;
    void *v27;
    s16 v28;
    s32 v29;
    void *v30;
    s16 v31;
    void *v32;
    s16 v33;
    void *v34;
    s16 v35;
    void *v36;
    s32 v37;
    s32 v38;
    u8 b0[12];
    u8 b12[12];

    if (*(s32 *) ((u8 *) a0) == 0) {
        return;
    }
    if (func_020969e4() == -0xb) {
        return;
    }
    v1 = *(s32 *) ((u8 *) &data_02154350 + 4) != 0 || *(s32 *) ((u8 *) &data_02154350 + 0x2c) != 0;
    if (v1 != 0) {
        return;
    }
    v2 = *(s16 *) ((u8 *) a1);
    NNS_SndPlayerReadVariable(a0, 0, a1);
    v3 = *(s16 *) ((u8 *) a1);
    if (v3 == v2) {
        return;
    }
    if (v3 <= 0) {
        return;
    }
    if (v3 < 1 || v3 >= 6) {
        if (v3 < 0xa) {
            return;
        }
        if (v3 >= 0x25) {
            return;
        }
    }
    switch (v3) {
        case 1:
            v4 = *(s32 *) ((u8 *) &data_021545bc + 4);
            switch (v4) {
                case 0:
                    for (v5 = 0; v5 < 3; v5++) {
                        v6 = func_01ffdb08(v5);
                        if (v6 != 0) {
                            func_0202706c(v6, 2);
                        }
                    }
                    break;
                case 1:
                    v7 = (struct Unk0215a054 *) ((s32) b12);
                    v8 = 0;
                    *(struct Unk020920d4Z *) ((u8 *) v7) =
                        *(struct Unk020920d4Z *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c) +
                                                  0x30);
                    do {
                        v9 = func_01ffdb08(v8);
                        if (v9 != 0) {
                            func_0202706c(v9, 4);
                            func_020274a8(v9, v7);
                        }
                        v8++;
                    } while (v8 < 3);
                    break;
                default:
                    v10 = 0;
                    v11 = 0;
                    do {
                        v12 = func_01ffdb08(v10);
                        if (v12 != 0) {
                            func_02029008(v12, v11, v11);
                        }
                        v10++;
                    } while (v10 < 3);
                    break;
            }
            *(s32 *) ((u8 *) &data_021545bc) = *(s32 *) ((u8 *) &data_021545bc + 4);
            *(s32 *) ((u8 *) &data_021545bc + 8) = 0;
            *(s32 *) ((u8 *) &data_021545bc + 4) = 2;
            return;
        case 2:
            for (v13 = 0; v13 < 3; v13++) {
                v14 = func_01ffdb08(v13);
                if (v14 != 0) {
                    func_0202706c(v14, 2);
                }
            }
            return;
        case 3:
            v15 = (struct Unk0215a054 *) ((s32) b0);
            v16 = 0;
            *(struct Unk020920d4Z *) ((u8 *) v15) =
                *(struct Unk020920d4Z *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c) + 0x30);
            do {
                v17 = func_01ffdb08(v16);
                if (v17 != 0) {
                    func_0202706c(v17, 4);
                    func_020274a8(v17, v15);
                }
                v16++;
            } while (v16 < 3);
            return;
        case 4:
            v18 = 0;
            v19 = 0;
            do {
                v20 = func_01ffdb08(v18);
                if (v20 != 0) {
                    func_02029008(v20, v19, v19);
                }
                v18++;
            } while (v18 < 3);
            return;
    }
    if (*(u16 *) ((u8 *) &data_02154350 + 0x36) != 0) {
        return;
    }
    v21 = v3 - 0xa;
    switch (v21) {
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x19:
            break;
        case 0:
            func_0209281c();
            return;
        case 2:
            func_02091d1c(0x4e, 3, 0);
            return;
        case 5:
            func_02091578();
            return;
        case 6:
            for (v22 = 0; v22 < 3; v22++) {
                v23 = func_01ffdb08(v22);
                if (v23 != 0) {
                    func_02029008(v23, 0x47, 1);
                    return;
                }
            }
            return;
        case 7:
            for (v24 = 0; v24 < 3; v24++) {
                v25 = func_01ffdb08(v24);
                if (v25 != 0) {
                    func_02029008(v25, 0x4a, 1);
                    return;
                }
            }
            return;
        case 0xa:
            for (v26 = 0; v26 < 3; v26++) {
                v27 = func_01ffdb08(v26);
                if (v27 != 0 && (u32) * (u16 *) ((u8 *) func_02027530(v27) + 0x26) < 5) {
                    func_0202801c(v27, 1, 1);
                }
            }
            return;
        case 0xb:
            v28 = 0;
            v29 = 0;
            do {
                v30 = func_01ffdb08(v28);
                if (v30 != 0 && (u32) * (u16 *) ((u8 *) func_02027530(v30) + 0x26) < 5) {
                    func_0202801c(v30, v29, 1);
                }
                v28++;
            } while (v28 < 3);
            return;
        case 0xc:
            for (v31 = 0; v31 < 3; v31++) {
                v32 = func_01ffdb08(v31);
                if (v32 != 0 && (u32) * (u16 *) ((u8 *) func_02027530(v32) + 0x26) < 5) {
                    func_0202801c(v32, 2, 1);
                }
            }
            return;
        case 0xd:
            for (v33 = 0; v33 < 3; v33++) {
                v34 = func_01ffdb08(v33);
                if (v34 != 0 && (u32) * (u16 *) ((u8 *) func_02027530(v34) + 0x26) < 5) {
                    func_0202801c(v34, 3, 1);
                }
            }
            return;
        case 0xe:
            for (v35 = 0; v35 < 3; v35++) {
                v36 = func_01ffdb08(v35);
                if (v36 != 0 && (u32) * (u16 *) ((u8 *) func_02027530(v36) + 0x26) < 5) {
                    func_0202801c(v36, 4, 1);
                }
            }
            return;
        case 0xf:
            func_02091e0c(2);
            return;
        case 0x10:
            func_02091e0c(5);
            return;
        case 0x18:
        case 0x1a:
            if (v3 < 0x1e) {
                return;
            }
            if (v3 > 0x24) {
                return;
            }
            v37 = (0x64 - *(s16 *) ((u8 *) &data_02154350 + 0x32)) * 3;
            *(s32 *) ((u8 *) &data_021545bc + 0xc) = 1;
            *(s32 *) ((u8 *) &data_021545bc + 0x14) = v3;
            *(s32 *) ((u8 *) &data_021545bc + 0x18) = 1;
            *(s32 *) ((u8 *) &data_021545bc + 0x10) = v37 >> 2;
            return;
        case 1:
        case 3:
        case 4:
        case 8:
        case 9:
        case 0x11:
        case 0x12:
        case 0x13:
        default:
            return;
    }
    if (v3 < 0x1e) {
        return;
    }
    if (v3 > 0x24) {
        return;
    }
    v38 = *(s16 *) ((u8 *) &data_02154350 + 0x32);
    *(s32 *) ((u8 *) &data_021545bc + 0xc) = 1;
    *(s32 *) ((u8 *) &data_021545bc + 0x14) = v3;
    *(s32 *) ((u8 *) &data_021545bc + 0x18) = 0;
    *(s32 *) ((u8 *) &data_021545bc + 0x10) = 0x64 - v38 >> 1;
}
