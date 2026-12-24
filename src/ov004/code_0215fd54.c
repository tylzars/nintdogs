#include "ov004/code_0215fd54.h"
#include "code_0206906c.h"
#include "main/code_020e8bd4.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_0215f9ec.h"
#include "ov004/code_02160654.h"

// non-matching: size, frame: 128 bytes larger (0x980 vs 0x900); 424 words differ (first +0x4)
void func_ov004_0215fd54(u32 a0, u32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    u32 v5;
    s32 v6;
    u32 v7;
    struct Unkov004_0216e3c0B *v8;
    struct Unkov004_0215b5a4 *v9;
    s32 v10;
    s32 v11;
    struct Unkov004_0215b5a4 *v12;
    struct Unkov004_0215b5a4 *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s8 v23;
    s8 v24;
    s32 v25;
    struct Unkov004_0216e3c0C *v27;
    struct Unkov004_0215b5a4 *v30;
    s32 v36;
    struct Unkov004_0216e3c0B *v37;
    struct Unkov004_0215b5a4 *v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    u32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    u32 v47;
    s32 v48;
    u32 v49;
    struct Unkov004_0216e3c0B *v50;
    s32 v51;
    s32 v52;
    s32 v53;
    u32 v54;
    s32 v55;
    struct Unkov004_0216e3c0B *v56;
    s32 v57;
    s32 v58;
    u32 v59;
    s32 v60;
    u32 v61;
    struct Unkov004_0216e3c0B *v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    u32 v67;
    s32 v68;
    struct Unkov004_0216e3c0B *v69;
    s32 v70;
    s32 v71;
    u32 v72;
    s32 v73;
    u32 v74;
    struct Unkov004_0216e3c0B *v75;
    s32 v76;
    s32 v77;
    s32 v78;
    u32 v79;
    s32 v80;
    struct Unkov004_0216e3c0B *v81;
    s32 v82;
    s32 v83;
    u32 v84;
    s32 v85;
    u32 v86;
    struct Unkov004_0216e3c0B *v87;
    s32 v88;
    s32 v89;
    struct Unkov004_0216e164 b8;

    for (v1 = 0; v1 < 5; v1++) {
        v2 = a0 + data_ov004_0216dddc[v1].mUnk_00;
        v3 = a1 + data_ov004_0216dddc[v1].mUnk_01;
        if (v2 >= 0 && v2 < 0x40 && v3 >= 0 && v3 < 0x30) {
            v4 = v2 & 0xff;
            if (v4 < 0x20) {
                v5 = v3 & 0xff;
                v6 = v5 < 0x20 ? v4 + (v5 << 5) << 1 : (v4 + (v5 - 0x20 << 5) << 1) + 0x1000;
            } else {
                v7 = v3 & 0xff;
                v6 = v7 < 0x20 ? (v4 - 0x20 + (v7 << 5) << 1) + 0x800 : (v4 - 0x20 + (v7 - 0x20 << 5) << 1) + 0x1800;
            }
            v8 = data_ov004_0216e3c0;
            v9 = v8->mUnk_36c4;
            v8->mUnk_28[v9->mUnk_08][v1] = v9->mUnk_264[v6 >> 1];
        }
    }
    v10 = a1 - 0x20;
    v11 = a0 - 0x20;
    v12 = data_ov004_0216e3c0->mUnk_36c4;
    v12->mUnk_0c[v12->mUnk_08][0] = a0;
    v13 = data_ov004_0216e3c0->mUnk_36c4;
    v14 = a0 + (a1 << 5) << 1;
    v13->mUnk_0c[v13->mUnk_08][1] = a1;
    v15 = (a0 + (v10 << 5) << 1) + 0x1000;
    v16 = (v11 + (v10 << 5) << 1) + 0x1800;
    v17 = (v11 + (a1 << 5) << 1) + 0x800;
    v18 = -1;
    v19 = 1;
    v20 = 5;
    do {
        v21 = a0 < 0x20 ? a1 < 0x20 ? v14 : v15 : a1 < 0x20 ? v17 : v16;
        if ((data_ov004_0216e3c0->mUnk_c1a[6][v19] & 0x3ff) == (*(u16 *) (G2S_GetBG2ScrPtr() + v21) & 0x3ff)) {
            v22 = v19 << 0x18;
            v19 = 5;
            v18 = v22 >> 0x18;
        }
        v19++;
    } while (v19 < 5);
    if (v18 != -1) {
        v23 = a0;
        v24 = a1;
        for (v25 = 0; v25 < 5; v25++) {
            v27 = &data_ov004_0216e3c0->mUnk_12da[v25];
            if (v27->mUnk_02 == -1) {
                v27->mUnk_00 = v23;
                data_ov004_0216e3c0->mUnk_12da[v25].mUnk_01 = v24;
                data_ov004_0216e3c0->mUnk_12da[v25].mUnk_02 = v18;
                v25 = 5;
            }
        }
    }
    func_ov004_02160654(a0, a1, 1);
    v30 = data_ov004_0216e3c0->mUnk_36c4;
    (v30->mUnk_08)++;
    b8 = data_ov004_0216e164;
    v36 = a0 - 1;
    v37 = data_ov004_0216e3c0;
    v38 = v37->mUnk_36c4;
    v39 = v37->mUnk_1c;
    v40 = v38->mUnk_08;
    v41 = v37->mUnk_1d;
    if (v40 >= 2) {
        v39 = (v38->mUnk_0c - 2)[v40][0];
        v41 = (v38->mUnk_0c - 2)[v40][1];
    }
    if (v39 == v36) {
        v42 = a1 - 1;
        if (v41 == v42) {
            v43 = v36 & 0xff;
            v44 = v43 < 0x20  ? a1 < 0x20 ? v43 + (a1 << 5) << 1 : (v43 + (a1 - 0x20 << 5) << 1) + 0x1000
                  : a1 < 0x20 ? (v43 - 0x20 + (a1 << 5) << 1) + 0x800
                              : (v43 - 0x20 + (a1 - 0x20 << 5) << 1) + 0x1800;
            v45 = v38->mUnk_264[v44 >> 1];
            v46 = 0;
            while (v45 != v37->mUnk_be0[v46]) {
                v46++;
                if (v46 < 0x1d) {
                    continue;
                }
                v46 = 0;
                break;
            }
            func_ov004_02160654(v36 & 0xff, a1, b8.mUnk_00[3][v46]);
            if (a0 < 0x20) {
                v47 = v42 & 0xff;
                v48 = v47 < 0x20 ? a0 + (v47 << 5) << 1 : (a0 + (v47 - 0x20 << 5) << 1) + 0x1000;
            } else {
                v49 = v42 & 0xff;
                v48 =
                    v49 < 0x20 ? (a0 - 0x20 + (v49 << 5) << 1) + 0x800 : (a0 - 0x20 + (v49 - 0x20 << 5) << 1) + 0x1800;
            }
            v50 = data_ov004_0216e3c0;
            v51 = 0;
            v52 = v50->mUnk_36c4->mUnk_264[v48 >> 1];
            while (v52 != v50->mUnk_be0[v51]) {
                v51++;
                if (v51 < 0x1d) {
                    continue;
                }
                v51 = 0;
                break;
            }
            func_ov004_02160654(a0, v42 & 0xff, b8.mUnk_00[0][v51]);
        }
    }
    if (v39 == v36) {
        v53 = a1 + 1;
        if (v41 == v53) {
            v54 = v36 & 0xff;
            v55 = v54 < 0x20  ? a1 < 0x20 ? v54 + (a1 << 5) << 1 : (v54 + (a1 - 0x20 << 5) << 1) + 0x1000
                  : a1 < 0x20 ? (v54 - 0x20 + (a1 << 5) << 1) + 0x800
                              : (v54 - 0x20 + (a1 - 0x20 << 5) << 1) + 0x1800;
            v56 = data_ov004_0216e3c0;
            v57 = 0;
            v58 = v56->mUnk_36c4->mUnk_264[v55 >> 1];
            while (v58 != v56->mUnk_be0[v57]) {
                v57++;
                if (v57 < 0x1d) {
                    continue;
                }
                v57 = 0;
                break;
            }
            func_ov004_02160654(v36 & 0xff, a1, b8.mUnk_00[1][v57]);
            if (a0 < 0x20) {
                v59 = v53 & 0xff;
                v60 = v59 < 0x20 ? a0 + (v59 << 5) << 1 : (a0 + (v59 - 0x20 << 5) << 1) + 0x1000;
            } else {
                v61 = v53 & 0xff;
                v60 =
                    v61 < 0x20 ? (a0 - 0x20 + (v61 << 5) << 1) + 0x800 : (a0 - 0x20 + (v61 - 0x20 << 5) << 1) + 0x1800;
            }
            v62 = data_ov004_0216e3c0;
            v63 = 0;
            v64 = v62->mUnk_36c4->mUnk_264[v60 >> 1];
            while (v64 != v62->mUnk_be0[v63]) {
                v63++;
                if (v63 < 0x1d) {
                    continue;
                }
                v63 = 0;
                break;
            }
            func_ov004_02160654(a0, v53 & 0xff, b8.mUnk_00[2][v63]);
        }
    }
    v65 = a0 + 1;
    if (v39 != v65) {
        return;
    }
    v66 = a1 - 1;
    if (v41 == v66) {
        v67 = v65 & 0xff;
        v68 = v67 < 0x20  ? a1 < 0x20 ? v67 + (a1 << 5) << 1 : (v67 + (a1 - 0x20 << 5) << 1) + 0x1000
              : a1 < 0x20 ? (v67 - 0x20 + (a1 << 5) << 1) + 0x800
                          : (v67 - 0x20 + (a1 - 0x20 << 5) << 1) + 0x1800;
        v69 = data_ov004_0216e3c0;
        v70 = 0;
        v71 = v69->mUnk_36c4->mUnk_264[v68 >> 1];
        while (v71 != v69->mUnk_be0[v70]) {
            v70++;
            if (v70 < 0x1d) {
                continue;
            }
            v70 = 0;
            break;
        }
        func_ov004_02160654(v65 & 0xff, a1, b8.mUnk_00[2][v70]);
        if (a0 < 0x20) {
            v72 = v66 & 0xff;
            v73 = v72 < 0x20 ? a0 + (v72 << 5) << 1 : (a0 + (v72 - 0x20 << 5) << 1) + 0x1000;
        } else {
            v74 = v66 & 0xff;
            v73 = v74 < 0x20 ? (a0 - 0x20 + (v74 << 5) << 1) + 0x800 : (a0 - 0x20 + (v74 - 0x20 << 5) << 1) + 0x1800;
        }
        v75 = data_ov004_0216e3c0;
        v76 = 0;
        v77 = v75->mUnk_36c4->mUnk_264[v73 >> 1];
        while (v77 != v75->mUnk_be0[v76]) {
            v76++;
            if (v76 < 0x1d) {
                continue;
            }
            v76 = 0;
            break;
        }
        func_ov004_02160654(a0, v66 & 0xff, b8.mUnk_00[1][v76]);
    }
    if (v39 != v65) {
        return;
    }
    v78 = a1 + 1;
    if (v41 != v78) {
        return;
    }
    v79 = v65 & 0xff;
    v80 = v79 < 0x20  ? a1 < 0x20 ? v79 + (a1 << 5) << 1 : (v79 + (a1 - 0x20 << 5) << 1) + 0x1000
          : a1 < 0x20 ? (v79 - 0x20 + (a1 << 5) << 1) + 0x800
                      : (v79 - 0x20 + (a1 - 0x20 << 5) << 1) + 0x1800;
    v81 = data_ov004_0216e3c0;
    v82 = 0;
    v83 = v81->mUnk_36c4->mUnk_264[v80 >> 1];
    while (v83 != v81->mUnk_be0[v82]) {
        v82++;
        if (v82 < 0x1d) {
            continue;
        }
        v82 = 0;
        break;
    }
    func_ov004_02160654(v65 & 0xff, a1, b8.mUnk_00[0][v82]);
    if (a0 < 0x20) {
        v84 = v78 & 0xff;
        v85 = v84 < 0x20 ? a0 + (v84 << 5) << 1 : (a0 + (v84 - 0x20 << 5) << 1) + 0x1000;
    } else {
        v86 = v78 & 0xff;
        v85 = v86 < 0x20 ? (a0 - 0x20 + (v86 << 5) << 1) + 0x800 : (a0 - 0x20 + (v86 - 0x20 << 5) << 1) + 0x1800;
    }
    v87 = data_ov004_0216e3c0;
    v88 = 0;
    v89 = v87->mUnk_36c4->mUnk_264[v85 >> 1];
    do {
        if (v89 == v87->mUnk_be0[v88]) {
            func_ov004_02160654(a0, v78 & 0xff, b8.mUnk_00[3][v88]);
            return;
        }
        v88++;
    } while (v88 < 0x1d);
    v88 = 0;
    func_ov004_02160654(a0, v78 & 0xff, b8.mUnk_00[3][v88]);
}
