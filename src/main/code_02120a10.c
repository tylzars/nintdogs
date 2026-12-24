#include "main/code_02120a10.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0208fda4.h"
#include "main/code_020ee564.h"
#include "main/code_02102570.h"
#include "main/code_0210759c.h"
#include "main/code_0212101c.h"

// non-matching: size, frame: 196 bytes larger (0x6c8 vs 0x604); 149 words differ
void func_02120a10(struct Unk02120a10 *a0) {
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
    s32 v25;
    s32 v26;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 i;
    s32 j;

    a0->mUnk_00 = a0->mUnk_04;
    v1 = a0->mUnk_00;
    v2 = &a0->mUnk_1ca4;
    switch (v1) {
        case 0:
            v3 = 1;
            a0->mUnk_0c -= 0x6aaa;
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
            a0->mUnk_14 -= 0x6aaa;
            if (a0->mUnk_14 <= 0) {
                a0->mUnk_14 = 0;
            } else {
                v6 = 0;
            }
            if (v6 != 0) {
                a0->mUnk_04 = 2;
            }
            break;
        case 2:
            if (data_02159eb4->mUnk_4860 != 0) {
                v7 = data_0214d624.mUnk_00;
                v8 = data_0214d624.mUnk_01;
                v9 = func_021027bc(2, v7, v8);
                if ((data_0214d624.mUnk_02 & 2) != 0) {
                    if (v9 == 4) {
                        func_02107ebc(&a0->mUnk_28, 2, 0x1a, 1, 4, 5, 0, 0, 0, 0xa, 0);
                        func_02107e14(&a0->mUnk_28, (s16) v7, (s16) v8);
                        a0->mUnk_64 = 0;
                        a0->mUnk_04 = 3;
                        func_0208ff8c(0);
                    } else if (v9 == 5) {
                        func_02107ebc(&a0->mUnk_28, 2, 0x1b, 1, 4, 5, 0, 0, 0, 0xa, 0xa);
                        func_02107e14(&a0->mUnk_28, (s16) v7, (s16) v8);
                        a0->mUnk_64 = 1;
                        a0->mUnk_04 = 3;
                        func_0208ff8c(1);
                    } else {
                        v10 = 1;
                        switch (v9) {
                            case 0:
                                a0->mUnk_18[0][0] = v10;
                                break;
                            case 1:
                                a0->mUnk_18[1][0] = v10;
                                break;
                            case 2:
                                a0->mUnk_18[0][1] = v10;
                                break;
                            case 3:
                                a0->mUnk_18[1][1] = v10;
                                break;
                            default:
                                v10 = 0;
                                break;
                        }
                        if (v10 != 0) {
                            func_02121328(v9, &a0->mUnk_112, &a0->mUnk_113);
                            a0->mUnk_08 = 0x1e;
                            a0->mUnk_64 = -1;
                            a0->mUnk_04 = 3;
                        }
                    }
                }
            }
            break;
        case 3:
            if ((s8) a0->mUnk_64 == -1) {
                (a0->mUnk_08)--;
                if ((data_0214d624.mUnk_02 & 1) != 0) {
                    if (a0->mUnk_08 > 0) {
                        break;
                    }
                    if (data_02159eb4->mUnk_4860 != 0) {
                        v11 = func_021027bc(2, data_0214d624.mUnk_00, data_0214d624.mUnk_01);
                        switch (v11) {
                            case 0:
                                v12 = a0->mUnk_18[0][0] != 0   ? 1
                                      : a0->mUnk_18[1][0] != 0 ? 1
                                      : a0->mUnk_18[0][1] != 0 ? 1
                                                               : a0->mUnk_18[1][1] != 0;
                                break;
                            case 1:
                                v12 = a0->mUnk_18[1][0] != 0 ? 1 : a0->mUnk_18[0][1] != 0 ? 1 : a0->mUnk_18[1][1] != 0;
                                break;
                            case 2:
                                v12 = a0->mUnk_18[0][1] != 0 ? 1 : a0->mUnk_18[1][1] != 0;
                                break;
                            case 3:
                                v12 = a0->mUnk_18[1][1] != 0;
                                break;
                            default:
                                v12 = 0;
                                break;
                        }
                        if (v12 != 0) {
                            func_02121328(v11, &a0->mUnk_112, &a0->mUnk_113);
                            a0->mUnk_08 = 0xa;
                            a0->mUnk_04 = 4;
                            break;
                        }
                    }
                    a0->mUnk_04 = 2;
                    for (i = 0; i < 2; i++) {
                        for (j = 0; j < 2; j++) {
                            a0->mUnk_18[i][j] = 0;
                        }
                    }
                    break;
                }
                if (a0->mUnk_08 <= 0x18) {
                    a0->mUnk_04 = 2;
                    for (i = 0; i < 2; i++) {
                        for (j = 0; j < 2; j++) {
                            a0->mUnk_18[i][j] = 0;
                        }
                    }
                }
                break;
            }
            if (func_02107d0c(&a0->mUnk_28) != 0) {
                func_02003c00(0x14);
                a0->mUnk_04 = 5;
                func_0208ff8c(0x34);
            }
            break;
        case 4:
            (a0->mUnk_08)--;
            if (data_02159eb4->mUnk_4860 != 0) {
                v25 = func_021027bc(2, data_0214d624.mUnk_00, data_0214d624.mUnk_01);
                switch (v25) {
                    case 0:
                        if (a0->mUnk_18[0][0] != 0) {
                            v26 = 1;
                        } else if (a0->mUnk_18[1][0] != 0) {
                            v26 = 1;
                        } else if (a0->mUnk_18[0][1] != 0) {
                        l320:;
                            v26 = 1;
                        } else if (a0->mUnk_18[1][1] != 0) {
                        l325:;
                            v26 = 1;
                        } else {
                        l327:;
                            v26 = 0;
                        }
                        break;
                    case 1:
                        v26 = a0->mUnk_18[1][0] != 0 ? 1 : a0->mUnk_18[0][1] != 0 ? 1 : a0->mUnk_18[1][1] != 0;
                        break;
                    case 2:
                        if (a0->mUnk_18[0][1] == 0) {
                            if (a0->mUnk_18[1][1] == 0) {
                                goto l327;
                            }
                            goto l325;
                        }
                        goto l320;
                    case 3:
                        if (a0->mUnk_18[1][1] == 0) {
                            goto l327;
                        }
                        goto l325;
                    default:
                        goto l327;
                }
                if (v26 != 0) {
                    if (a0->mUnk_08 <= 0) {
                        func_02121328(v25, &a0->mUnk_112, &a0->mUnk_113);
                        a0->mUnk_08 = 0xa;
                    }
                    break;
                }
            }
            a0->mUnk_04 = 2;
            for (i = 0; i < 2; i++) {
                for (j = 0; j < 2; j++) {
                    a0->mUnk_18[i][j] = 0;
                }
            }
            break;
        case 5:
            v33 = 1;
            v34 = a0->mUnk_0c;
            if (func_02003a34() == 0) {
                v33 = 0;
            }
            a0->mUnk_0c = v34 + 0x6aaa;
            v35 = a0->mUnk_0c;
            if (v35 >= 0x64000) {
                a0->mUnk_0c = 0x64000;
            }
            v36 = a0->mUnk_10;
            if (v35 < 0x64000) {
                v33 = 0;
            }
            a0->mUnk_10 = v36 - 0x1111;
            if (a0->mUnk_10 <= 0) {
                a0->mUnk_10 = 0;
            } else {
                v33 = 0;
            }
            if (v33 != 0) {
                *v2 = -1;
                func_020eea98(0x11);
            }
            break;
    }
    func_02121430(a0);
}
