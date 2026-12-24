#include "code_0209295c.h"
#include "code_02093754.h"
#include "code_02093e00.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02028490.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02088ee4.h"
#include "itcm/code_01ffd8f8.h"

s32 func_02092ef8(struct Unk021545d8 *a0, struct Unk021545d8 *a1) {
    return func_02092a38(a0->mUnk_14, a1->mUnk_14, &a1->mUnk_08);
}

// non-matching: size, frame: 16 bytes smaller (0x4b0 vs 0x4c0); 183 words differ (first +0x10)
s32 func_02092a38(struct Unk02093bc4 *a0, struct Unk02093bc4 *a1) {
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
    s32 v37;
    s32 v38;
    s8 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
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
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s32 v74;

    v1 = a1->mUnk_00;
    v2 = 0;
    v3 = 0;
    v4 = 2;
    v5 = 5;
    if ((u32) v1 < 0xfa0) {
        v6 = 0x1388 - v1;
        v4 += v6 / 0x3e8;
    }
    if ((u32) v1 >= 0x1f40) {
        v5 += v1 / 0x1f40;
    }
    v7 = v4;
    v8 = -v7;
    v9 = v8;
    if (v8 <= v7) {
        v10 = 0;
        v11 = 1;
        v12 = -1;
        do {
            v13 = 0;
            v14 = 0;
            v15 = v9;
            v16 = v15 < 0 ? 0 : v15;
            v17 = v9;
            v18 = v17 >= 0 ? 0 : -v17;
            v19 = v9;
            v20 = 0;
            v21 = 0;
            v22 = 0;
            v23 = 0;
            v24 = -1;
            v25 = 0;
            v26 = 0;
            v27 = v19 < 0 ? -v9 : v9;
            v28 = 0x1e - v27;
            v29 = v28;
            v30 = 0;
            if (v28 > 0) {
                v31 = v29;
                v32 = v31 / 2 - 1;
                v33 = v29;
                v34 = v33 / 4;
                do {
                    v35 = 0;
                    v36 = 0;
                    v37 = 0;
                    v38 = 0;
                    v39 = 0;
                    for (v40 = 0; v40 < 8; v40++) {
                        v41 = v40 % 2;
                        if (v41 == 0) {
                            v42 = v40 + ((u32) v40 >> 0x1f);
                            v43 = v42 >> 1;
                            v44 = a0->mUnk_c4[v16].mUnk_00[v42 >> 1] & 0xf & 0xff;
                            v45 = a1->mUnk_c4[v18].mUnk_00[v43] & 0xf & 0xff;
                        } else {
                            v46 = v40 + ((u32) v40 >> 0x1f);
                            v43 = v46 >> 1;
                            v44 = (a0->mUnk_c4[v16].mUnk_00[v46 >> 1] >> 4) & 0xff;
                            v45 = (a1->mUnk_c4[v18].mUnk_00[v43] >> 4) & 0xff;
                        }
                        v47 = v44 & 0xf & 0xff;
                        v48 = v45 & 0xf;
                        if (v38 < v47) {
                            v49 = v47 << 0x18;
                        }
                        v50 = v48 & 0xff;
                        if (v38 < v47) {
                            v38 = v49 >> 0x18;
                        }
                        if (v39 < v50) {
                            v39 = v50;
                        }
                        if ((u32) v47 >= (u32) v50) {
                            v51 = v50;
                        } else {
                            v51 = v47;
                            v47 = v50;
                        }
                        v52 = v47 - v51;
                        v37 += v52;
                        if (v52 <= v5 + (v47 >> 3)) {
                            v35++;
                        } else if (v40 >= 1 && v40 <= 3) {
                            v36++;
                        }
                    }
                    v53 = v38 - v39;
                    if (v53 < 0) {
                        v53 = -v53;
                    }
                    v54 = v53 >> 2;
                    if (v36 > v54) {
                        v36 -= v54;
                    }
                    v55 = v14;
                    if (v36 <= v54) {
                        v36 = 0;
                    }
                    v14 = v55 + v35;
                    if (v35 == 8 && v37 > 0x14) {
                        v35--;
                    }
                    if (v35 >= 7 && v36 < 2) {
                        v56 = v30 - v24;
                        v57 = v13;
                        if (v23 < v56) {
                            v23 = v56;
                        }
                        v13 = v57 + 1;
                        v24 = v30;
                        if (v35 == 7) {
                            v26++;
                        }
                    }
                    if (v36 != 0 && (v36 != 1 || v21 >= 3)) {
                        v21 += v36;
                    } else {
                        v58 = v21;
                        v59 = v22;
                        v20++;
                        if (v59 < v58) {
                            v22 = v21;
                        }
                        v21 = 0;
                    }
                    v16++;
                    v18++;
                    if (v30 == v32) {
                        if (v13 < v34) {
                            v25 = 1;
                        }
                        v60 = v13;
                    }
                    v61 = v30 + 1;
                    v62 = v29;
                    v30 = v61;
                } while (v61 < v62);
            }
            v63 = v30 - v24;
            if (v23 < v63) {
                v23 = v63;
            }
            v64 = v29;
            v65 = v64 + ((u32) (v64 >> 1) >> 0x1e);
            v66 = v13 - v60;
            if (v66 < v65 >> 2) {
                v67 = 1;
            }
            v68 = v13;
            if (v66 < v65 >> 2) {
                v25 = v67;
            }
            v69 = v68 - v22;
            v13 = v69;
            if (v69 < 0) {
                v13 = 0;
            }
            if (v22 < 8 && v25 == 0) {
                v70 = v20 * (v13 * v14);
                v71 = (v70 << 0xc) / 0x6978 - (v26 + v23 << 8);
                v3++;
            } else {
                v71 = 0;
            }
            if (v2 < v71 && v25 == 0) {
                v2 = v71;
            }
            v72 = v9;
            if (v72 >= 0 && v3 + (v4 - v72) < v4) {
                break;
            }
            v73 = v9 + 1;
            v74 = v4;
            v9 = v73;
        } while (v73 <= v74);
    }
    if (v3 < v4) {
        v2 = 0;
    }
    return v2;
}

// non-matching: regs: 11 words differ (first +0x54)
void func_0209295c(void) {
    s32 v1;
    s32 v2;
    struct Unk020070b0B *v3;
    s32 v4;
    s16 v5;
    void *v6;

    v1 = data_02154350.mUnk_32;
    v2 = 7;
    v3 = &data_0214d750->mUnk_2c;
    if (v1 < -0x28) {
        v2 = 1;
    } else if (v1 < 0x28) {
        v2 = 3;
    } else if (v1 < 0x55) {
        v2 = 5;
    }
    v4 = v3->mUnk_08 + (v3->mUnk_00 + v3->mUnk_04);
    for (v5 = 0; v5 < 3; v5++) {
        v6 = func_01ffdb08(v5);
        if (v6 != 0 && func_02027530(v6)->mUnk_26 < 5) {
            v4 = v4 * 0x10dcd + 1;
            if ((u16) ((u32) (v4 << 0x10) >> 0x1f) != 0) {
                v2++;
            }
            func_02029008(v6, 0x2f, v2 & 0xff);
        }
    }
}
