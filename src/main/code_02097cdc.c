#include "main/code_02097cdc.h"
#include "code_020652a4.h"
#include "code_0207292c.h"
#include "code_02088ee4.h"
#include "code_020976e8.h"
#include "code_020985d0.h"
#include "code_020c608c.h"
#include "sound_archive_open_and_lookup.h"

// non-matching: size, frame: 80 bytes larger (0x944 vs 0x8f4); 400 words differ (first +0x4)
void func_02097cdc(struct Unk02071ae4 *a0, s32 a1, s32 a2, s32 a3, u32 a4, s32 a5, s32 a6) {
    struct Unk02071ae4 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u32 v13;
    u32 v14;
    s32 v15;
    s32 v16;
    u32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    u32 v27;
    s32 v28;
    u32 v29;
    s32 v30;
    void *v31;
    s32 v32;
    s32 v33;
    u32 v34;
    void *v35;
    s32 v36;
    s32 v37;
    u32 v38;
    s32 v39;
    u32 v40;
    s32 v41;
    void *v42;
    void *v43;
    s32 v44;
    u32 v45;
    s32 v46;
    u32 v47;
    s32 v48;
    void *v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    u32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    u32 v73;
    s32 v74;
    s32 v75;
    s32 v76;
    struct Unk02071ce4 *v77;
    struct Unk02071ae4 *v78;
    struct Unk02071ae4 *v79;
    s32 v80;
    struct Unk02097cdc *v81;
    struct Unk02071ae4 *v82;
    s32 v83;
    s32 v84;
    s32 v85;
    s32 v86;
    s32 v87;
    s32 v88;
    s32 v89;
    s32 v90;
    s32 v91;
    s32 v92;
    s32 v93;
    s32 v94;
    s32 v95;
    s32 v96;
    struct Unk02071ce4 *v97;
    struct Unk02071ae4 *v98;
    struct Unk02071ae4 *v99;
    s32 v100;
    struct Unk02097cdcB *v101;
    struct Unk02071ae4 *v102;
    s32 v103;
    u8 b164[4];
    s16 b168[2];
    u8 b172[4];
    s16 b176[2];
    s16 b180[2];
    s32 b184[13];
    s32 b236[5];
    u8 b256[32];
    u8 b288[12];
    u8 b300[16];

    v1 = a0;
    v2 = 0;
    v3 = (s32) v1;
    v4 = a3;
    v5 = 0;
    v6 = v3 + 0x320;
    b184[0] = v5;
    v7 = a1 + 0xc;
    v8 = v6 + 0xc;
    v9 = *(&data_0213d1ac);
    a4 = a4;
    v10 = a1;
    v11 = a2;
    b236[0] = v9;
    v12 = v8;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    MI_CpuCopy8((void *) v7, b164, 4);
    v16 = v7 + 4;
    v17 = *(s32 *) (&data_0213d1ac);
    v18 = v17;
    if (v17 > 0) {
        v19 = 0;
        do {
            v20 = 0;
            for (v21 = 0; v21 < 0xc8; v21 += 2) {
                func_020977a0((s8 *) v16, (s16 *) b168, 2, (struct Unk020978b8B *) b164);
                v22 = b168[0];
                v16++;
                v23 = v22 < 0 ? -v22 : v22;
                if (v23 > v20) {
                    if (v22 < 0) {
                        v22 = -v22;
                    }
                    v20 = v22;
                }
                v24 = b168[1];
                v25 = v24 < 0 ? -v24 : v24;
                if (v25 > v20) {
                    if (v24 < 0) {
                        v24 = -v24;
                    }
                    v20 = v24;
                }
                v14 += 2;
            }
            v26 = v15;
            *(s32 *) ((u8 *) v1 + (v26 << 2)) = v20;
            v15 = v26 + 1;
            v27 = *(s32 *) (&data_0213d1ac);
            v18 = v27;
        } while (v14 < v27);
    }
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = b184;
    v32 = 0;
    do {
        if (v28 == 0) {
            if (*(s32 *) ((u8 *) v1 + (v30 << 2)) < 0x3feb) {
                if (*(s32 *) ((u8 *) v1 + (v30 << 2) + 4) > 0x3feb && *(s32 *) ((u8 *) v1 + (v30 << 2) + 8) > 0x3feb) {
                    v28 = 1;
                    if (v29 != a4) {
                        *(s32 *) (v31 + (v29 << 2)) = v30 * 0xc8;
                    }
                }
            }
        } else {
            v33 = v29 << 2;
            if ((v14 - *(s32 *) (v31 + (v29 << 2))) >= 0x320) {
                if (*(s32 *) ((u8 *) v1 + (v30 << 2)) < 0x1000 && *(s32 *) ((u8 *) v1 + (v30 << 2) + 4) < 0x1000) {
                    v28 = 0;
                    if (v29 != a4) {
                        *(s32 *) ((u8 *) b236 + v33) = v30 * 0xc8;
                        v29++;
                    } else {
                        *(s32 *) ((u8 *) b236 + v33 - 4) = v30 * 0xc8;
                    }
                }
            }
        }
        v30++;
    } while (v30 < 0xc6);
    if (v28 != 0) {
        v34 = a4;
        v35 = b236;
        if (v29 >= v34) {
            v29 = v34 - 1;
        }
        *(s32 *) (v35 + (v29 << 2)) = v18;
        v29++;
    }
    v36 = b236[0];
    v37 = b184[0];
    if (v29 == 0) {
        b184[1] = 0;
        v29 = 1;
    }
    v38 = v36 - v37;
    if (v29 == 1 && v38 >= 0x3e80) {
        v39 = (u32) (s32) ((u64) v38 * 0x10624dd3 >> 32) >> 8;
        v40 = (u32) (s32) ((u64) v38 * 0x10624dd3 >> 32) >> 8;
        if ((v38 - 0xfa0 * v39) > 0xf9f) {
            v40++;
        }
        v41 = v38 / v40;
        v29 = 0;
        if (v40 > 0) {
            v42 = b236;
            v43 = b184;
            do {
                if (v29 == v40 - 1) {
                    *(s32 *) (v42 + (v29 << 2)) = v36;
                } else {
                    v44 = (v37 + v41 * (v29 + 1)) & ~1;
                    *(s32 *) (v42 + (v29 << 2)) = v44;
                    *(s32 *) (v43 + (v29 << 2) + 4) = v44;
                }
                v29++;
            } while (v29 < v40);
        }
        v2 = 1;
    }
    v45 = 0;
    v46 = v10 + 0xc;
    v47 = 0;
    MI_CpuCopy8((void *) v46, b164, 4);
    v48 = v46 + 4;
    if ((u32) * (b184) > 0) {
        v49 = b172;
        do {
            func_020977a0((s8 *) v48, v49, 2, (struct Unk020978b8B *) b164);
            v45 += 2;
            v48++;
        } while (v45 < *(b184));
    }
    v50 = 0;
    v47++;
    v51 = 4;
    v52 = 0x1f40;
    v53 = 2;
    v54 = 1;
    v55 = 0x14;
    v56 = 0;
    v57 = 0;
    v58 = 0xff;
    v59 = 0;
    v60 = 0;
    v61 = 0;
    v62 = 0;
    while (v45 < *(&data_0213d1ac) && v47 < a4) {
        v63 = v13;
        func_020977a0((s8 *) v48, (s16 *) b176, v53, (struct Unk020978b8B *) b164);
        v48++;
        if (a6 == 1) {
            *(u16 *) ((u8 *) v8 + (v50 << 1)) = b176[0];
            v64 = v50 + 1 << 1;
            v50 += 2;
            *(u16 *) ((u8 *) v8 + v64) = b176[1];
        } else {
            *((u8 *) v12 + v50) = b176[0] >> 8;
            v65 = v12 + (v50 + 1);
            v50 += 2;
            *((u8 *) v65) = b176[1] >> 8;
        }
        v45 += 2;
        if (v45 == *(s32 *) ((u8 *) b184 + (v47 << 2))) {
            if (v2 != 0) {
                if (a6 == 1) {
                    if (v47 != 1) {
                        v66 = 0;
                        func_020985d0(v8, v66, v55, v66, 0x7fff, v54);
                    }
                    v67 = v47;
                    if (v67 != v29) {
                        v68 = *(s32 *) ((u8 *) b236 + (v67 << 2) - 4) - *(s32 *) ((u8 *) b184 + (v47 << 2) - 4);
                        func_020985d0(v8, v68 - 0x14, v68, 0x7fff, v61, v54);
                    }
                } else {
                    if (v47 != 1) {
                        v69 = 0;
                        func_020985d0(v12, v69, v55, v69, v58, v59);
                    }
                    v70 = v47;
                    if (v70 != v29) {
                        v71 = *(s32 *) ((u8 *) b236 + (v70 << 2) - 4) - *(s32 *) ((u8 *) b184 + (v47 << 2) - 4);
                        v72 = 0;
                        func_020985d0(v12, v71 - 0x14, v71, v58, v72, v72);
                    }
                }
            }
            if (v63 < a4) {
                v73 = v6;
                v74 = *(s32 *) ((u8 *) b236 + (v47 << 2) - 4) - *(s32 *) ((u8 *) b184 + (v47 << 2) - 4);
                v75 = v73 & 0xffff;
                v76 = v73 >> 0x10;
                do {
                    func_02097a2c((struct Unk02097a2c *) v6, a6, a5, v52, v56, v74);
                    v77 = (struct Unk02071ce4 *) ArcGetBankInfo(v11);
                    if (v77) {
                        v78 = ArcGetFileAddress(v77->mUnk_00);
                        v79 = v78;
                        if (v78) {
                            v80 = v63 & 0xff;
                            func_020c629c(v78, v4, v80, b288);
                            b288[0] = v51;
                            v81 = (struct Unk02097cdc *) (b164);
                            v82 = v79;
                            v81->mUnk_7e = v75;
                            v83 = v80;
                            v81->mUnk_80 = v76;
                            *(b256 + 0x26) = v63;
                            func_020c608c(v82, v4, v83, b288);
                        }
                    }
                    v63 += v29;
                } while (v63 < a4);
            }
            v13 = (v13 + 1) & 0xff;
            if (a6 == 1) {
                v6 = v8 + (v50 << 1);
                v8 = v8 + (v50 << 1) + 0xc;
            } else {
                v84 = v12 + v50;
                v6 = v84;
                v12 = v84 + 0xc;
            }
            v50 = 0;
            v47++;
        }
    }
    v85 = v6 >> 0x10;
    v86 = v6 & 0xffff;
    v87 = 0xff;
    v88 = 1;
    v89 = 0;
    v90 = 0x14;
    v91 = 4;
    v92 = 0x1f40;
    while (v13 < a4) {
        while (v45 < *(&data_0213d1ac)) {
            func_020977a0((s8 *) v48, (s16 *) b180, 2, (struct Unk020978b8B *) b164);
            v48++;
            if (a6 == 1) {
                *(u16 *) ((u8 *) v8 + (v50 << 1)) = b180[0];
                v93 = v50 + 1 << 1;
                v50 += 2;
                *(u16 *) ((u8 *) v8 + v93) = b180[1];
            } else {
                *((u8 *) v12 + v50) = b180[0] >> 8;
                v94 = v12 + (v50 + 1);
                v50 += 2;
                *((u8 *) v94) = b180[1] >> 8;
            }
            v45 += 2;
        }
        if (v2 != 0) {
            if (a6 == 1) {
                v95 = 0;
                func_020985d0(v8, v95, v90, v95, 0x7fff, v88);
            } else {
                v96 = 0;
                func_020985d0(v12, v96, v90, v96, v87, v88);
            }
        }
        func_02097a2c((struct Unk02097a2c *) v6, a6, a5, v92, v89,
                      *(s32 *) ((u8 *) b236 + (v47 << 2) - 4) - *(s32 *) ((u8 *) b184 + (v47 << 2) - 4));
        v97 = (struct Unk02071ce4 *) ArcGetBankInfo(v11);
        if (v97) {
            v98 = ArcGetFileAddress(v97->mUnk_00);
            v99 = v98;
            if (v98) {
                v100 = v13 & 0xff;
                func_020c629c(v98, v4, v100, b300);
                b300[0] = v91;
                v101 = (struct Unk02097cdcB *) (b164);
                v102 = v99;
                v101->mUnk_8a = v86;
                v103 = v100;
                v101->mUnk_8c = v85;
                *((u8 *) b256 + 0x32) = v13;
                func_020c608c(v102, v4, v103, b300);
            }
        }
        v13 += v29;
    }
}
