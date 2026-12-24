#include "main/code_0211b6c8.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0206f6c4.h"
#include "code_0208fda4.h"
#include "code_02096a2c.h"
#include "code_0209b160.h"
#include "code_020c0278.h"
#include "main/code_020c8af0.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020d4d94.h"
#include "main/code_020ee564.h"
#include "main/code_020f8f04.h"
#include "main/code_02102570.h"
#include "main/code_0210759c.h"

// non-matching: size, frame: 28 bytes larger (0x820 vs 0x804); 159 words differ (first +0x10)
void func_0211b6c8(struct Unk0211b6c8Y *a0) {
    s32 v1;
    s32 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    struct Unk0211b6c8X *v19;
    u8 *v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    struct Unk0211b6c8Z *v25;
    s32 v26;
    s32 v27;
    s32 v28;
    struct Unk0209d90cW *v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    struct Unk02159e68B *v37;
    struct Unk02159e68B *v38;
    u8 *v39;
    s32 v40;
    u8 *v41;
    s32 v42;

    a0->mUnk_00 = a0->mUnk_04;
    v1 = a0->mUnk_00;
    v2 = &a0->mUnk_1c94;
    switch (v1) {
        case 0:
            v3 = 1;
            a0->mUnk_0c = a0->mUnk_0c - 0x6aaa;
            v4 = a0->mUnk_0c;
            if (v4 <= 0) {
                a0->mUnk_0c = 0;
            }
            v5 = a0->mUnk_10;
            if (v4 > 0) {
                v3 = 0;
            }
            a0->mUnk_10 = v5 + 0xb60;
            if (a0->mUnk_10 >= 0x10000) {
                a0->mUnk_10 = 0x10000;
            } else {
                v3 = 0;
            }
            if (v3 != 0) {
                a0->mUnk_04 = 1;
            }
            break;
        case 1:
            v6 = 1;
            a0->mUnk_14 = a0->mUnk_14 - 0x8000;
            v7 = a0->mUnk_14;
            if (v7 <= 0) {
                a0->mUnk_14 = 0;
            }
            v8 = a0->mUnk_1c;
            if (v7 > 0) {
                v6 = 0;
            }
            a0->mUnk_1c = v8 + 0x1111;
            if (a0->mUnk_1c >= 0x10000) {
                a0->mUnk_1c = 0x10000;
            } else {
                v6 = 0;
            }
            if (v6 != 0) {
                a0->mUnk_04 = 2;
            }
            break;
        case 2:
            a0->mUnk_24 = a0->mUnk_24 - 0x3000;
            if (a0->mUnk_24 <= 0) {
                a0->mUnk_24 = 0;
                a0->mUnk_04 = 3;
            }
            break;
        case 3:
            if (data_02159eb4->mUnk_4860 != 0) {
                v9 = data_0214d624.mUnk_00;
                v10 = data_0214d624.mUnk_01;
                v11 = func_021027bc(2, v9, v10);
                if ((data_0214d624.mUnk_02 & 2) != 0) {
                    v12 = -1;
                    for (v13 = 0; v13 < 4; v13++) {
                        if (v11 == data_0213184c[v13].mUnk_00) {
                            v12 = v13;
                            v14 = -1;
                        } else if (v11 == data_0213184c[v13].mUnk_01) {
                            v12 = v13;
                            v14 = 1;
                        }
                    }
                    v15 = -1;
                    if (v12 != v15) {
                        switch (v12) {
                            case 0:
                                v16 = a0->mUnk_95;
                                break;
                            case 3:
                                v16 = a0->mUnk_94;
                                break;
                            case 1:
                                v16 = a0->mUnk_90 - 1;
                                break;
                            case 2:
                                v16 = a0->mUnk_92;
                                break;
                        }
                        v17 = v16 + v14;
                        if (v17 < 0) {
                            v17 = ((u8 *) &data_02131844)[v12] - 1;
                        }
                        v18 = ((u8 *) &data_02131844)[v12];
                        if (v17 >= v18) {
                            v17 = 0;
                        }
                        switch (v12) {
                            case 0:
                                a0->mUnk_95 = v17;
                                break;
                            case 3:
                                a0->mUnk_94 = v17;
                                break;
                            case 1:
                                a0->mUnk_90 = v17 + 1;
                                func_02096e4c(a0->mUnk_90);
                                break;
                            case 2:
                                a0->mUnk_92 = v17;
                                if (v17 == 0) {
                                    func_020f9910();
                                } else {
                                    func_020f9980();
                                }
                                break;
                        }
                        func_02107ebc((struct Unk02107b64 *) a0->mUnk_2c, 2, data_02131854[v12].mUnk_00[v14 + 1 >> 1],
                                      1, 1, 2, 0, 0, 0, 0xa, 0);
                        func_02107e14((struct Unk02107b64 *) a0->mUnk_2c, (s16) v9, (s16) v10);
                        a0->mUnk_28 = v12;
                        a0->mUnk_29 = v17;
                        v19 = &data_0213185c;
                        v20 = &data_02131844;
                        a0->mUnk_68[a0->mUnk_28] = a0->mUnk_29;
                        v21 = 0;
                        v22 = 0;
                        do {
                            v23 = 0;
                            v24 = *v20;
                            if (v24 > 0) {
                                v25 = (struct Unk0211b6c8Z *) ((u8 *) a0 + v21);
                                do {
                                    if (v23 == v25->mUnk_68) {
                                        func_02102c14(2, (u16) v19->mUnk_00[v23], (struct Unk020edc34 *) 1);
                                    } else {
                                        func_02102c14(2, (u16) v19->mUnk_00[v23], 0);
                                    }
                                    v23++;
                                    v26 = *v20;
                                } while (v23 < v26);
                            }
                            v19++;
                            v27 = v21 + 1;
                            v21 = v27;
                            v20++;
                        } while (v27 < 4);
                        a0->mUnk_04 = 4;
                        func_0208ff8c(0x19);
                    } else {
                        if (v11 == 9) {
                            v15 = 0;
                            func_0208ff8c(v15);
                        }
                        if (v11 == 8) {
                            v15 = 1;
                            func_0208ff8c(v15);
                        }
                        if (v15 != -1) {
                            func_02107ebc((struct Unk02107b64 *) a0->mUnk_2c, 2, data_02131838[v15], 1, 4, 5, 0, 0, 0,
                                          0xa, 0xa);
                            func_02107e14((struct Unk02107b64 *) a0->mUnk_2c, (s16) v9, (s16) v10);
                            a0->mUnk_2a = v15;
                            a0->mUnk_04 = 4;
                        }
                    }
                }
            }
            break;
        case 4:
            if (a0->mUnk_2a != -1) {
                if (func_02107d0c((struct Unk02107b64 *) a0->mUnk_2c) != 0) {
                    v28 = a0->mUnk_2a;
                    if (v28 == 0 && a0->mUnk_e8 == 0 && (u32) ((s8) (a0->mUnk_94 - 1) & 0xff) <= 1) {
                        if (func_020c8d30() != 0 && func_020c0ab8() != 0) {
                            func_020d2c64(0xb, 0x30a2, 0, 0, 0);
                            a0->mUnk_04 = 5;
                        } else {
                            func_020d2c64(2, 0xc81, 0, 0, 0);
                            a0->mUnk_04 = 6;
                        }
                    } else {
                        if ((v28 == 0 && a0->mUnk_94 == 0) || (v28 == 1 && a0->mUnk_e8 == 0)) {
                            func_020c0aec();
                            data_02159e10.mUnk_02 = 0;
                        }
                        a0->mUnk_04 = 7;
                        func_0208ff8c(0x3d);
                    }
                }
            } else if (func_02107d0c((struct Unk02107b64 *) a0->mUnk_2c) != 0) {
                a0->mUnk_04 = 3;
            }
            break;
        case 5:
            v29 = data_02159e64;
            if (v29->mUnk_a4 != 0) {
                if (v29->mUnk_9a != 0) {
                    a0->mUnk_94 = 0;
                } else {
                    func_020c0b00();
                    data_02159e10.mUnk_02 = 1;
                }
                a0->mUnk_04 = 7;
                func_0208ff8c(0x3d);
            }
            break;
        case 6:
            if (data_02159e64->mUnk_a4 != 0) {
                a0->mUnk_04 = 7;
                a0->mUnk_94 = 0;
                func_0208ff8c(0x3d);
            }
            break;
        case 7:
            v30 = 1;
            a0->mUnk_0c = a0->mUnk_0c + 0x6aaa;
            v31 = a0->mUnk_0c;
            if (v31 >= 0x64000) {
                a0->mUnk_0c = 0x64000;
            }
            v32 = a0->mUnk_10;
            if (v31 < 0x64000) {
                v30 = 0;
            }
            a0->mUnk_10 = v32 - 0x1111;
            v33 = a0->mUnk_10;
            if (v33 <= 0) {
                a0->mUnk_10 = 0;
            }
            v34 = a0->mUnk_18;
            if (v33 > 0) {
                v30 = 0;
            }
            a0->mUnk_18 = v34 + 0x6aaa;
            v35 = a0->mUnk_18;
            if (v35 >= 0x64000) {
                a0->mUnk_18 = 0x64000;
            }
            v36 = a0->mUnk_24;
            if (v35 < 0x64000) {
                v30 = 0;
            }
            a0->mUnk_24 = v36 + 0x6aaa;
            if (a0->mUnk_24 >= 0x64000) {
                a0->mUnk_24 = 0x64000;
            } else {
                v30 = 0;
            }
            if (v30 != 0) {
                *v2 = -1;
                if (a0->mUnk_2a == 0) {
                    func_020cef98(a0->mUnk_6c);
                    if (a0->mUnk_95 == 0) {
                        v37 = data_02159e68;
                        v37->mUnk_00 = v37->mUnk_00 & ~1;
                    } else {
                        v38 = data_02159e68;
                        v38->mUnk_00 = v38->mUnk_00 | 1;
                        data_02159e68->mUnk_08 = 0;
                    }
                }
                if (a0->mUnk_2a == 1) {
                    if (a0->mUnk_e6 == 0) {
                        func_020f9910();
                    } else {
                        func_020f9980();
                    }
                }
                func_020eea98(0xf);
            }
            break;
    }
    v39 = &data_02131868;
    v40 = 0;
    do {
        func_02102ecc(2, *v39, a0->mUnk_14 << 4 >> 0x10, a0->mUnk_18 << 4 >> 0x10);
        v40++;
        v39++;
    } while (v40 < 0x12);
    v41 = &data_02131848;
    v42 = 0;
    do {
        func_02102ecc(2, *v41, a0->mUnk_20 << 4 >> 0x10, a0->mUnk_24 << 4 >> 0x10);
        v42++;
        v41++;
    } while (v42 < 4);
}
