#include "main/code_02120a10.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0208fda4.h"
#include "main/code_020ee564.h"
#include "main/code_02102570.h"
#include "main/code_0210759c.h"
#include "main/code_0212101c.h"

// non-matching: size, frame: 400 bytes larger (0x794 vs 0x604); 225 words differ (first +0x0)
void func_02120a10(s32 a0) {
    s32 v1;
    s32 v2;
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
    s32 v19;
    s32 v20;
    s32 v21;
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
    s32 v35;
    s32 v36;

    *(s32 *) ((u8 *) a0) = *(s32 *) ((u8 *) a0 + 4);
    v1 = *(s32 *) ((u8 *) a0);
    v2 = a0 + 0x1ca4;
    switch (v1) {
        case 0:
            v3 = 1;
            *(s32 *) ((u8 *) a0 + 0xc) -= 0x6aaa;
            v4 = *(s32 *) ((u8 *) a0 + 0xc);
            if (v4 <= 0) {
                *(s32 *) ((u8 *) a0 + 0xc) = 0;
            }
            v5 = *(s32 *) ((u8 *) a0 + 0x10);
            if (v4 > 0) {
                v3 = 0;
            }
            *(s32 *) ((u8 *) a0 + 0x10) = v5 + 0xb60;
            if (*(s32 *) ((u8 *) a0 + 0x10) >= 0x10000) {
                *(s32 *) ((u8 *) a0 + 0x10) = 0x10000;
            } else {
                v3 = 0;
            }
            if (v3 != 0) {
                *(s32 *) ((u8 *) a0 + 4) = 1;
            }
            func_02121430(a0);
            return;
        case 1:
            v6 = 1;
            *(s32 *) ((u8 *) a0 + 0x14) -= 0x6aaa;
            if (*(s32 *) ((u8 *) a0 + 0x14) <= 0) {
                *(s32 *) ((u8 *) a0 + 0x14) = 0;
            } else {
                v6 = 0;
            }
            if (v6 != 0) {
                *(s32 *) ((u8 *) a0 + 4) = 2;
            }
            func_02121430(a0);
            return;
        case 2:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x4860) != 0) {
                v7 = *(u8 *) ((u8 *) &data_0214d624);
                v8 = *(u8 *) ((u8 *) &data_0214d624 + 1);
                v9 = func_021027bc(2, v7, v8);
                if ((*(u16 *) ((u8 *) &data_0214d624 + 2) & 2) != 0) {
                    if (v9 == 4) {
                        func_02107ebc((struct Unk02107b64 *) (a0 + 0x28), 2, 0x1a, 1, 4, 5, 0, 0, 0, 0xa, 0);
                        func_02107e14((struct Unk02107b64 *) (a0 + 0x28), (s16) v7, (s16) v8);
                        *(u8 *) ((u8 *) a0 + 0x64) = 0;
                        *(s32 *) ((u8 *) a0 + 4) = 3;
                        func_0208ff8c(0);
                    } else if (v9 == 5) {
                        func_02107ebc((struct Unk02107b64 *) (a0 + 0x28), 2, 0x1b, 1, 4, 5, 0, 0, 0, 0xa, 0xa);
                        func_02107e14((struct Unk02107b64 *) (a0 + 0x28), (s16) v7, (s16) v8);
                        *(u8 *) ((u8 *) a0 + 0x64) = 1;
                        *(s32 *) ((u8 *) a0 + 4) = 3;
                        func_0208ff8c(1);
                    } else {
                        v10 = 1;
                        switch (v9) {
                            case 0:
                                *(s32 *) ((u8 *) a0 + 0x18) = v10;
                                break;
                            case 1:
                                *(s32 *) ((u8 *) a0 + 0x20) = v10;
                                break;
                            case 2:
                                *(s32 *) ((u8 *) a0 + 0x1c) = v10;
                                break;
                            case 3:
                                *(s32 *) ((u8 *) a0 + 0x24) = v10;
                                break;
                            default:
                                v10 = 0;
                                break;
                        }
                        if (v10 != 0) {
                            func_02121328(v9, (u8 *) (a0 + 0x112), (s8 *) (a0 + 0x113));
                            *(s32 *) ((u8 *) a0 + 8) = 0x1e;
                            *(u8 *) ((u8 *) a0 + 0x64) = -1;
                            *(s32 *) ((u8 *) a0 + 4) = 3;
                        }
                    }
                }
            }
            func_02121430(a0);
            return;
        case 3:
            if (*(s8 *) ((u8 *) a0 + 0x64) == -1) {
                (*(s32 *) ((u8 *) a0 + 8))--;
                if ((*(u16 *) ((u8 *) &data_0214d624 + 2) & 1) != 0) {
                    if (*(s32 *) ((u8 *) a0 + 8) > 0) {
                        func_02121430(a0);
                        return;
                    }
                    if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x4860) != 0) {
                        v11 = func_021027bc(2, *(u8 *) ((u8 *) &data_0214d624), *(u8 *) ((u8 *) &data_0214d624 + 1));
                        switch (v11) {
                            case 0:
                                v12 = *(s32 *) ((u8 *) a0 + 0x18) != 0   ? 1
                                      : *(s32 *) ((u8 *) a0 + 0x20) != 0 ? 1
                                      : *(s32 *) ((u8 *) a0 + 0x1c) != 0 ? 1
                                                                         : *(s32 *) ((u8 *) a0 + 0x24) != 0;
                                break;
                            case 1:
                                v12 = *(s32 *) ((u8 *) a0 + 0x20) != 0   ? 1
                                      : *(s32 *) ((u8 *) a0 + 0x1c) != 0 ? 1
                                                                         : *(s32 *) ((u8 *) a0 + 0x24) != 0;
                                break;
                            case 2:
                                v12 = *(s32 *) ((u8 *) a0 + 0x1c) != 0 ? 1 : *(s32 *) ((u8 *) a0 + 0x24) != 0;
                                break;
                            case 3:
                                v12 = *(s32 *) ((u8 *) a0 + 0x24) != 0;
                                break;
                            default:
                                v12 = 0;
                                break;
                        }
                        if (v12 != 0) {
                            func_02121328(v11, (u8 *) (a0 + 0x112), (s8 *) (a0 + 0x113));
                            *(s32 *) ((u8 *) a0 + 8) = 0xa;
                            *(s32 *) ((u8 *) a0 + 4) = 4;
                            func_02121430(a0);
                            return;
                        }
                    }
                    *(s32 *) ((u8 *) a0 + 4) = 2;
                    v13 = 0;
                    v14 = v13;
                    v15 = v13;
                    do {
                        v16 = v15;
                        v17 = a0 + (v13 << 3);
                        do {
                            v18 = v17 + (v16 << 2);
                            v16++;
                            *(s32 *) ((u8 *) v18 + 0x18) = v14;
                        } while (v16 < 2);
                        v13++;
                    } while (v13 < 2);
                    func_02121430(a0);
                    return;
                }
                if (*(s32 *) ((u8 *) a0 + 8) <= 0x18) {
                    *(s32 *) ((u8 *) a0 + 4) = 2;
                    v19 = 0;
                    v20 = v19;
                    v21 = v19;
                    do {
                        v22 = v21;
                        v23 = a0 + (v19 << 3);
                        do {
                            v24 = v23 + (v22 << 2);
                            v22++;
                            *(s32 *) ((u8 *) v24 + 0x18) = v20;
                        } while (v22 < 2);
                        v19++;
                    } while (v19 < 2);
                }
                func_02121430(a0);
                return;
            }
            if (func_02107d0c((struct Unk02107b64 *) (a0 + 0x28)) != 0) {
                func_02003c00(0x14);
                *(s32 *) ((u8 *) a0 + 4) = 5;
                func_0208ff8c(0x34);
            }
            func_02121430(a0);
            return;
        case 4:
            (*(s32 *) ((u8 *) a0 + 8))--;
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x4860) != 0) {
                v25 = func_021027bc(2, *(u8 *) ((u8 *) &data_0214d624), *(u8 *) ((u8 *) &data_0214d624 + 1));
                switch (v25) {
                    case 0:
                        if (*(s32 *) ((u8 *) a0 + 0x18) != 0) {
                            v26 = 1;
                        } else if (*(s32 *) ((u8 *) a0 + 0x20) != 0) {
                            v26 = 1;
                        } else if (*(s32 *) ((u8 *) a0 + 0x1c) != 0) {
                        l320:;
                            v26 = 1;
                        } else if (*(s32 *) ((u8 *) a0 + 0x24) != 0) {
                        l325:;
                            v26 = 1;
                        } else {
                        l327:;
                            v26 = 0;
                        }
                        break;
                    case 1:
                        v26 = *(s32 *) ((u8 *) a0 + 0x20) != 0   ? 1
                              : *(s32 *) ((u8 *) a0 + 0x1c) != 0 ? 1
                                                                 : *(s32 *) ((u8 *) a0 + 0x24) != 0;
                        break;
                    case 2:
                        if (*(s32 *) ((u8 *) a0 + 0x1c) == 0) {
                            if (*(s32 *) ((u8 *) a0 + 0x24) == 0) {
                                goto l327;
                            }
                            goto l325;
                        }
                        goto l320;
                    case 3:
                        if (*(s32 *) ((u8 *) a0 + 0x24) == 0) {
                            goto l327;
                        }
                        goto l325;
                    default:
                        goto l327;
                }
                if (v26 != 0) {
                    if (*(s32 *) ((u8 *) a0 + 8) <= 0) {
                        func_02121328(v25, (u8 *) (a0 + 0x112), (s8 *) (a0 + 0x113));
                        *(s32 *) ((u8 *) a0 + 8) = 0xa;
                    }
                    func_02121430(a0);
                    return;
                }
            }
            *(s32 *) ((u8 *) a0 + 4) = 2;
            v27 = 0;
            v28 = v27;
            v29 = v27;
            do {
                v30 = v29;
                v31 = a0 + (v27 << 3);
                do {
                    v32 = v31 + (v30 << 2);
                    v30++;
                    *(s32 *) ((u8 *) v32 + 0x18) = v28;
                } while (v30 < 2);
                v27++;
            } while (v27 < 2);
            func_02121430(a0);
            return;
        case 5:
            v33 = 1;
            v34 = *(s32 *) ((u8 *) a0 + 0xc);
            if (func_02003a34() == 0) {
                v33 = 0;
            }
            *(s32 *) ((u8 *) a0 + 0xc) = v34 + 0x6aaa;
            v35 = *(s32 *) ((u8 *) a0 + 0xc);
            if (v35 >= 0x64000) {
                *(s32 *) ((u8 *) a0 + 0xc) = 0x64000;
            }
            v36 = *(s32 *) ((u8 *) a0 + 0x10);
            if (v35 < 0x64000) {
                v33 = 0;
            }
            *(s32 *) ((u8 *) a0 + 0x10) = v36 - 0x1111;
            if (*(s32 *) ((u8 *) a0 + 0x10) <= 0) {
                *(s32 *) ((u8 *) a0 + 0x10) = 0;
            } else {
                v33 = 0;
            }
            if (v33 != 0) {
                *(s32 *) ((u8 *) v2) = -1;
                func_020eea98(0x11);
            }
            func_02121430(a0);
            return;
        default:
            func_02121430(a0);
            return;
    }
}
