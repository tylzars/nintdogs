#include "main/code_0211dae4.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02041bfc.h"
#include "code_0205ece8.h"
#include "main/code_020c665c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020d73dc.h"
#include "main/code_02112af0.h"
#include "main/code_0211c2b4.h"
#include "tick_counter_and_alarm_init.h"

// non-matching: size, frame: 176 bytes larger (0x624 vs 0x620); 193 words differ (first +0x4)
s32 func_0211dae4(void *a0, s32 a1) {
    s32 v1;
    struct Unk020ca3a8 *v2;
    s8 *v3;
    void *v4;
    s32 v5;
    u8 *v6;
    s32 v7;
    u8 *v8;
    s32 v9;
    u8 *v10;
    s32 v11;
    s32 v12;
    s8 *v13;
    s32 v14;
    struct Unk020ca3a8 *v15;
    struct Unk0215a080 *v16;
    struct Unk020c93d4 *v17;
    struct Unk0215a080 *v18;
    s32 v19;
    u8 *v20;
    struct Unk02140fe8 *v21;
    s32 v22;
    s32 v23;
    struct Unk021249c8 *v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    u8 *v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    struct Unk020ca3a8 *v35;
    struct Unk0215a080 *v36;
    struct Unk021249c8 *v37;
    struct Unk020c93d4 *v38;
    s32 v39;
    s32 v40;
    struct Unk0215a080 *v41;
    u8 b72[64];
    struct Unk020ca3a8 *b136[3][8];
    void *b232[3][8];

    v1 = a1;
    data_0215a080 = (struct Unk0215a080 *) func_020038a8(a0, (struct Unk02140fe8 *) 0x258);
    data_0215a080->mUnk_254 = OS_GetTick();
    v2 = func_020ca3a8(a0, func_020c7020(a0, data_0214b5fc));
    v3 = data_021318c4[v1].mUnk_00[0];
    v4 = v2;
    v5 = 2;
    v6 = b72;
    do {
        v7 = 0;
        v8 = data_02131880;
        v9 = v5 << 3;
        v10 = (u8 *) ((v5 << 3) + (s32) data_021318ac);
        do {
            v11 = 0;
            if (v1 == 8) {
                v11 = 1;
            } else {
                v12 = 0;
                v13 = v3 + v9;
                do {
                    v12++;
                    v14 = *v13;
                    v13++;
                    if (v7 == v14) {
                        v11 = 1;
                    }
                } while (v12 < 8);
            }
            if (v11 != 0 && data_0214b59c[v5][v7] != 0) {
                if (v5 == 2 && *v8 != 0) {
                    if (func_02112af0(1) == 1) {
                        func_0205ece8(v6, 0x40, data_0214b614);
                    } else {
                        func_0205ece8(v6, 0x40, data_0214b628);
                    }
                } else {
                    func_0205ece8(v6, 0x40, data_0214b63c);
                }
                b136[v5][v7] = func_020ca3a8(a0, func_020c7020(a0, v6));
                if (*v10 != 0) {
                    func_0205ece8(v6, 0x40, data_0214b64c, data_0214b59c[v5][v7]);
                    b232[v5][v7] = func_020c6f9c(a0, v6);
                }
            } else {
                b136[v5][v7] = 0;
            }
            v7++;
            v8++;
            v10++;
        } while (v7 < 8);
        v5--;
    } while (v5 >= 0);
    v15 = func_020ca3a8(a0, func_020c7020(a0, data_0214b65c));
    func_020c9f18((s32) &data_0215a080->mUnk_230);
    data_0215a080->mUnk_48 = (struct Unk0211cac0 *) func_020caa6c(a0, (struct Unk02140fe8 *) 0x88, v15);
    ((struct Unk021249c8 *) data_0215a080->mUnk_48)->mUnk_34 = -0x199;
    v16 = data_0215a080;
    func_020ca4f4((struct Unk020ca4f4 *) &v16->mUnk_230, (struct Unk021249c8 *) v16->mUnk_48);
    func_020ca944((struct Unk020ca944 *) data_0215a080->mUnk_48, a0, 1);
    v17 = ((struct Unk021249c8 *) data_0215a080->mUnk_48)->mUnk_78;
    func_020c93d4(v17, func_020c6f9c(a0, data_0214b674));
    v17->mUnk_08 = 0;
    v17->mUnk_00 = 0;
    data_0215a080->mUnk_4c = (struct Unk021249c8 *) func_020caa6c(a0, (struct Unk02140fe8 *) 0x88, v4);
    v18 = data_0215a080;
    func_020ca4f4((struct Unk020ca4f4 *) &v18->mUnk_230, v18->mUnk_4c);
    v19 = 0;
    v20 = data_0213187c.mUnk_00;
    v21 = (struct Unk02140fe8 *) 0x88;
    v22 = -0x199;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0x1000;
    do {
        v29 = 0;
        v30 = (u8 *) ((v19 << 3) + (s32) data_021318ac);
        do {
            v31 = 0;
            v32 = v19 * 0xa0 + v29 * 0x14;
            v33 = v19 + v29 + 0xf;
            do {
                v34 = *v20;
                if (v31 < v34 && (v35 = b136[v19][v29]) != 0) {
                    data_0215a080->mUnk_50[v19][v29].mUnk_00[v31] = func_020caa6c(a0, v21, v35);
                    ((struct Unk021249c8 *) data_0215a080->mUnk_50[v19][v29].mUnk_00[v31])->mUnk_34 = v22;
                    v36 = data_0215a080;
                    func_020ca4f4((struct Unk020ca4f4 *) &v36->mUnk_230,
                                  (struct Unk021249c8 *) data_0215a080->mUnk_50[v19][v29].mUnk_00[v31]);
                    v37 = (struct Unk021249c8 *) data_0215a080->mUnk_50[v19][v29].mUnk_00[v31];
                    v37->mUnk_01 |= 1;
                    switch (v19) {
                        case 0:
                        case 1:
                            func_020ca7a0((struct Unk021249c8 *) data_0215a080->mUnk_50[v19][v29].mUnk_00[v31],
                                          (v19 + 0xf) & 0xff);
                            break;
                        case 2:
                            func_020ca7a0((struct Unk021249c8 *) data_0215a080->mUnk_50[v19][v29].mUnk_00[v31],
                                          v33 & 0xff);
                            break;
                    }
                    if (*v30 != 0) {
                        func_020ca918((struct Unk020ca918Z *) data_0215a080->mUnk_50[v19][v29].mUnk_00[v31], a0, 1);
                        v38 = (struct Unk020c93d4 *) ((struct Unk021249c8 *) data_0215a080->mUnk_50[v19][v29]
                                                          .mUnk_00[v31])
                                  ->mUnk_80;
                        func_020c93d4(v38, b232[v19][v29]);
                        v39 = 0;
                        v38->mUnk_08 = v39;
                        v38->mUnk_00 = v39;
                        if (func_02112af0(1) == 1) {
                            v38->mUnk_0c = v25;
                        } else {
                            v38->mUnk_0c = v28;
                        }
                    }
                } else {
                    data_0215a080->mUnk_50[v19][v29].mUnk_00[v31] = v24;
                }
                v31++;
            } while (v31 < 5);
            v29++;
            v30++;
        } while (v29 < 8);
        v19++;
        v20++;
    } while (v19 < 3);
    v40 = v1;
    if (v40 == 8) {
        func_0211cce0(0);
        data_0215a080->mUnk_00 = 1;
    } else {
        func_0211cce0(v40);
        data_0215a080->mUnk_00 = 0;
    }
    data_0215a080->mUnk_0c = 0;
    v41 = data_0215a080;
    ((struct Unk021249c8 *) v41->mUnk_48)->mUnk_78->mUnk_08 = v41->mUnk_0c;
    data_0215a080->mUnk_08 = 1;
    data_0215a080->mUnk_2c = 0;
    data_0215a080->mUnk_30 = 0;
    data_0215a080->mUnk_34 = 0;
    data_0215a080->mUnk_38 = 0;
    data_0215a080->mUnk_3c = 0;
    data_0215a080->mUnk_40 = 0;
    data_0215a080->mUnk_42 = 1;
    data_0215a080->mUnk_44 = 0;
    return 0;
}
