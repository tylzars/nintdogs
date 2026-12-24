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

const u8 data_02131880[8] = {1, 0, 0, 1, 1, 1, 1, 1};
const u8 data_021318ac[3][8] = {{0, 1, 1, 0, 0, 0, 0, 0}, {1, 1, 1, 1, 1, 0, 0, 0}, {0, 0, 0, 0, 0, 0, 0, 0}};
char data_0214b50c[8] = "RD_S_b";
char data_0214b514[8] = "RD_L_b";
char data_0214b51c[8] = "RD_S_a";
char data_0214b524[8] = "RD_L_h";
char data_0214b52c[8] = "RD_L_f";
char data_0214b534[8] = "RD_M_d";
char data_0214b53c[8] = "RD_L_e";
char data_0214b544[8] = "RD_L_d";
char data_0214b54c[8] = "RD_L_g";
char data_0214b554[8] = "RD_L_c";
char data_0214b55c[8] = "RD_L_a";
char data_0214b564[8] = "RD_M_e";
char data_0214b56c[8] = "RD_S_c";
char data_0214b574[8] = "RD_M_c";
char data_0214b57c[8] = "RD_M_b";
char data_0214b584[8] = "RD_M_a";
char data_0214b58c[8] = "RD_S_e";
char data_0214b594[8] = "RD_S_d";
char *data_0214b59c[3][8] = {
    {data_0214b51c, data_0214b50c, data_0214b56c, data_0214b594, data_0214b58c, NULL, NULL, NULL},
    {data_0214b584, data_0214b57c, data_0214b574, data_0214b534, data_0214b564, NULL, NULL, NULL},
    {data_0214b55c, data_0214b514, data_0214b554, data_0214b544, data_0214b53c, data_0214b52c, data_0214b54c,
     data_0214b524}};
u8 data_0214b5fc[24] = "/Field/RD_road_vr.nsbmd";
u8 data_0214b614[20] = "/Field/%s1.nsbmd";
u8 data_0214b628[20] = "/Field/%s2.nsbmd";
u8 data_0214b63c[16] = "/Field/%s.nsbmd";
u8 data_0214b64c[16] = "/Field/%s.nsbma";
u8 data_0214b65c[24] = "/Field/RD_road_a.nsbmd";
u8 data_0214b674[24] = "/Field/RD_road_a.nsbta";

// non-matching: regs: second loop outer and middle counters and the two sums hoisted from them: r6, r8, r7 vs r7, r6,
// r8
s32 func_0211dae4(void *a0, s32 a1) {
    struct Unk020ca3a8 *v2;
    struct Unk020ca3a8 *v15;
    s32 v5;
    s32 v7;
    s32 v12;
    s32 v11;
    struct Unk020c93d4 *v17;
    s32 v19;
    s32 v29;
    s32 v31;
    struct Unk020c93d4 *v38;
    u8 b72[64];
    struct Unk020ca3a8 *b136[3][8];
    void *b232[3][8];

    data_0215a080 = func_020038a8(a0, 0x258);
    data_0215a080->mUnk_254 = OS_GetTick();
    v2 = func_020ca3a8(a0, func_020c7020(a0, data_0214b5fc));
    for (v5 = 2; v5 >= 0; v5--) {
        for (v7 = 0; v7 < 8; v7++) {
            v11 = 0;
            if (a1 == 8) {
                v11 = 1;
            } else {
                for (v12 = 0; v12 < 8; v12++) {
                    if (v7 == data_021318c4[a1].mUnk_00[v5][v12]) {
                        v11 = 1;
                    }
                }
            }
            if (v11 != 0 && data_0214b59c[v5][v7] != 0) {
                if (v5 == 2 && data_02131880[v7] != 0) {
                    if (func_02112af0(1) == 1) {
                        func_0205ece8(b72, 0x40, data_0214b614, data_0214b59c[v5][v7]);
                    } else {
                        func_0205ece8(b72, 0x40, data_0214b628, data_0214b59c[v5][v7]);
                    }
                } else {
                    func_0205ece8(b72, 0x40, data_0214b63c, data_0214b59c[v5][v7]);
                }
                b136[v5][v7] = func_020ca3a8(a0, func_020c7020(a0, b72));
                if (data_021318ac[v5][v7] != 0) {
                    func_0205ece8(b72, 0x40, data_0214b64c, data_0214b59c[v5][v7]);
                    b232[v5][v7] = func_020c6f9c(a0, b72);
                }
            } else {
                b136[v5][v7] = 0;
            }
        }
    }
    v15 = func_020ca3a8(a0, func_020c7020(a0, data_0214b65c));
    func_020c9f18(&data_0215a080->mUnk_230);
    data_0215a080->mUnk_48 = func_020caa6c(a0, 0x88, v15);
    data_0215a080->mUnk_48->mUnk_34 = -0x199;
    func_020ca4f4((struct Unk020ca4f4 *) &data_0215a080->mUnk_230, data_0215a080->mUnk_48);
    func_020ca944((struct Unk020ca944 *) data_0215a080->mUnk_48, a0, 1);
    v17 = data_0215a080->mUnk_48->mUnk_78;
    func_020c93d4(v17, func_020c6f9c(a0, data_0214b674));
    v17->mUnk_08 = 0;
    v17->mUnk_00 = 0;
    data_0215a080->mUnk_4c = func_020caa6c(a0, 0x88, v2);
    func_020ca4f4((struct Unk020ca4f4 *) &data_0215a080->mUnk_230, data_0215a080->mUnk_4c);
    for (v5 = 0; v5 < 3; v5++) {
        for (v7 = 0; v7 < 8; v7++) {
            for (v12 = 0; v12 < 5; v12++) {
                if (v12 < data_0213187c.mUnk_00[v5] && b136[v5][v7] != 0) {
                    data_0215a080->mUnk_50[v5][v7].mUnk_00[v12] = func_020caa6c(a0, 0x88, b136[v5][v7]);
                    data_0215a080->mUnk_50[v5][v7].mUnk_00[v12]->mUnk_34 = -0x199;
                    func_020ca4f4((struct Unk020ca4f4 *) &data_0215a080->mUnk_230,
                                  data_0215a080->mUnk_50[v5][v7].mUnk_00[v12]);
                    data_0215a080->mUnk_50[v5][v7].mUnk_00[v12]->mUnk_01 |= 1;
                    switch (v5) {
                        case 0:
                        case 1:
                            ((void (*)(struct Unk021249c8 *, u8)) func_020ca7a0)(
                                data_0215a080->mUnk_50[v5][v7].mUnk_00[v12], v5 + 0xf);
                            break;
                        case 2:
                            ((void (*)(struct Unk021249c8 *, u8)) func_020ca7a0)(
                                data_0215a080->mUnk_50[v5][v7].mUnk_00[v12], v5 + v7 + 0xf);
                            break;
                    }
                    if (data_021318ac[v5][v7] != 0) {
                        func_020ca918((struct Unk020ca944 *) data_0215a080->mUnk_50[v5][v7].mUnk_00[v12], a0, 1);
                        v38 = (struct Unk020c93d4 *) data_0215a080->mUnk_50[v5][v7].mUnk_00[v12]->mUnk_80;
                        func_020c93d4(v38, b232[v5][v7]);
                        v38->mUnk_08 = 0;
                        v38->mUnk_00 = 0;
                        if (func_02112af0(1) == 1) {
                            v38->mUnk_0c = 0;
                        } else {
                            v38->mUnk_0c = 0x1000;
                        }
                    }
                } else {
                    data_0215a080->mUnk_50[v5][v7].mUnk_00[v12] = 0;
                }
            }
        }
    }
    if (a1 == 8) {
        func_0211cce0(0);
        data_0215a080->mUnk_00 = 1;
    } else {
        func_0211cce0(a1);
        data_0215a080->mUnk_00 = 0;
    }
    data_0215a080->mUnk_0c = 0;
    data_0215a080->mUnk_48->mUnk_78->mUnk_08 = data_0215a080->mUnk_0c;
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
