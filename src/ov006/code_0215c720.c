#include "ov006/code_0215c720.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02036c18.h"
#include "code_0203820c.h"
#include "code_0203de80.h"
#include "code_0209b160.h"
#include "main/code_020dbb00.h"
#include "main/code_020f8f04.h"
#include "ov006/code_0215e870.h"

// non-matching: size, frame: 8 bytes larger (0x6b0 vs 0x6a8); 208 words differ (first +0xc)
void func_ov006_0215c720(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov006_0215e870 *v5;
    s32 v6;
    void *v7;
    s32 v8;
    s32 v9;
    s16 v10;
    void *v11;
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
    u8 b20[12];
    u8 b32[12];
    u8 b44[16];

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = func_02036188(a0);
    v6 = v5 != 0 && (v7 = func_0200c488(*(s32 *) ((u8 *) v5 + 0x30), (s16) * (s32 *) ((u8 *) v5 + 0x2c))) != 0 &&
         (v8 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x18) +
               (s16) * (s32 *) ((u8 *) v7 + 0x20) * (s16) 0x24) != 0;
    if (v6 != 0) {
        v9 = 0;
        v10 = 0;
        if (*(s16 *) ((u8 *) v8 + 2) > 0) {
            v11 = (void *) ((s32) b44);
            v12 = 0x9000;
            do {
                v13 = *(s16 *) ((u8 *) v8 + 2);
                v14 = v10;
                if (v10 < 0) {
                    v14 = 0;
                }
                if (v14 >= v13) {
                    v14 = (s16) (v13 - 1);
                }
                v15 = *(s32 *) ((u8 *) v5 + 0x34);
                if (v15 == 0) {
                    v16 = (s16) (*(s16 *) ((u8 *) v8) + v14) * (s16) 0x44 +
                          *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x1c);
                } else if (v15 == 1) {
                    v16 = (s16) (*(s16 *) ((u8 *) v8) + v13 - 1 - v14) * (s16) 0x44 +
                          *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x1c);
                }
                *(struct Unkov006_0215c720Z *) ((u8 *) v11) = *(struct Unkov006_0215c720Z *) ((u8 *) v16);
                v17 = *(s32 *) ((u8 *) a0 + 0x464);
                if (v10 == v17 - 1) {
                    *(struct Unkov006_0215c720Z *) ((u8 *) b32) = *(struct Unkov006_0215c720Z *) ((u8 *) v11);
                }
                if (v10 == v17) {
                    *(struct Unkov006_0215c720Z *) ((u8 *) b20) = *(struct Unkov006_0215c720Z *) ((u8 *) v11);
                }
                if (func_020dc448((struct Unk020dc448 *) (*(s32 *) ((u8 *) &data_0214da80)), v11, v12) != 0) {
                    v18 = *(s32 *) ((u8 *) &data_02159e94);
                    v3 = 1;
                    if ((*(u16 *) ((u8 *) v18 + 0x84) & 2) != 0) {
                        *(s32 *) ((u8 *) a0 + 0x468) += 0xc8;
                    } else {
                        *(s32 *) ((u8 *) a0 + 0x468) += 0xa;
                    }
                    if (*(s32 *) ((u8 *) a0 + 0x468) > 0x3e8 - func_02027e3c(a0, 1) &&
                        *(s32 *) ((u8 *) a0 + 0x468) < 0x4b0 - func_02027e3c(a0, 1)) {
                        *(s32 *) ((u8 *) a0 + 0x468) = 0x4b0 - func_02027e3c(a0, 1);
                    }
                    if (*(s32 *) ((u8 *) a0 + 0x46c) == 0) {
                        v19 = *(s32 *) ((u8 *) a0 + 0x464);
                        if (v10 < v19 && v10 > 2 && v19 < *(s16 *) ((u8 *) v8 + 2) - 2) {
                            *(s32 *) ((u8 *) a0 + 0x46c) = 1;
                        }
                    } else if (v10 > *(s32 *) ((u8 *) a0 + 0x464)) {
                        *(s32 *) ((u8 *) a0 + 0x46c) = v9;
                    }
                }
                v10++;
            } while (v10 < *(s16 *) ((u8 *) v8 + 2));
        }
        if (v3 == 0) {
            *(s32 *) ((u8 *) a0 + 0x468) -= 0x14;
        }
        if (*(s32 *) ((u8 *) a0 + 0x468) < 0) {
            *(s32 *) ((u8 *) a0 + 0x468) = 0;
        }
        if (*(s32 *) ((u8 *) a0 + 0x46c) != 0) {
            v20 = (s32) a0 + 0x278;
            *(struct Unkov006_0215c720Z *) ((u8 *) v20) = *(struct Unkov006_0215c720Z *) ((u8 *) b32);
            *(struct Unkov006_0215c720Z *) ((u8 *) a0 + 0x26c) = *(struct Unkov006_0215c720Z *) ((u8 *) v20);
        } else {
            v21 = (s32) a0 + 0x278;
            *(struct Unkov006_0215c720Z *) ((u8 *) v21) = *(struct Unkov006_0215c720Z *) ((u8 *) b20);
            *(struct Unkov006_0215c720Z *) ((u8 *) a0 + 0x26c) = *(struct Unkov006_0215c720Z *) ((u8 *) v21);
        }
        if (func_02027e3c(a0, 1) >= 0x3e8) {
            v22 = func_02028114(a0);
            v9 = 0;
            if (func_02036c18(a0, 0x100, func_020384a0(a0, func_02027e3c(a0, 1))) <
                ((u32) ((v22 << 0xc) + 0x800) >> 0xc | (s32) ((((s64) v22 << 0xc) + 0x800) >> 32) << 0x14)) {
                v9 = 1;
            }
        } else {
            v23 = *(s32 *) ((u8 *) a0 + 0x464);
            if (v23 > 2 && v23 < *(s16 *) ((u8 *) v8 + 2) - 2 &&
                *(s32 *) ((u8 *) a0 + 0x468) + func_02027e3c(a0, 1) <= 0x3e8) {
                func_0203e5ac(a0, 0, 0x162);
                func_0203e5ac(a0, 3, func_02034e44(a0));
                func_02026b9c(a0);
            } else {
                func_0203e5ac(a0, 3, 0);
                v24 = func_02028114(a0);
                v9 = 0;
                if (func_02036c18(a0, 0x100, func_020384a0(a0, func_02027e3c(a0, 1))) <
                    ((u32) ((v24 << 0xc) + 0x800) >> 0xc | (s32) ((((s64) v24 << 0xc) + 0x800) >> 32) << 0x14)) {
                    v9 = 1;
                }
            }
        }
        if (v9 != 0) {
            if (*(s32 *) ((u8 *) a0 + 0x464) == *(s16 *) ((u8 *) v8 + 2) >> 1) {
                v25 = *(s32 *) ((u8 *) &data_0214da84);
                v26 = *(s32 *) ((u8 *) v25) * 0x10dcd + 1;
                *(s32 *) ((u8 *) v25) = v26;
                if (func_02027e3c(a0, 1) + 0x7d0 < (u16) ((u32) ((u16) v26 * 0xfa0) >> 0x10)) {
                    *(s32 *) ((u8 *) a0 + 0x46c) = 1;
                }
            }
            if (*(s32 *) ((u8 *) a0 + 0x46c) != 0) {
                (*(s32 *) ((u8 *) a0 + 0x464))--;
                v27 = *(s32 *) ((u8 *) a0 + 0x464);
                if (v27 == 1) {
                    v4 = 0;
                    v2 = 1;
                }
                if (v27 <= 0) {
                    v1 = 1;
                }
            } else {
                v28 = 1 << *(s32 *) ((u8 *) a0 + 0x464);
                v29 = *(s32 *) ((u8 *) a0 + 0x470);
                if ((v29 & v28) == 0) {
                    *(s32 *) ((u8 *) a0 + 0x470) = v29 | v28;
                    func_02027dd8(a0, 1, 0xf);
                }
                (*(s32 *) ((u8 *) a0 + 0x464))++;
                v30 = *(s16 *) ((u8 *) v8 + 2);
                v31 = *(s32 *) ((u8 *) a0 + 0x464);
                if (v31 == v30 - 1) {
                    v4 = *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e74)) == 0 || *(s32 *) ((u8 *) v5 + 0x20) != -1;
                    v2 = 1;
                }
                if (v31 >= v30) {
                    v1 = 1;
                }
            }
        }
    }
    func_02029248(a0);
    if (v2 != 0) {
        v32 = func_ov006_0215e870(a0, v5, 1, 1);
        switch (v32) {
            case 1:
                if (v4 != 0) {
                    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x2e) = 3;
                    v33 = *(s32 *) ((u8 *) &data_0214da84);
                    *(u16 *) ((u8 *) v33 + 0x2c) = *(s16 *) ((u8 *) v33 + 0x2c) + 1;
                    if (*(s16 *) ((u8 *) v33 + 0x2c) >= 5) {
                        func_020f91a8(3);
                    } else {
                        func_020f91a8(2);
                    }
                } else {
                    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x2e) = 4;
                    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x2c) = 0;
                    func_020f91a8(1);
                }
                break;
            case 2:
                *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x2e) = 4;
                *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x2c) = 0;
                func_020f91a8(1);
                break;
            case 4:
                *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x2e) = 9;
                *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x2c) = 0;
                func_020f91a8(1);
                break;
        }
    }
    if (v1 == 0) {
        return;
    }
    func_ov006_0215e870(a0, v5, 0, 0);
    *(u8 *) ((u8 *) a0 + 0xb0) |= 1;
    func_ov006_0215f3e4(a0);
}
