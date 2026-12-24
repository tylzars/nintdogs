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

// non-matching: size, frame: 176 bytes larger (0x6d0 vs 0x620); 274 words differ (first +0x4)
s32 func_0211dae4(void *a0, s32 a1) {
    s32 v1;
    struct Unk020ca3a8 *v2;
    s32 v3;
    void *v4;
    s32 v5;
    u8 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unk020ca3a8 *v15;
    s32 v16;
    struct Unk020c93d4 *v17;
    s32 v18;
    s32 v19;
    s32 v20;
    struct Unk02140fe8 *v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    void *v35;
    s32 v36;
    s32 v37;
    struct Unk020c93d4 *v38;
    s32 v39;
    s32 v40;
    s32 v41;
    u8 b72[64];
    u8 b136[96];
    u8 b232[100];

    v1 = a1;
    *(s32 *) ((u8 *) &data_0215a080) = (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0x258);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080) + 0x254) = OS_GetTick();
    v2 = func_020ca3a8(a0, func_020c7020(a0, (u8 *) ((s32) data_0214b5fc)));
    v3 = v1 * 0x18 + (s32) data_021318c4;
    v4 = v2;
    v5 = 2;
    v6 = (u8 *) ((s32) b72);
    do {
        v7 = 0;
        v8 = (s32) data_02131880;
        v9 = v5 << 3;
        v10 = (v5 << 3) + (s32) data_021318ac;
        do {
            v11 = 0;
            if (v1 == 8) {
                v11 = 1;
            } else {
                v12 = 0;
                v13 = v3 + v9;
                do {
                    v12++;
                    v14 = *(s8 *) ((u8 *) v13);
                    v13++;
                    if (v7 == v14) {
                        v11 = 1;
                    }
                } while (v12 < 8);
            }
            if (v11 != 0 && *(s32 *) ((u8 *) data_0214b59c + (v5 << 5) + (v7 << 2)) != 0) {
                if (v5 == 2 && *(u8 *) ((u8 *) v8) != 0) {
                    if (func_02112af0(1) == 1) {
                        func_0205ece8(v6, 0x40, (u8 *) ((s32) data_0214b614));
                    } else {
                        func_0205ece8(v6, 0x40, (u8 *) ((s32) data_0214b628));
                    }
                } else {
                    func_0205ece8(v6, 0x40, (u8 *) ((s32) data_0214b63c));
                }
                *(s32 *) ((u8 *) b136 + (v5 << 5) + (v7 << 2)) = (s32) func_020ca3a8(a0, func_020c7020(a0, v6));
                if (*(u8 *) ((u8 *) v10) != 0) {
                    func_0205ece8(v6, 0x40, (u8 *) ((s32) data_0214b64c),
                                  *(s32 *) ((u8 *) data_0214b59c + (v7 << 2) + (v5 << 5)));
                    *(s32 *) ((u8 *) b232 + (v5 << 5) + (v7 << 2)) = (s32) func_020c6f9c(a0, v6);
                }
            } else {
                *(s32 *) ((u8 *) b136 + (v5 << 5) + (v7 << 2)) = 0;
            }
            v7++;
            v8++;
            v10++;
        } while (v7 < 8);
        v5--;
    } while (v5 >= 0);
    v15 = func_020ca3a8(a0, func_020c7020(a0, (u8 *) ((s32) data_0214b65c)));
    func_020c9f18(*(s32 *) ((u8 *) &data_0215a080) + 0x230);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080) + 0x48) =
        (s32) func_020caa6c(a0, (struct Unk02140fe8 *) 0x88, v15);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080) + 0x48) + 0x34) = -0x199;
    v16 = *(s32 *) ((u8 *) &data_0215a080);
    func_020ca4f4((struct Unk020ca4f4 *) (v16 + 0x230), (struct Unk021249c8 *) (*(s32 *) ((u8 *) v16 + 0x48)));
    func_020ca944((struct Unk020ca944 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080) + 0x48)), a0, 1);
    v17 = (struct Unk020c93d4 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080) + 0x48) + 0x78));
    func_020c93d4(v17, func_020c6f9c(a0, (u8 *) ((s32) data_0214b674)));
    *(s32 *) ((u8 *) v17 + 8) = 0;
    *(u8 *) ((u8 *) v17) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080) + 0x4c) =
        (s32) func_020caa6c(a0, (struct Unk02140fe8 *) 0x88, v4);
    v18 = *(s32 *) ((u8 *) &data_0215a080);
    func_020ca4f4((struct Unk020ca4f4 *) (v18 + 0x230), (struct Unk021249c8 *) (*(s32 *) ((u8 *) v18 + 0x4c)));
    v19 = 0;
    v20 = (s32) &data_0213187c;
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
        v30 = (v19 << 3) + (s32) data_021318ac;
        do {
            v31 = 0;
            v32 = v19 * 0xa0 + v29 * 0x14;
            v33 = v19 + v29 + 0xf;
            do {
                v34 = *(u8 *) ((u8 *) v20);
                if (v31 < v34 && (v35 = (void *) (*(s32 *) ((u8 *) b136 + (v19 << 5) + (v29 << 2)))) != 0) {
                    *(s32 *) ((u8 *) v32 + *(s32 *) ((u8 *) &data_0215a080) + (v31 << 2) + 0x50) =
                        (s32) func_020caa6c(a0, v21, v35);
                    *(s32 *) ((u8 *) *(s32 *) ((u8 *) v32 + *(s32 *) ((u8 *) &data_0215a080) + (v31 << 2) + 0x50) +
                              0x34) = v22;
                    v36 = *(s32 *) ((u8 *) &data_0215a080);
                    func_020ca4f4((struct Unk020ca4f4 *) (v36 + 0x230),
                                  (struct Unk021249c8 *) (*(s32 *) ((u8 *) v32 + v36 + (v31 << 2) + 0x50)));
                    v37 = *(s32 *) ((u8 *) v32 + *(s32 *) ((u8 *) &data_0215a080) + (v31 << 2) + 0x50);
                    *(u8 *) ((u8 *) v37 + 1) |= 1;
                    switch (v19) {
                        case 0:
                        case 1:
                            func_020ca7a0(
                                (struct Unk021249c8 *) (*(s32 *) ((u8 *) v32 + *(s32 *) ((u8 *) &data_0215a080) +
                                                                  (v31 << 2) + 0x50)),
                                (v19 + 0xf) & 0xff);
                            break;
                        case 2:
                            func_020ca7a0((struct Unk021249c8 *) (*(s32 *) ((u8 *) v32 + (v31 << 2) +
                                                                            *(s32 *) ((u8 *) &data_0215a080) + 0x50)),
                                          v33 & 0xff);
                            break;
                    }
                    if (*(u8 *) ((u8 *) v30) != 0) {
                        func_020ca918((struct Unk020ca918Z *) (*(s32 *) ((u8 *) v32 + *(s32 *) ((u8 *) &data_0215a080) +
                                                                         (v31 << 2) + 0x50)),
                                      a0, 1);
                        v38 = (struct Unk020c93d4 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) v32 +
                                                                                 *(s32 *) ((u8 *) &data_0215a080) +
                                                                                 (v31 << 2) + 0x50) +
                                                                0x80));
                        func_020c93d4(v38, (void *) (*(s32 *) ((u8 *) b232 + (v19 << 5) + (v29 << 2))));
                        v39 = 0;
                        *(s32 *) ((u8 *) v38 + 8) = v39;
                        *(u8 *) ((u8 *) v38) = v39;
                        if (func_02112af0(1) == 1) {
                            *(s32 *) ((u8 *) v38 + 0xc) = v25;
                        } else {
                            *(s32 *) ((u8 *) v38 + 0xc) = v28;
                        }
                    }
                } else {
                    *(s32 *) ((u8 *) v32 + *(s32 *) ((u8 *) &data_0215a080) + (v31 << 2) + 0x50) = v24;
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
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080)) = 1;
    } else {
        func_0211cce0(v40);
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080)) = 0;
    }
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080) + 0xc) = 0;
    v41 = *(s32 *) ((u8 *) &data_0215a080);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v41 + 0x48) + 0x78) + 8) = *(s32 *) ((u8 *) v41 + 0xc);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080) + 8) = 1;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080) + 0x2c) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080) + 0x30) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080) + 0x34) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080) + 0x38) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080) + 0x3c) = 0;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080) + 0x40) = 0;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080) + 0x42) = 1;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080) + 0x44) = 0;
    return 0;
}
