#include "main/code_0211d2d8.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02041bfc.h"
#include "code_02067c84.h"
#include "code_0208e408.h"
#include "main/code_020ca3a8.h"
#include "main/code_020d73dc.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211d8f4.h"

// non-matching: size, frame: 88 bytes larger (0x63c vs 0x61c); 258 words differ (first +0x4)
s32 func_0211d2d8(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s64 v8;
    u8 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    struct Unk021249c8 *v18;
    s32 v19;
    s32 v20;
    struct Unk0215a080 *v21;
    s32 v22;
    s32 v23;
    s32 v24;
    struct Unk0215a080 *v25;
    s32 v26;
    s32 v27;
    struct Unk0215a080 *v28;
    struct Unk021249c8 *v29;
    struct Unk0215a080 *v30;
    struct Unk0215a080 *v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    struct Unk0215a080 *v39;
    struct Unk021249c8 *v40;
    struct Unk021249c8 *v41;
    s32 v42;
    s32 v43;
    s32 v44;
    struct Unk0215a080 *v45;
    struct Unk021249c8 *v46;
    struct Unk021249c8 *v47;
    struct Unk0215a080 *v48;
    s32 v49;
    u8 *v50;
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
    struct Unk021249c8 *v62;
    s32 v63;
    s32 v64;
    s32 v65;
    struct Unk021249c8 *v66;
    struct Unk0215a080 *v67;
    s32 v68;
    s16 v69;
    s64 v70;
    s32 v71;
    s32 v72;
    struct Unk021249c8 *v73;
    struct Unk0215a080 *v74;
    s32 v75;
    s16 v76;
    s64 v77;
    s32 v78;
    s32 b24;
    s32 b28;
    s32 b32[3];

    v1 = 0;
    v2 = data_0215a080->mUnk_0c;
    v3 = v2 >> 0x1f;
    v4 = (s32) b32;
    v5 = 0;
    do {
        v6 = data_021318a0[v1];
        v7 = v6 >> 0x1f;
        v8 = (u64) v2 * v6;
        ((s32 *) v4)[v1] = (u32) ((s32) v8 + 0x800) >> 0xc |
                           (s32) ((((s64) (v3 * v6 + (v2 * v7 + (s32) (v8 >> 32))) << 32 | (u32) (s32) v8) +
                                   ((s64) v5 << 32 | (u32) 0x800)) >>
                                  32)
                               << 0x14;
        v1++;
    } while (v1 <= 1);
    v9 = (u8 *) &data_0213187c;
    v10 = 0;
    v11 = 0;
    v12 = (s32) b32;
    v13 = 0;
    do {
        for (v14 = 0; v14 < 8; v14++) {
            v15 = 0;
            v16 = *v9;
            if (v16 > 0) {
                v17 = v11 + v14 * 0x14;
                do {
                    v18 = *(struct Unk021249c8 **) ((u8 *) v17 + (s32) data_0215a080 + (v15 << 2) + 0x50);
                    if (v18 != 0 && (v18->mUnk_01 & 1) == 0 &&
                        (v18->mUnk_30 -= ((s32 *) v12)[v10]) < -data_02131894[v10]) {
                        v18->mUnk_01 |= 1;
                    }
                    v15++;
                    v19 = *v9;
                } while (v15 < v19);
            }
        }
        v11 += 0xa0;
        v20 = v10 + 1;
        v10 = v20;
        v9++;
    } while (v20 <= 1);
    v21 = data_0215a080;
    v22 = v21->mUnk_18;
    if (v21->mUnk_14 != v22) {
        v23 = v21->mUnk_12;
        v24 = data_021318d4[v22].mUnk_00;
        if (v23 != -1) {
            if (v23 == v24) {
                v21->mUnk_10 = (s16) v21->mUnk_10 + 1;
            } else {
                v21->mUnk_10 = (s16) v21->mUnk_10 - 2;
                v25 = data_0215a080;
                if ((s16) v25->mUnk_10 <= 0) {
                    v26 = 0;
                    v25->mUnk_10 = v26;
                    v27 = data_0213187c.mUnk_02;
                    if (v27 > 0) {
                        do {
                            v28 = data_0215a080;
                            v29 = (struct Unk021249c8 *) v28->mUnk_190[v28->mUnk_12].mUnk_00[v26];
                            v26++;
                            v29->mUnk_01 |= 1;
                        } while (v26 < v27);
                    }
                    data_0215a080->mUnk_12 = -1;
                }
            }
        }
        v30 = data_0215a080;
        if (v24 != data_021318d4[v30->mUnk_14].mUnk_00) {
            v30->mUnk_12 = v24;
        }
        v31 = data_0215a080;
        if (v31->mUnk_12 != -1) {
            v32 = (s16) v31->mUnk_10;
            if (v32 <= 0x7f) {
                v33 = 0xf000 - func_02067ca0((s16) v32 * (s16) 0xf << 0xc, 0x7f000);
                v34 = data_0213187c.mUnk_02;
                v35 = 0;
                if (v34 > 0) {
                    v36 = data_02131888[2];
                    v37 = v34 >> 1;
                    v38 = -(0xf000 - v33);
                    do {
                        v39 = data_0215a080;
                        v40 = (struct Unk021249c8 *) v39->mUnk_190[v39->mUnk_12].mUnk_00[v35];
                        v41 = (struct Unk021249c8 *) v39->mUnk_190[data_021318c4[v39->mUnk_14].mUnk_10].mUnk_00[v35];
                        v40->mUnk_01 &= ~1;
                        func_020ca7ac(v41, (0x1f - ((s16) data_0215a080->mUnk_10 >> 2)) & 0xff);
                        func_020ca7ac(v40, ((s16) data_0215a080->mUnk_10 >> 2) & 0xff);
                        v40->mUnk_30 = v36 * (v35 - v37);
                        v35++;
                        v41->mUnk_38 = v38;
                        v40->mUnk_38 = v33 + 0x1000;
                    } while (v35 < v34);
                }
            } else {
                v42 = 0;
                v43 = data_0213187c.mUnk_02;
                if (v43 > 0) {
                    v44 = 0;
                    do {
                        v45 = data_0215a080;
                        v46 = (struct Unk021249c8 *) v45->mUnk_190[data_021318c4[v45->mUnk_14].mUnk_10].mUnk_00[v42];
                        v47 = (struct Unk021249c8 *) v45->mUnk_190[v45->mUnk_12].mUnk_00[v42];
                        v42++;
                        v46->mUnk_01 |= 1;
                        v47->mUnk_38 = v44;
                    } while (v42 < v43);
                }
                data_0215a080->mUnk_10 = 0;
                v48 = data_0215a080;
                v48->mUnk_14 = v48->mUnk_18;
                data_0215a080->mUnk_12 = -1;
                func_0208ee78(data_0215a080->mUnk_14);
            }
        }
    }
    v49 = 0;
    v50 = (u8 *) &data_0213187c;
    v51 = 0;
    v52 = 0;
    v53 = -0x64000;
    do {
        func_0211d8f4(data_0215a080->mUnk_14, v49, &b24, &b28);
        v54 = b24;
        if (v54 >= 0 && (v55 = b28) >= 0) {
            v56 = *v50;
            v57 = -0x64000;
            v58 = (s32) data_0215a080 + v51;
            v59 = 0;
            v60 = v58;
            do {
                v61 = 0;
                if (v56 > 0) {
                    do {
                        v62 = *(struct Unk021249c8 **) ((u8 *) v60 + (v61 << 2) + 0x50);
                        if (v62 != 0 && (v62->mUnk_01 & 1) == 0 && (v63 = v62->mUnk_30) > v57) {
                            v57 = v63;
                        }
                        v61++;
                    } while (v61 < v56);
                }
                v60 += 0x14;
                v59++;
            } while (v59 < 8);
            if (v49 == 0) {
                v64 = data_02131888[v49];
                v65 = v64 >> 1;
                if (v57 <= v64 + (v64 >> 1)) {
                    v66 = *(struct Unk021249c8 **) ((u8 *) v58 + v54 * 0x14 + (v55 << 2) + 0x50);
                    v66->mUnk_01 &= ~1;
                    v67 = data_0215a080;
                    v68 = v67->mUnk_254 * 0x10dcd + 1;
                    v67->mUnk_254 = v68;
                    v69 = (u16) (v68 & 0xfff);
                    v70 = (s64) v69 * v65;
                    v66->mUnk_30 =
                        v65 + (v64 << 1) + ((u32) ((s32) v70 + 0x800) >> 0xc | (s32) ((v70 + 0x800) >> 32) << 0x14);
                }
            } else {
                v71 = data_02131888[v49];
                v72 = v71 >> 1;
                if (v57 <= v72) {
                    v73 = *(struct Unk021249c8 **) ((u8 *) v58 + v54 * 0x14 + (v55 << 2) + 0x50);
                    v73->mUnk_01 &= ~1;
                    v74 = data_0215a080;
                    v75 = v74->mUnk_254 * 0x10dcd + 1;
                    v74->mUnk_254 = v75;
                    v76 = (u16) (v75 & 0xfff);
                    v77 = (s64) v76 * v72;
                    v73->mUnk_30 =
                        ((u32) ((s32) v77 + 0x800) >> 0xc | (s32) ((v77 + 0x800) >> 32) << 0x14) + (v71 << 1);
                }
            }
        }
        v49++;
        v78 = v51 + 0xa0;
        v51 = v78;
        v50++;
    } while (v49 <= 1);
    return v78;
}
