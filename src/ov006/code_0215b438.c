#include "ov006/code_0215b438.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_020325d0.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02036c18.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02041bfc.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02009f80.h"
#include "main/code_02037130.h"
#include "main/code_020f8f04.h"
#include "ov006/code_0215e870.h"
#include "ov006/code_02160a3c.h"

// non-matching: size, frame: 16 bytes larger (0x107c vs 0x106c); 338 words differ (first +0x4)
void func_ov006_0215b438(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov006_02161328 *v7;
    s32 v8;
    struct Unkov006_0215e870 *v9;
    struct Unkov006_0215e870 *v10;
    void *v11;
    void *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    Vec3 *v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    void *v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s16 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    Vec3 *v36;
    s32 v37;
    void *v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    void *v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    u16 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    u8 b84[12];
    u8 b96[12];
    u8 b108[12];
    u8 b120[12];
    u8 b132[12];
    u8 b144[12];

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = func_02027e3c(a0, 2);
    v9 = func_02036188(a0);
    v10 = v9;
    if (v9 != 0) {
        v11 = func_0200c488(*(s32 *) ((u8 *) v9 + 0x30), (s16) * (s32 *) ((u8 *) v9 + 0x2c));
        v12 = v11;
        v13 = v11 != 0 && (v14 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x18) +
                                 (s16) * (s32 *) ((u8 *) v11 + 0x20) * (s16) 0x24) != 0;
    } else {
        v13 = 0;
    }
    if (v13 != 0) {
        v15 = *(s32 *) ((u8 *) v10 + 0x2c);
        v16 = 0;
        v6 = (s16) v15;
        if (*(s16 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x20) + 0x22) > 0) {
            v17 = 0;
            v18 = 0x3e8 - v8;
            v19 = (Vec3 *) ((s32) b132);
            v20 = 0x4b0 - v8;
            v21 = 1;
            v22 = 0x2000;
            v23 = 0;
            v24 = 8;
            do {
                v25 = func_0200c488(v24, v16);
                if (v25 != 0) {
                    v26 = *(s32 *) ((u8 *) v25 + 0x20);
                    if (*(s32 *) ((u8 *) v10 + 0x2c) == v26) {
                        v7 = func_ov006_02161328((s16) v26);
                        if ((*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x84) & 1) != 0) {
                            v27 = *(s32 *) ((u8 *) &data_0214da84) + 0x74;
                            v28 = *(s32 *) ((u8 *) v7 + 0x20);
                            v29 = *(s32 *) ((u8 *) v7 + 0x1c);
                            *(s32 *) ((u8 *) b84) = *(s32 *) ((u8 *) v7 + 0x18);
                            *(s32 *) ((u8 *) b84 + 4) = v29;
                            *(s32 *) ((u8 *) b84 + 8) = v28;
                            VEC_Subtract((Vec3 *) (v27 + 0xc), (Vec3 *) ((s32) a0 + 0x2a0), (Vec3 *) ((s32) b96));
                            if (*(s32 *) ((u8 *) v27 + 0x10) > 0) {
                                if ((*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x84) & 2) != 0) {
                                    *(s32 *) ((u8 *) a0 + 0x468) += 0xc8;
                                } else {
                                    *(s32 *) ((u8 *) a0 + 0x468) += 0xa;
                                }
                                v30 = *(s32 *) ((u8 *) a0 + 0x468);
                                if (v30 > v18) {
                                    v31 = v20;
                                    if (v30 < v31) {
                                        *(s32 *) ((u8 *) a0 + 0x468) = v31;
                                    }
                                }
                                if (func_02009f28((struct Unk02009f28 *) ((s32) b84),
                                                  (struct Unk0206ab00 *) ((s32) b96)) != 0) {
                                    v2 = 1;
                                } else {
                                    v3 = 1;
                                }
                            }
                        }
                        v32 = 0;
                        if (*(s16 *) ((u8 *) v14 + 2) > 0) {
                            do {
                                *(s32 *) ((u8 *) v19) = v17;
                                *(s32 *) ((u8 *) v19 + 4) = v17;
                                *(s32 *) ((u8 *) v19 + 8) = v17;
                                v33 = *(s16 *) ((u8 *) v14 + 2);
                                v34 = v32;
                                if (v32 < 0) {
                                    v34 = 0;
                                }
                                if (v34 >= v33) {
                                    v34 = (s16) (v33 - 1);
                                }
                                v35 = *(s32 *) ((u8 *) v10 + 0x34);
                                if (v35 == 0) {
                                    v36 = (Vec3 *) ((s16) (*(s16 *) ((u8 *) v14) + v34) * (s16) 0x44 +
                                                    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x1c));
                                } else if (v35 == 1) {
                                    v36 = (Vec3 *) ((s16) (*(s16 *) ((u8 *) v14) + v33 - 1 - v34) * (s16) 0x44 +
                                                    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x1c));
                                }
                                v37 = (s32) b120;
                                *(struct Unkov006_0215b438Z *) ((u8 *) v37) =
                                    *(struct Unkov006_0215b438Z *) ((u8 *) v36);
                                *(s32 *) ((u8 *) b120 + 4) += 0xa000;
                                func_02009f80(v36, v37, v22, v19, v7, *(s32 *) ((u8 *) v25 + 0x18),
                                              *(s32 *) ((u8 *) v25 + 0x14), *(s32 *) ((u8 *) v25 + 0x1c), v21);
                                VEC_Add(v36, v19, (Vec3 *) ((s32) b108));
                                if (v32 == *(s32 *) ((u8 *) a0 + 0x464)) {
                                    *(struct Unkov006_0215b438Z *) ((u8 *) a0 + 0x26c) =
                                        *(struct Unkov006_0215b438Z *) ((u8 *) b108);
                                }
                                v32++;
                            } while (v32 < *(s16 *) ((u8 *) v14 + 2));
                        }
                    }
                }
                v16 = (s16) (v16 + 1);
            } while (v16 < *(s16 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x20) + 0x22));
        }
        if (*(s32 *) ((u8 *) a0 + 0x464) >= *(s16 *) ((u8 *) v14 + 2)) {
            *(struct Unkov006_0215b438Z *) ((u8 *) a0 + 0x26c) = *(struct Unkov006_0215b438Z *) ((u8 *) v12 + 8);
            *(s32 *) ((u8 *) a0 + 0x26c) =
                (s16) * (s16 *) ((u8 *) data_02124e64 + (*(u16 *) ((u8 *) v12 + 4) >> 4 << 2)) * (s16) 0x1e +
                *(s32 *) ((u8 *) a0 + 0x26c);
            *(s32 *) ((u8 *) a0 + 0x274) =
                (s16) * (s16 *) ((u8 *) data_02124e64 + ((*(u16 *) ((u8 *) v12 + 4) >> 4 << 1) + 1 << 1)) * (s16) 0x1e +
                *(s32 *) ((u8 *) a0 + 0x274);
        }
        *(s32 *) ((u8 *) a0 + 0x278) =
            (s16) * (s16 *) ((u8 *) data_02124e64 + (*(u16 *) ((u8 *) v12 + 4) >> 4 << 2)) * (s16) 0xa +
            *(s32 *) ((u8 *) a0 + 0x2a0);
        v38 = v12;
        *(s32 *) ((u8 *) a0 + 0x27c) = *(s32 *) ((u8 *) a0 + 0x2a4);
        *(s32 *) ((u8 *) a0 + 0x280) =
            (s16) * (s16 *) ((u8 *) data_02124e64 + ((*(u16 *) ((u8 *) v38 + 4) >> 4 << 1) + 1 << 1)) * (s16) 0xa +
            *(s32 *) ((u8 *) a0 + 0x2a8);
        if (v2 == 0 && v3 == 0) {
            *(s32 *) ((u8 *) a0 + 0x468) -= 0x14;
            if (*(s32 *) ((u8 *) a0 + 0x464) > 1 && *(s32 *) ((u8 *) a0 + 0x470) == 0 &&
                (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x84) & 1) != 0) {
                v5 = 1;
            }
        }
        if (*(s32 *) ((u8 *) a0 + 0x468) < 0) {
            *(s32 *) ((u8 *) a0 + 0x468) = 0;
        }
        if (v8 >= 0x3e8) {
            v39 = func_02038514(a0, v8);
        } else {
            func_01ff832c((struct Unkov003_0218927cY *) (func_02028120(a0) << 1),
                          (struct Unk0206ab00 *) ((s32) a0 + 0x1a4), (struct Unk020285d8B *) ((s32) a0 + 0x2a0),
                          (struct Unk020285d8B *) ((s32) a0 + 0x3b4));
            v1 = *(s32 *) ((u8 *) a0 + 0x464) > 1 && *(s32 *) ((u8 *) a0 + 0x468) + v8 <= 0x3e8;
            v40 = v8;
            v39 = v40 < 0x12c ? 0 : v40 < 0x2bc ? 1 : 2;
        }
        v41 = *(s32 *) ((u8 *) a0 + 0x46c);
        switch (v41) {
            case 0:
                v42 = func_02028114(a0);
                v43 = func_02036c18(a0, 0x100, v39);
                v4 = 0;
                if (v43 < ((u32) ((v42 << 0xe) + 0x800) >> 0xc | (s32) ((((s64) v42 << 0xe) + 0x800) >> 32) << 0x14)) {
                    v4 = 1;
                }
                if (v8 < 0x3e8) {
                    *(u8 *) ((u8 *) a0 + 0x93) = 5;
                    *(u8 *) ((u8 *) a0 + 0x98) = 6;
                }
                if (v5 != 0) {
                    switch (v39) {
                        case 0:
                            func_0203e5ac(a0, 0, 0x11);
                            func_020266e8(a0);
                            break;
                        case 1:
                            func_0203e5ac(a0, 0, 0x12);
                            func_0202674c(a0);
                            break;
                        case 2:
                            func_0203e5ac(a0, 0, 0x13);
                            func_02026a9c(a0);
                            break;
                        case 3:
                            func_0203e5ac(a0, 0, 0x14);
                            func_02026928(a0);
                            break;
                        case 4:
                            func_0203e5ac(a0, 0, 0x15);
                            func_020268cc(a0);
                            break;
                        case 5:
                            func_0203e5ac(a0, 0, 0x16);
                            func_0202686c(a0);
                            break;
                    }
                    *(s32 *) ((u8 *) a0 + 0x46c) = 4;
                } else if (v3 != 0) {
                    func_0203e5ac(a0, 0, 0);
                    func_02026b9c(a0);
                    *(u8 *) ((u8 *) a0 + 0x93) = 3;
                    *(s32 *) ((u8 *) a0 + 0x46c) = 3;
                } else if (v1 != 0) {
                    func_0203e5ac(a0, 0, 0x162);
                    func_0203e5ac(a0, 3, func_02034e44(a0));
                    func_02026b9c(a0);
                    *(u8 *) ((u8 *) a0 + 0x93) = 2;
                    *(u8 *) ((u8 *) a0 + 0x98) = 0;
                    *(u8 *) ((u8 *) a0 + 0x97) = 2;
                    *(s32 *) ((u8 *) a0 + 0x46c) = 5;
                }
                break;
            case 1:
            case 2:
            case 3:
                if (v5 != 0) {
                    switch (v39) {
                        case 0:
                            func_0203e5ac(a0, 0, 0x11);
                            func_020266e8(a0);
                            break;
                        case 1:
                            func_0203e5ac(a0, 0, 0x12);
                            func_0202674c(a0);
                            break;
                        case 2:
                            func_0203e5ac(a0, 0, 0x13);
                            func_02026a9c(a0);
                            break;
                        case 3:
                            func_0203e5ac(a0, 0, 0x14);
                            func_02026928(a0);
                            break;
                        case 4:
                            func_0203e5ac(a0, 0, 0x15);
                            func_020268cc(a0);
                            break;
                        case 5:
                            func_0203e5ac(a0, 0, 0x16);
                            func_0202686c(a0);
                            break;
                    }
                    *(s32 *) ((u8 *) a0 + 0x46c) = 4;
                } else if (v3 == 0 && (*(s32 *) ((u8 *) a0 + 0x46c) = v41 - 1) == 0) {
                    func_0203e5ac(a0, 0, 0x11);
                    func_020266e8(a0);
                    *(u8 *) ((u8 *) a0 + 0x93) = 0;
                }
                break;
            case 4:
                *(struct Unkov006_0215b438Z *) ((u8 *) a0 + 0x26c) =
                    *(struct Unkov006_0215b438Z *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x74);
                func_0203910c((s32) a0);
                func_02037130(a0, 0x310);
                if (v3 != 0) {
                    func_0203e5ac(a0, 0, 0);
                    func_02026b9c(a0);
                    *(u8 *) ((u8 *) a0 + 0x93) = 3;
                    *(s32 *) ((u8 *) a0 + 0x46c) = 3;
                } else if (v2 != 0) {
                    func_0203e5ac(a0, 0, 0x11);
                    func_020266e8(a0);
                    *(u8 *) ((u8 *) a0 + 0x93) = 0;
                    *(s32 *) ((u8 *) a0 + 0x46c) = 0;
                }
                break;
            case 5:
                v44 = *(s16 *) ((u8 *) a0 + 0x152);
                if ((v44 == 0x154 || v44 == 0x155) && v7 != 0) {
                    v45 = (void *) ((s32) a0 + 0x278);
                    v46 = *(s32 *) ((u8 *) v7 + 8);
                    v47 = *(s32 *) ((u8 *) v7 + 4);
                    *(s32 *) ((u8 *) b144) = *(s32 *) ((u8 *) v7);
                    *(s32 *) ((u8 *) b144 + 4) = v47;
                    *(s32 *) ((u8 *) b144 + 8) = v46;
                    func_01ff832c((struct Unkov003_0218927cY *) 0x2000, (struct Unk0206ab00 *) ((s32) b144), v45, v45);
                    *(struct Unkov006_0215b438Z *) ((u8 *) a0 + 0x3b4) =
                        *(struct Unkov006_0215b438Z *) ((u8 *) a0 + 0x278);
                    *(s32 *) ((u8 *) a0 + 0x3b8) -= 0x3000;
                }
                func_02037130(a0, 0x100);
                if (func_0203535c(a0) != 0) {
                    v48 = *(s32 *) ((u8 *) &data_0214da84);
                    v49 = *(s32 *) ((u8 *) v48) * 0x10dcd + 1;
                    v50 = (u32) (v49 << 0x10) >> 0x1d;
                    *(s32 *) ((u8 *) v48) = v49;
                    switch (v50) {
                        case 0:
                            func_0203e5ac(a0, 0, 0);
                            func_0203e5ac(a0, 3, 0);
                            func_02026b9c(a0);
                            *(u8 *) ((u8 *) a0 + 0x93) = 3;
                            *(u8 *) ((u8 *) a0 + 0x98) = 6;
                            *(u8 *) ((u8 *) a0 + 0x97) = 2;
                            break;
                        case 1:
                            func_0203e5ac(a0, 0, 0x154);
                            func_0203e5ac(a0, 3, 0);
                            func_02026b9c(a0);
                            *(u8 *) ((u8 *) a0 + 0x93) = 5;
                            *(u8 *) ((u8 *) a0 + 0x98) = 6;
                            *(u8 *) ((u8 *) a0 + 0x97) = 2;
                            break;
                        case 2:
                            func_0203e5ac(a0, 0, 0x155);
                            func_0203e5ac(a0, 3, 0);
                            func_02026b9c(a0);
                            *(u8 *) ((u8 *) a0 + 0x93) = 5;
                            *(u8 *) ((u8 *) a0 + 0x98) = 6;
                            *(u8 *) ((u8 *) a0 + 0x97) = 2;
                            break;
                        case 3:
                            func_0203e5ac(a0, 0, 0x162);
                            func_0203e5ac(a0, 3, func_02034e44(a0));
                            func_02026b9c(a0);
                            *(u8 *) ((u8 *) a0 + 0x93) = 2;
                            *(u8 *) ((u8 *) a0 + 0x98) = 0;
                            *(u8 *) ((u8 *) a0 + 0x97) = 2;
                            break;
                    }
                }
                if (v5 != 0) {
                    switch (v39) {
                        case 0:
                            func_0203e5ac(a0, 0, 0x11);
                            func_020266e8(a0);
                            break;
                        case 1:
                            func_0203e5ac(a0, 0, 0x12);
                            func_0202674c(a0);
                            break;
                        case 2:
                            func_0203e5ac(a0, 0, 0x13);
                            func_02026a9c(a0);
                            break;
                        case 3:
                            func_0203e5ac(a0, 0, 0x14);
                            func_02026928(a0);
                            break;
                        case 4:
                            func_0203e5ac(a0, 0, 0x15);
                            func_020268cc(a0);
                            break;
                        case 5:
                            func_0203e5ac(a0, 0, 0x16);
                            func_0202686c(a0);
                            break;
                    }
                    func_0203e5ac(a0, 3, 0);
                    *(s32 *) ((u8 *) a0 + 0x46c) = 4;
                } else if (v1 == 0) {
                    func_0203e5ac(a0, 0, 0x11);
                    func_0203e5ac(a0, 3, 0);
                    func_020266e8(a0);
                    *(u8 *) ((u8 *) a0 + 0x93) = 0;
                    *(s32 *) ((u8 *) a0 + 0x46c) = 0;
                }
                break;
            case 6:
                if (func_0203535c(a0) != 0) {
                    func_0203e5ac(a0, 0, 0x14);
                    func_02026928(a0);
                    *(u8 *) ((u8 *) a0 + 0x93) = 0;
                    v51 = *(s32 *) ((u8 *) &data_0214da84);
                    v52 = *(s32 *) ((u8 *) v51) * 0x10dcd + 1;
                    *(s32 *) ((u8 *) v51) = v52;
                    *(s32 *) ((u8 *) a0 + 0x46c) = (u16) ((u32) (v52 << 0x10) >> 0x1f) + 7;
                }
                break;
            case 7:
                *(struct Unkov006_0215b438Z *) ((u8 *) a0 + 0x26c) = *(struct Unkov006_0215b438Z *) ((u8 *) v12 + 8);
                *(s32 *) ((u8 *) a0 + 0x26c) =
                    (s16) * (s16 *) ((u8 *) data_02124e64 + ((*(u16 *) ((u8 *) v12 + 4) >> 4 << 1) + 1 << 1)) *
                        (s16) 0x1e +
                    *(s32 *) ((u8 *) a0 + 0x26c);
                *(s32 *) ((u8 *) a0 + 0x274) =
                    -*(s16 *) ((u8 *) data_02124e64 + (*(u16 *) ((u8 *) v12 + 4) >> 4 << 2)) * 0x1e +
                    *(s32 *) ((u8 *) a0 + 0x274);
                func_0203910c((s32) a0);
                func_02037130(a0, 0x310);
                break;
            case 8:
                *(struct Unkov006_0215b438Z *) ((u8 *) a0 + 0x26c) = *(struct Unkov006_0215b438Z *) ((u8 *) v12 + 8);
                *(s32 *) ((u8 *) a0 + 0x26c) =
                    (s16) * (s16 *) ((u8 *) data_02124e64 + ((*(u16 *) ((u8 *) v12 + 4) >> 4 << 1) + 1 << 1)) *
                        (s16) -0x1e +
                    *(s32 *) ((u8 *) a0 + 0x26c);
                *(s32 *) ((u8 *) a0 + 0x274) =
                    -*(s16 *) ((u8 *) data_02124e64 + (*(u16 *) ((u8 *) v12 + 4) >> 4 << 2)) * -0x1e +
                    *(s32 *) ((u8 *) a0 + 0x274);
                func_0203910c((s32) a0);
                func_02037130(a0, 0x310);
                break;
        }
        if (v4 != 0) {
            (*(s32 *) ((u8 *) a0 + 0x464))++;
            func_02027dd8(a0, 2, 0x1e);
        }
    }
    func_02029248(a0);
    if (*(s32 *) ((u8 *) a0 + 0x470) == 0 && func_ov006_021612f0((s16) * (s32 *) ((u8 *) v10 + 0x2c)) != 0) {
        *(s32 *) ((u8 *) a0 + 0x470) = 1;
        func_02027dd8(a0, 2, 0x1e);
        v53 = *(s32 *) ((u8 *) &data_0214da84);
        v54 = *(s32 *) ((u8 *) v53) * 0x10dcd + 1;
        *(s32 *) ((u8 *) v53) = v54;
        if (v8 < (u16) ((u32) ((u16) v54 * 0x7d0) >> 0x10)) {
            v55 = *(s32 *) ((u8 *) &data_0214da84);
            v56 = *(s32 *) ((u8 *) v55) * 0x10dcd + 1;
            *(s32 *) ((u8 *) v55) = v56;
            func_0203e5ac(a0, 0, (s16) ((u16) ((u32) (v56 << 0x10) >> 0x1f) + 0xc3));
            func_02026c14(a0);
            *(u8 *) ((u8 *) a0 + 0x93) = 0;
            *(s32 *) ((u8 *) a0 + 0x46c) = 6;
        }
    }
    if (func_02026db0(a0, v6) != 0) {
        return;
    }
    if (func_020325e4(a0) == 0) {
        return;
    }
    if (*(s32 *) ((u8 *) a0 + 0x464) <= 1) {
        return;
    }
    v57 = func_ov006_0215e870(a0, v10, 1, 1);
    switch (v57) {
        case 1:
            if (*(s32 *) ((u8 *) a0 + 0x464) >= *(s16 *) ((u8 *) v14 + 2) && *(s32 *) ((u8 *) a0 + 0x470) != 0) {
                *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x2e) = 5;
                v58 = *(s32 *) ((u8 *) &data_0214da84);
                *(u16 *) ((u8 *) v58 + 0x2c) = *(s16 *) ((u8 *) v58 + 0x2c) + 1;
                if (*(s16 *) ((u8 *) v58 + 0x2c) >= 5) {
                    func_020f91a8(3);
                } else {
                    func_020f91a8(2);
                }
            } else {
                *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x2e) = 6;
                *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x2c) = 0;
                func_020f91a8(1);
            }
            break;
        case 2:
            *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x2e) = 6;
            *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x2c) = 0;
            func_020f91a8(1);
            break;
        case 4:
            *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x2e) = 9;
            *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x2c) = 0;
            func_020f91a8(1);
            break;
    }
    func_ov006_0215e870(a0, v10, 0, 0);
    v59 = (s32) a0 + 0xb0;
    *(u8 *) ((u8 *) v59) = *(u8 *) ((u8 *) a0 + 0xb0) | 1;
    *(u8 *) ((u8 *) v59) = *(u8 *) ((u8 *) a0 + 0xb0) & ~8;
    func_ov006_0215f3e4(a0);
}
