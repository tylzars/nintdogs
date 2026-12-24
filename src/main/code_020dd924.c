#include "main/code_020dd924.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200b0bc.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0201ca60.h"
#include "code_020219c8.h"
#include "code_02026bfc.h"
#include "code_020681f8.h"
#include "code_02096a2c.h"
#include "code_020a54c0.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020c665c.h"
#include "main/code_020dbb00.h"
#include "main/code_020de5c8.h"
#include "main/code_020df8dc.h"
#include "main/code_020e0524.h"
#include "main/code_020e1dbc.h"
#include "main/code_020e2a94.h"
#include "main/code_020e3708.h"
#include "main/code_020e42f4.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e5be4.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e8bd4.h"
#include "main/code_020e9868.h"
#include "main/code_020ea53c.h"
#include "main/code_020ec1ec.h"
#include "main/code_02112af0.h"
#include "registers.h"

// non-matching: size, frame: 96 bytes smaller (0xc44 vs 0xca4); 398 words differ (first +0x0)
void func_020dd924(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s64 v12;
    s32 v13;
    s64 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    void *v21;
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
    s32 v37;
    s32 v38;
    s64 v39;
    s32 v40;
    s32 v41;
    struct Unk020285d8B *v42;
    struct Unk0206ab00 *v43;
    struct Unk020285d8B *v44;
    s64 v45;
    s32 v46;
    void *v47;
    s32 v48;
    void *v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s64 v55;
    u32 v56;
    s32 v57;
    s64 v58;
    u32 v59;
    s32 v60;
    s64 v61;
    void *v62;
    void *v63;
    s16 v64;
    s32 v65;
    s32 v66;
    s16 v67;
    s32 v68;
    s32 v69;
    struct Unk02027528 *v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s32 v74;
    s32 v75;
    s32 v76;
    s32 v77;
    s32 v78;
    s64 v79;
    s32 v80;
    s32 v81;
    s64 v82;
    s16 v83;
    s32 v84;
    s32 v85;
    s32 v86;
    s32 v87;
    s32 v88;
    s64 v89;
    u32 v90;
    s32 v91;
    s64 v92;
    s16 v93;
    s32 v94;
    s32 v95;
    s32 v96;
    u8 b4[12];
    u8 b16[12];
    u8 b28[12];
    u8 b40[12];
    u8 b52[12];
    u8 b64[12];
    u8 b76[12];
    u8 b88[12];
    u8 b100[12];
    u8 b112[12];
    u8 b124[12];
    u8 b136[12];
    u8 b148[12];
    u8 b160[12];
    u8 b172[12];
    u8 b184[16];

    v1 = *(s32 *) ((u8 *) a0 + 0x1c);
    v2 = (s32) a0 + 0x86;
    func_020dc074(a0);
    *(s32 *) ((u8 *) a0 + 0x70) = 1;
    if ((*(s32 *) ((u8 *) a0 + 0x20) & 1) != 0) {
        v3 = *(u16 *) ((u8 *) &data_0214d624 + 2);
        *(u16 *) ((u8 *) a0 + 0x82) = *(u16 *) ((u8 *) &data_0214d624);
        *(u16 *) ((u8 *) a0 + 0x84) = v3;
    } else {
        func_0200669c((struct Unk0200669c *) ((s32) a0 + 0x82));
    }
    v4 = (s32) a0 + 0xb4;
    *(u16 *) ((u8 *) a0 + 0xb4) &= ~2;
    v5 = *(s16 *) ((u8 *) a0 + 0xb6);
    if (v5 != -1) {
        v6 = *(u16 *) ((u8 *) v4);
        *(u16 *) ((u8 *) v4) = v6 & ~1;
    }
    *(u16 *) ((u8 *) a0 + 0xb6) = -1;
    v7 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x84);
    if ((v7 & 2) != 0) {
        v18 = *(u8 *) ((u8 *) a0 + 0x83);
        *(u16 *) ((u8 *) v2) = (s16) * (u8 *) ((u8 *) a0 + 0x82) - 0x7f;
        *(u16 *) ((u8 *) v2 + 2) = 0x5f - v18;
        v19 = *(u16 *) ((u8 *) v2 + 2);
        *(u16 *) ((u8 *) a0 + 0x8a) = *(u16 *) ((u8 *) v2);
        *(u16 *) ((u8 *) a0 + 0x8c) = v19;
        v20 = *(u16 *) ((u8 *) v2 + 2);
        *(u16 *) ((u8 *) a0 + 0x8e) = *(u16 *) ((u8 *) v2);
        *(u16 *) ((u8 *) a0 + 0x90) = v20;
        *(s32 *) ((u8 *) a0 + 0x94) = 0;
        *(s32 *) ((u8 *) a0 + 0x98) = 0;
        *(u16 *) ((u8 *) a0 + 0xb4) |= 1;
        *(u16 *) ((u8 *) a0 + 0xb8) = 0x78;
        *(s32 *) ((u8 *) a0 + 0xbc) = 0;
        *(s32 *) ((u8 *) a0 + 0xc0) = 0;
    } else if ((v7 & 1) != 0) {
        v8 = *(u16 *) ((u8 *) a0 + 0x8c);
        *(u16 *) ((u8 *) a0 + 0x8e) = *(u16 *) ((u8 *) a0 + 0x8a);
        *(u16 *) ((u8 *) a0 + 0x90) = v8;
        v9 = *(u16 *) ((u8 *) a0 + 0x88);
        *(u16 *) ((u8 *) a0 + 0x8a) = *(u16 *) ((u8 *) a0 + 0x86);
        *(u16 *) ((u8 *) a0 + 0x8c) = v9;
        v10 = *(u8 *) ((u8 *) a0 + 0x83);
        *(u16 *) ((u8 *) v2) = (s16) * (u8 *) ((u8 *) a0 + 0x82) - 0x7f;
        *(u16 *) ((u8 *) v2 + 2) = 0x5f - v10;
        *(u16 *) ((u8 *) a0 + 0xb8) = 0x78;
        *(s32 *) ((u8 *) a0 + 0xbc) = 0;
        *(s32 *) ((u8 *) a0 + 0xc0) = 0;
        v11 = *(s16 *) ((u8 *) a0 + 0x86) - *(s16 *) ((u8 *) a0 + 0x8e);
        v12 = (u64) v11 * 0xb36;
        *(s32 *) ((u8 *) a0 + 0x94) =
            (u32) ((s32) v12 + 0x800) >> 0xc |
            (s32) ((((s64) ((v11 >> 0x1f) * 0xb36 + (v11 * 0 + (s32) (v12 >> 32))) << 32 | (u32) (s32) v12) + 0x800) >>
                   32)
                << 0x14;
        v13 = *(s16 *) ((u8 *) a0 + 0x88) - *(s16 *) ((u8 *) a0 + 0x90);
        v14 = (u64) v13 * 0xb36;
        *(s32 *) ((u8 *) a0 + 0x98) =
            (u32) ((s32) v14 + 0x800) >> 0xc |
            (s32) ((((s64) ((v13 >> 0x1f) * 0xb36 + (v13 * 0 + (s32) (v14 >> 32))) << 32 | (u32) (s32) v14) + 0x800) >>
                   32)
                << 0x14;
    } else {
        v15 = *(u16 *) ((u8 *) a0 + 0xb8);
        if (v15 != 0) {
            *(u16 *) ((u8 *) a0 + 0xb8) = v15 - 1;
        }
        if ((u16) (*(u16 *) ((u8 *) &data_0214d5fc + 2) & 0xcf3) == 0 && *(s32 *) ((u8 *) a0 + 0x34) < 0 &&
            (reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            v16 = *(s32 *) ((u8 *) a0 + 0xbc);
            if (v16 < 0xe10) {
                *(s32 *) ((u8 *) a0 + 0xbc) = v16 + 1;
            }
        } else {
            *(s32 *) ((u8 *) a0 + 0xbc) = 0;
        }
        if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0) {
            if ((u16) (*(u16 *) ((u8 *) &data_0214d5fc + 2) & 0xcf3) == 0) {
                v17 = *(s32 *) ((u8 *) a0 + 0xc0);
                if (v17 < 0x2a30) {
                    *(s32 *) ((u8 *) a0 + 0xc0) = v17 + 1;
                }
            } else {
                *(s32 *) ((u8 *) a0 + 0xc0) = 0;
            }
        }
    }
    v21 = (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02158ac4) + 0xc));
    *(u16 *) ((u8 *) a0 + 0xc4) = 0;
    if (func_02096ff4(v21) != 0) {
        *(u16 *) ((u8 *) a0 + 0xc4) |= 1;
    }
    if (func_02096ffc(v21) != 0) {
        *(u16 *) ((u8 *) a0 + 0xc4) |= 2;
    }
    if ((*(s32 *) ((u8 *) a0 + 0x20) & 2) != 0 && *(s16 *) ((u8 *) a0 + 0x2e) == 1) {
        *(s32 *) ((u8 *) a0 + 0x34) = -1;
        v22 = *(s32 *) ((u8 *) a0 + 0x3c);
        if (v22 != -1) {
            v23 = 0;
            if (v22 == -4) {
                if (func_020219c8(func_01ffdb08(func_020a5d54())) != 0) {
                    v23 = 1;
                    *(s32 *) ((u8 *) a0 + 0x34) = *(s32 *) ((u8 *) a0 + 0x3c);
                    *(u16 *) ((u8 *) a0 + 0x3a) = *(s16 *) ((u8 *) a0 + 0x42);
                    *(u16 *) ((u8 *) a0 + 0x38) = *(u16 *) ((u8 *) a0 + 0x40);
                }
            } else {
                *(s32 *) ((u8 *) a0 + 0x34) = v22;
                v23 = 1;
                *(u16 *) ((u8 *) a0 + 0x3a) = *(s16 *) ((u8 *) a0 + 0x42);
                *(u16 *) ((u8 *) a0 + 0x38) = *(u16 *) ((u8 *) a0 + 0x40);
            }
            if (v23 != 0) {
                *(s32 *) ((u8 *) a0 + 0x3c) = -1;
                *(u16 *) ((u8 *) a0 + 0x42) = 0;
                *(u16 *) ((u8 *) a0 + 0x40) = 0;
            }
        } else {
            func_020de854(a0);
        }
    }
    v24 = *(s32 *) ((u8 *) a0 + 0x130);
    if (v24 >= 0 && (*(s32 *) ((u8 *) a0 + 0x130) = v24 - 1) == 0) {
        *(s32 *) ((u8 *) a0 + 0x130) = -3;
        *(u16 *) ((u8 *) a0 + 0x138) = 2;
    }
    v25 = *(s32 *) ((u8 *) a0 + 0x134);
    if (v25 >= 0 && (*(s32 *) ((u8 *) a0 + 0x134) = v25 - 1) == 0) {
        *(s32 *) ((u8 *) a0 + 0x134) = -3;
    }
    v26 = *(s16 *) ((u8 *) a0 + 0x74);
    if (v26 > 0) {
        *(u16 *) ((u8 *) a0 + 0x74) = v26 - 1;
    }
    v27 = *(s16 *) ((u8 *) a0 + 0x26);
    switch (v27) {
        case 1:
            func_020e9868(a0);
            break;
        case 2:
            func_020e9b70(a0);
            break;
        case 4:
            func_020dfb3c(a0);
            break;
        case 5:
            func_020dfe10(a0);
            break;
        case 6:
            func_020e0418(a0);
            break;
        case 0xb:
            func_020ec8f8(a0);
            break;
        case 0xc:
            func_020e8424(a0);
            break;
        case 0xd:
            func_020e8324(a0);
            break;
        case 0xe:
            func_020e81fc(a0);
            break;
        case 0xf:
            func_020e814c(a0);
            break;
        case 7:
            func_020e42f4(a0);
            break;
        case 8:
            func_020e4110(a0);
            break;
        case 9:
            func_020e9a9c(a0);
            break;
        case 0xa:
            func_020e99ac(a0);
            break;
        case 0x10:
            func_020e9558(a0);
            break;
        case 0x11:
            func_020e93dc(a0);
            break;
        case 0x12:
            func_020eaf70(a0);
            break;
        case 0x13:
            func_020eaef0(a0);
            break;
        case 0x14:
            func_020eae70(a0);
            break;
        case 0x15:
            func_020eaac4(a0);
            break;
        case 0x16:
            func_020ea99c(a0);
            break;
        case 0x17:
            func_020ea908(a0);
            break;
        case 0x18:
            func_020ea630(a0);
            break;
        case 0x19:
            func_020ea53c(a0);
            break;
        case 0x1a:
            func_020e0cd8(a0);
            break;
        case 0x1b:
            func_020e6378(a0);
            break;
        case 0x1c:
            func_020e600c(a0);
            break;
        case 0x1d:
            func_020e6320(a0);
            break;
        case 0x1e:
            func_020ec89c(a0);
            break;
        case 0x1f:
            func_020ec7ec(a0);
            break;
        case 0x20:
            func_020ec844(a0);
            break;
        case 0x21:
            func_020e2220(a0);
            break;
        case 3:
            func_020e2a94(a0);
            break;
        case 0x22:
            func_020e4d04(a0);
            break;
        case 0x26:
            func_020e5300(a0);
            break;
        case 0x27:
            func_020e5188(a0);
            break;
        case 0x28:
            func_020e5eb4(a0);
            break;
        case 0x29:
            func_020e5dec(a0);
            break;
        case 0x2a:
            func_020e5be4(a0);
            break;
        case 0x2b:
            func_020e5b50(a0);
            break;
        case 0x2c:
            func_020e8c40(a0);
            break;
        case 0x23:
            func_020e88d4(a0);
            break;
        case 0x24:
            func_020e86b4(a0);
            break;
    }
    if ((*(s32 *) ((u8 *) a0 + 0x20) & 8) != 0) {
        func_020de73c(a0);
    }
    if (*(s32 *) ((u8 *) a0 + 0x70) != 0) {
        v28 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x4c);
        v29 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x58);
        v30 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x64);
        v31 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x50);
        v32 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x5c);
        v33 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x54);
        v34 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x60);
        v35 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x6c);
        *(s32 *) ((u8 *) b16 + 8) = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x68);
        *(s32 *) ((u8 *) b4) = v28;
        *(s32 *) ((u8 *) b4 + 4) = v29;
        *(s32 *) ((u8 *) b4 + 8) = v30;
        *(s32 *) ((u8 *) b16) = v31;
        *(s32 *) ((u8 *) b16 + 4) = v32;
        *(s32 *) ((u8 *) b28) = v33;
        *(s32 *) ((u8 *) b28 + 4) = v34;
        *(s32 *) ((u8 *) b28 + 8) = v35;
        *(struct Unk020dd924Z *) ((u8 *) a0 + 0xa8) = *(struct Unk020dd924Z *) ((u8 *) a0 + 0x9c);
        v36 = func_01ff8958(*(s16 *) ((u8 *) v1 + 0x6c), *(s16 *) ((u8 *) v1 + 0x6e));
        v37 = *(s32 *) ((u8 *) a0 + 0x1c);
        v38 = v36 >> 0x1f;
        v39 = (u64) v36 * 0x6018;
        v40 = (u32) ((s32) v39 + 0x800) >> 0xc |
              (s32) ((((s64) (v38 * 0x6018 + (v36 * 0 + (s32) (v39 >> 32))) << 32 | (u32) (s32) v39) + 0x800) >> 32)
                  << 0x14;
        v41 = v40 >> 0x1f;
        v42 = (struct Unk020285d8B *) (v37 + 0x30);
        v43 = (struct Unk0206ab00 *) ((s32) b28);
        v44 = (struct Unk020285d8B *) ((s32) a0 + 0x9c);
        v45 = (u64) v40 * 0x2b;
        v46 = (u32) ((s32) v45 + 0x800) >> 0xc |
              (s32) ((((s64) (v41 * 0x2b + (v40 * 0 + (s32) (v45 >> 32))) << 32 | (u32) (s32) v45) + 0x800) >> 32)
                  << 0x14;
        func_01ff832c((struct Unkov003_0218927cY *) 0xffff9fe8, v43, v42, v44);
        v47 = (void *) ((s32) a0 + 0x9c);
        v48 = (s32) b52;
        *(struct Unk020dd924Z *) ((u8 *) v48) = *(struct Unk020dd924Z *) ((u8 *) v47);
        *(struct Unk020dd924Z *) ((u8 *) b40) = *(struct Unk020dd924Z *) ((u8 *) v48);
        func_01ff832c((struct Unkov003_0218927cY *) (v46 * *(s16 *) ((u8 *) v2)), (struct Unk0206ab00 *) ((s32) b4),
                      v47, v47);
        v49 = (void *) ((s32) a0 + 0x9c);
        func_01ff832c((struct Unkov003_0218927cY *) (v46 * *(s16 *) ((u8 *) v2 + 2)),
                      (struct Unk0206ab00 *) ((s32) b16), v49, v49);
        func_020a5c2c((struct Unk0206ab00 *) ((s32) b136));
        if (*(s16 *) ((u8 *) a0 + 0xcc) != -1) {
            v50 = FX_Atan2Idx(-*(s32 *) ((u8 *) b136), -*(s32 *) ((u8 *) b136 + 8)) >> 4 << 1;
            v51 = *(s16 *) ((u8 *) data_02124e64 + (v50 + 1 << 1));
            v52 = *(s16 *) ((u8 *) data_02124e64 + (v50 << 1));
            *(s32 *) ((u8 *) b160) = -v51;
            v53 = *(s32 *) ((u8 *) &data_02159e78);
            *(s32 *) ((u8 *) b148) = v52;
            *(s32 *) ((u8 *) b148 + 4) = 0;
            *(s32 *) ((u8 *) b148 + 8) = v51;
            *(s32 *) ((u8 *) b160 + 4) = 0;
            *(s32 *) ((u8 *) b160 + 8) = v52;
            v54 = 0x2008 - *(s32 *) ((u8 *) v53 + 0xc);
            v55 = (s64) v52 * v54;
            v56 = (s32) v55 + 0x800;
            v57 = (s32) ((v55 + 0x800) >> 32);
            v58 = (s64) v54 * 0;
            *(s32 *) ((u8 *) b100) = (v56 >> 0xc) | (v57 << 0x14);
            v59 = (s32) v58 + 0x800;
            v60 = (s32) ((v58 + 0x800) >> 32);
            v61 = (s64) v51 * v54;
            *(s32 *) ((u8 *) b100 + 4) = (v59 >> 0xc) | (v60 << 0x14);
            *(s32 *) ((u8 *) b100 + 8) = (u32) ((s32) v61 + 0x800) >> 0xc | (s32) ((v61 + 0x800) >> 32) << 0x14;
            func_020dc53c(a0, (void *) ((s32) b64), (void *) ((s32) b100));
            v62 = (void *) ((s32) b40);
            func_01ff832c((struct Unkov003_0218927cY *) (v46 * -0x7f), (struct Unk0206ab00 *) ((s32) b160), v62, v62);
            v63 = (void *) ((s32) b52);
            func_01ff832c((struct Unkov003_0218927cY *) (v46 << 7), (struct Unk0206ab00 *) ((s32) b160), v63, v63);
            func_0200b634((void *) ((s32) b76), (void *) ((s32) b136), (void *) ((s32) b40), (void *) ((s32) b100),
                          (void *) ((s32) b148));
            func_0200b634((void *) ((s32) b88), (void *) ((s32) b136), (void *) ((s32) b52), (void *) ((s32) b100),
                          (void *) ((s32) b148));
            v64 = 0;
            v65 = (s32) a0;
            v66 = (s32) b64;
            do {
                v64++;
                *(struct Unk020dd924Z *) ((u8 *) v65 + 0xd0) = *(struct Unk020dd924Z *) ((u8 *) v66);
                v65 += 0xc;
            } while (v64 < 3);
            v67 = 0;
            v68 = (s32) b172;
            do {
                if (*(s16 *) ((u8 *) a0 + (v67 << 1) + 0xc6) != -1) {
                    *(s32 *) ((u8 *) v68 + (*(s16 *) ((u8 *) a0 + (v67 << 1) + 0xc6) << 2)) = (s32) func_01ffdb08(v67);
                }
                v67++;
            } while (v67 < 3);
            v69 = *(s16 *) ((u8 *) a0 + 0xcc);
            switch (v69) {
                case 1:
                    func_01ff832c(
                        (struct Unkov003_0218927cY *) (-func_02027528((struct Unk02027528 *) (*(s32 *) ((u8 *) b172)))),
                        (struct Unk0206ab00 *) ((s32) b160), (struct Unk020285d8B *) ((s32) b64),
                        (struct Unk020285d8B *) ((s32) a0 + 0xd0));
                    func_01ff832c((struct Unkov003_0218927cY *) func_02027528(
                                      (struct Unk02027528 *) (*(s32 *) ((u8 *) b172 + 4))),
                                  (struct Unk0206ab00 *) ((s32) b160), (struct Unk020285d8B *) ((s32) b64),
                                  (struct Unk020285d8B *) ((s32) a0 + 0xdc));
                    break;
                case 2:
                    v70 = (struct Unk02027528 *) (*(s32 *) ((u8 *) b172 + 4));
                    v71 = func_02027528((struct Unk02027528 *) (*(s32 *) ((u8 *) b172)));
                    func_01ff832c((struct Unkov003_0218927cY *) (-(v71 + func_02027528(v70))),
                                  (struct Unk0206ab00 *) ((s32) b160), (struct Unk020285d8B *) ((s32) b64),
                                  (struct Unk020285d8B *) ((s32) a0 + 0xd0));
                    v72 = func_02027528((struct Unk02027528 *) (*(s32 *) ((u8 *) b172 + 8)));
                    func_01ff832c((struct Unkov003_0218927cY *) (v72 + func_02027528(v70)),
                                  (struct Unk0206ab00 *) ((s32) b160), (struct Unk020285d8B *) ((s32) b64),
                                  (struct Unk020285d8B *) ((s32) a0 + 0xe8));
                    break;
            }
            func_01ff832c(
                (struct Unkov003_0218927cY *) (-func_02027528((struct Unk02027528 *) (*(s32 *) ((u8 *) b172)))),
                (struct Unk0206ab00 *) ((s32) b160), (struct Unk020285d8B *) ((s32) a0 + 0xd0),
                (struct Unk020285d8B *) ((s32) b112));
            v73 = *(s16 *) ((u8 *) a0 + 0xcc);
            func_01ff832c((struct Unkov003_0218927cY *) func_02027528(
                              (struct Unk02027528 *) (*(s32 *) ((u8 *) b172 + (v73 << 2)))),
                          (struct Unk0206ab00 *) ((s32) b160), (struct Unk020285d8B *) (v73 * 0xc + ((s32) a0 + 0xd0)),
                          (struct Unk020285d8B *) ((s32) b124));
            v74 = *(s32 *) ((u8 *) b112) - *(s32 *) ((u8 *) b76);
            v75 = *(s32 *) ((u8 *) b112 + 8) - *(s32 *) ((u8 *) b76 + 8);
            v76 = *(s32 *) ((u8 *) b124 + 8);
            v77 = *(s32 *) ((u8 *) b88 + 8);
            *(s32 *) ((u8 *) b124) -= *(s32 *) ((u8 *) b88);
            v78 = *(s32 *) ((u8 *) b160);
            *(s32 *) ((u8 *) b124 + 8) = v76 - v77;
            v79 = (s64) v74 * v78;
            *(s32 *) ((u8 *) b112) = v74;
            v80 = *(s32 *) ((u8 *) b160 + 8);
            *(s32 *) ((u8 *) b112 + 8) = v75;
            v81 = (u32) ((s32) v79 + 0x800) >> 0xc | (s32) ((v79 + 0x800) >> 32) << 0x14;
            v82 = (s64) v75 * v80;
            v83 = 0;
            if (v81 + ((u32) ((s32) v82 + 0x800) >> 0xc | (s32) ((v82 + 0x800) >> 32) << 0x14) < 0 &&
                *(s16 *) ((u8 *) a0 + 0xcc) >= 0) {
                v84 = (s32) a0;
                do {
                    *(s32 *) ((u8 *) v84 + 0xd0) -= *(s32 *) ((u8 *) b112);
                    *(s32 *) ((u8 *) v84 + 0xd8) -= *(s32 *) ((u8 *) b112 + 8);
                    v83++;
                    v84 += 0xc;
                } while (v83 <= *(s16 *) ((u8 *) a0 + 0xcc));
            }
            v85 = *(s32 *) ((u8 *) b124);
            v86 = *(s32 *) ((u8 *) b160);
            v87 = *(s32 *) ((u8 *) b124 + 8);
            v88 = *(s32 *) ((u8 *) b160 + 8);
            v89 = (s64) v85 * v86;
            v90 = (s32) v89 + 0x800;
            v91 = (s32) ((v89 + 0x800) >> 32);
            v92 = (s64) v87 * v88;
            v93 = 0;
            if (((v90 >> 0xc) | (v91 << 0x14)) +
                        ((u32) ((s32) v92 + 0x800) >> 0xc | (s32) ((v92 + 0x800) >> 32) << 0x14) >
                    0 &&
                *(s16 *) ((u8 *) a0 + 0xcc) >= 0) {
                v94 = (s32) a0;
                do {
                    *(s32 *) ((u8 *) v94 + 0xd0) -= *(s32 *) ((u8 *) b124);
                    *(s32 *) ((u8 *) v94 + 0xd8) -= *(s32 *) ((u8 *) b124 + 8);
                    v93++;
                    v94 += 0xc;
                } while (v93 <= *(s16 *) ((u8 *) a0 + 0xcc));
            }
        }
        if (*(u16 *) ((u8 *) a0 + 0xb8) != 0) {
            *(struct Unk020dd924Z *) ((u8 *) a0 + 0xf4) = *(struct Unk020dd924Z *) ((u8 *) b64);
        } else {
            *(struct Unk020dd924Z *) ((u8 *) a0 + 0xf4) =
                *(struct Unk020dd924Z *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x1c) + 0x30);
        }
    }
    VEC_Subtract((Vec3 *) ((s32) a0 + 0x9c), (Vec3 *) ((s32) a0 + 0xa8), (Vec3 *) ((s32) b184));
    v95 = *(s32 *) ((u8 *) a0 + 0x34);
    v96 = v95 != -1;
    func_02112bb8((s32 *) ((s32) a0 + 0x50), (struct Unk0206ab00 *) ((s32) b184), 0, v96, 0);
    *(u16 *) ((u8 *) a0 + 0x10e) = -1;
    *(u16 *) ((u8 *) a0 + 0x110) = -1;
}
