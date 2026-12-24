#include "main/code_02121e38.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02099940.h"
#include "code_0209be34.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020cba04.h"
#include "main/code_020cd01c.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020ece5c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"

// non-matching: size, frame: 180 bytes smaller (0xa08 vs 0xabc); 418 words differ (first +0x4)
void func_02121e38(struct Unk02121e38Z *a0) {
    void *v1;
    struct Unk020273e0 *v2;
    struct Unk02121e38Y *v3;
    s32 v4;
    struct Unk02121e38Y *v5;
    NNSG2dBinaryFileHeader *v6;
    void *v7;
    void *v8;
    void *v9;
    NNSG2dBinaryFileHeader *v10;
    s32 v11;
    s32 v12;
    u16 *v13;
    u8 *v14;
    u16 *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u8 *v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    struct Unk020ecffc *v24;
    s32 v25;
    s32 v26;
    s32 v27;
    u16 *v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    u16 *v36;
    s32 v37;
    s32 v38;
    u16 *v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    u16 *v44;
    s32 v45;
    u16 *v46;
    s32 v47;
    u16 *v48;
    s32 v49;
    u16 *v50;
    s32 v51;
    u16 *v52;
    s32 v53;
    u16 *v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    u32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    u32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s32 v74;
    s32 v75;
    s32 v76;
    s32 v77;
    s32 v78;
    s32 v79;
    s32 v80;
    s32 v81;
    u16 *v82;
    struct Unk02121e38W *v83;
    s32 v84;
    s32 v85;
    s32 v86;
    s32 v87;
    s32 v88;
    s32 v89;
    struct Unk020273e0 *v90;
    s32 v91;
    s32 v92;
    s32 v93;
    s32 v94;
    u16 *v95;
    s32 v96;
    s32 v97;
    s32 v98;
    u16 *v99;
    s32 v100;
    s32 v101;
    s32 v102;
    s32 v103;
    s32 v104;
    s32 v105;
    s32 v106;
    s32 v107;
    s32 v108;
    s32 v109;
    s32 v110;
    s32 v111;
    struct Unk020cb9f8 *v112;
    s32 v113;
    s32 v114;
    s32 v115;
    s32 v116;
    s32 v117;
    s32 v118;
    s32 v119;
    s32 v120;
    s32 v121;
    struct Unk02121e38W b208;
    u8 b209;
    u8 b210;
    u8 b211;
    u8 b212;
    struct Unk02121e38V b214;
    u8 b222[1];
    u8 b223;
    u8 b224;
    u8 b225;
    struct Unk02121e38U b226;
    u8 b234[1];
    u8 b235;
    u8 b236;
    u8 b237;
    struct Unk020ecffc b238;
    u16 b246;
    u16 b254;
    struct Unk02121e38T b256;
    u8 b292[12];
    u8 b304[80];
    u16 b384[102];

    v1 = func_01ffdb08((s16) a0->mUnk_1d04);
    v2 = v1;
    v3 = (struct Unk02121e38Y *) func_0202816c(v1);
    a0->mUnk_08 = 0;
    a0->mUnk_00 = 0;
    v4 = a0->mUnk_00;
    v5 = v3;
    a0->mUnk_04 = v4;
    a0->mUnk_1d00 = -2;
    func_020ff1b4((struct Unk020ff1b4Y *) 0x40);
    v6 = func_020ff0dc((struct Unk020ff1b4Y *) 0x40, data_0214bb08);
    v7 = func_020ff0dc((struct Unk020ff1b4Y *) 0x40, data_0214bb18);
    v8 = func_020ff0dc((struct Unk020ff1b4Y *) 0x40, data_0214bb28);
    v9 = func_020ff0dc((struct Unk020ff1b4Y *) 0x40, data_0214bb44);
    v10 = func_020ff0dc((struct Unk020ff1b4Y *) 0x40, data_0214bb54);
    func_0210350c(2, v6);
    func_02103540(2, v7);
    func_0210334c(2, v8);
    func_021032f0(2, v10);
    func_020f2774();
    v11 = 0;
    v12 = 0;
    v13 = (u16 *) 1;
    v14 = &data_02131a38;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 5;
    v19 = &data_02131a48;
    v20 = 0;
    v21 = 0xf40;
    v22 = 0;
    v23 = 9;
    v24 = &b238;
    v25 = 0;
    v26 = 0;
    v27 = 0x3a;
    v28 = b384;
    v29 = 0;
    v30 = 0;
    v31 = 7;
    v32 = 0;
    v33 = 3;
    v34 = 0;
    v35 = 0;
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    v40 = 0;
    v41 = 0;
    v42 = 0;
    v43 = 0;
    v44 = 0;
    v45 = 0;
    v46 = 0;
    v47 = 0;
    v48 = 0;
    v49 = 0;
    v50 = 0;
    v51 = 0;
    v52 = 0;
    v53 = 0;
    v54 = 0;
    v55 = 0;
    v56 = 0;
    v57 = 0;
    v58 = 0;
    do {
        v59 = 0;
        func_020f2314(v59, v8, v7, *v14, v59);
        func_020f1d00(v58, *v14);
        v60 = v11;
        switch (v60) {
            case 0:
                func_020f1ba4(v56, v9, *v14, *v19, v5->mUnk_78);
                break;
            case 1:
                func_020f1ba4(v55, v9, *v14, *v19, func_020cbbe8(data_02159e30->mUnk_24, v5->mUnk_00 + 0x2396, v54));
                break;
            case 2:
                func_020f1ba4(v53, v9, *v14, *v19, func_020cbbe8(data_02159e30->mUnk_0c, 0xf5b, v52));
                break;
            case 3:
                func_020f1ba4(v51, v9, *v14, *v19, func_020cbbe8(data_02159e30->mUnk_0c, 0xf5c, v50));
                break;
            case 4:
                func_020f1ba4(v49, v9, *v14, *v19, func_020cbbe8(data_02159e30->mUnk_0c, 0xf3e, v48));
                break;
            case 5:
                func_020f1ba4(v47, v9, *v14, *v19, func_020cbbe8(data_02159e30->mUnk_0c, 0xf3d, v46));
                break;
            case 6:
                func_020f1ba4(v45, v9, *v14, *v19, func_020cbbe8(data_02159e30->mUnk_0c, 0xf46, v44));
                break;
            case 7:
                if (func_020d0298((struct Unk020d0298Y *) v5) != 0) {
                    func_020cf170(b292);
                    func_020f1ba4(v43, v9, *v14, *v19, b304);
                } else {
                    v61 = (s32) func_020cf098((struct Unk020cf098 *) v5);
                    if (v61 != 0) {
                        func_020f1ba4(v42, v9, *v14, *v19, (void *) (v61 + 0xc));
                    }
                }
                break;
            case 8:
                v62 = v5->mUnk_64c;
                v63 = 0;
                v64 = v62 >> 0x1f;
                v65 = v64 + (v62 + (s32) ((s64) v62 * 0x88888889 >> 32) >> 5);
                v66 = v64 + (v62 + (s32) ((s64) v62 * 0x88888889 >> 32) >> 5);
                v67 = v62 - 0x3c * v66;
                v68 = (s32) ((s64) v67 * 0x66666667 >> 32);
                v69 = v68;
                v70 = v67 >> 0x1f;
                v69 = v68 >> 2;
                v69 = v70 + (v68 >> 2);
                if (v65 > 0x3e8) {
                    v65 = 0x3e7;
                }
                v71 = (s32) ((s64) v67 * 0x66666667 >> 32);
                v72 = v71;
                v72 = v71 >> 2;
                v73 = v70 + (v71 >> 2);
                v72 = v73;
                v72 = v67 - 0xa * v73;
                if (v65 > 0x3e8) {
                    v69 = 5;
                    v72 = 9;
                }
                func_020ecffc(v65, v24);
                func_020ecffc(v69, (struct Unk020ecffc *) (&b246));
                func_020ecffc(v72, (struct Unk020ecffc *) (&b254));
                v74 = 0;
                if (b238.mUnk_00[0] != 0) {
                    do {
                        v75 = v24->mUnk_00[v74];
                        v74++;
                        b256.mUnk_06[v63] = v75;
                        v63++;
                    } while (v24->mUnk_00[v74] != 0);
                }
                b256.mUnk_06[v63] = v27;
                v76 = v63 + 1;
                v77 = 0;
                if (b246 != 0) {
                    do {
                        v78 = v24->mUnk_08[v77];
                        v77++;
                        b256.mUnk_06[v76] = v78;
                        v76++;
                    } while (v24->mUnk_08[v77] != 0);
                }
                v79 = 0;
                if (b254 != 0) {
                    do {
                        v80 = v24->mUnk_10[v79];
                        v79++;
                        b256.mUnk_06[v76] = v80;
                        v76++;
                    } while (v24->mUnk_10[v79] != 0);
                }
                v81 = 0;
                v82 = b256.mUnk_06;
                v82[v76] = v81;
                func_020f1ba4(v81, v9, *v14, *v19, v82);
                break;
            case 9:
                v83 = &b208;
                v84 = data_0214bac8.mUnk_02;
                v85 = data_0214bac8.mUnk_04;
                v83->mUnk_4a = data_0214bac8.mUnk_00;
                v83->mUnk_4c = v84;
                v83->mUnk_4e = v85;
                v86 = data_0214bac8.mUnk_08;
                v83->mUnk_50 = data_0214bac8.mUnk_06;
                v83->mUnk_52 = v86;
                b208.mUnk_00[0] = data_0214bab0.mUnk_00;
                v87 = data_0214bab0.mUnk_02;
                v88 = data_0214bab0.mUnk_03;
                b209 = data_0214bab0.mUnk_01;
                b210 = v87;
                b211 = v88;
                v89 = 7;
                v90 = v2;
                b212 = data_0214bab0.mUnk_04;
                v91 = func_02027f68(v90, v89);
                for (v92 = 0; v92 < 5; v92++) {
                    v93 = v91;
                    v94 = b256.mUnk_1a[v92];
                    if (v93 <= v94) {
                        v95 = func_020cbbe8(data_02159e30->mUnk_0c, 0xf3e, (u16 *) b208.mUnk_00[v92]);
                        v96 = 0;
                        v97 = 0;
                        if (*v95 != 0) {
                            do {
                                v98 = v95[v96];
                                v96++;
                                v28[v97] = v98;
                                v97++;
                            } while (v95[v96] != 0);
                        }
                        v99 = func_020273e0(v2) == 0 ? func_020cbbe8(data_02159e30->mUnk_0c, 0xf3f, v15)
                                                     : func_020cbbe8(data_02159e30->mUnk_0c, 0xf3f, v13);
                        v100 = 0;
                        if (*v99 != 0) {
                            do {
                                v101 = v99[v100];
                                v100++;
                                v28[v97] = v101;
                                v97++;
                            } while (v99[v100] != 0);
                        }
                        v102 = 0;
                        v28[v97] = v102;
                        func_020f1ba4(v102, v9, *v14, *v19, v28);
                        v92 = 5;
                    }
                }
                break;
            case 0xa:
                v103 = data_0214bac0.mUnk_02;
                v104 = data_0214bac0.mUnk_04;
                b214.mUnk_00[0] = data_0214bac0.mUnk_00;
                b214.mUnk_02 = v103;
                b214.mUnk_04 = v104;
                v105 = data_0214bac0.mUnk_06;
                v106 = data_0214baa8.mUnk_01;
                b222[0] = data_0214baa8.mUnk_00;
                b223 = v106;
                b214.mUnk_06 = v105;
                v107 = data_0214baa8.mUnk_03;
                b224 = data_0214baa8.mUnk_02;
                b225 = v107;
                v108 = 0;
                v109 = func_02027f68(v2, v33);
                do {
                    v110 = b214.mUnk_00[v108];
                    if (v109 <= v110) {
                        func_020f1ba4(v20, v9, *v14, *v19,
                                      func_020cbbe8(data_02159e30->mUnk_0c, 0xf3d, (u16 *) b222[v108]));
                        v108 = 4;
                    }
                    v108++;
                } while (v108 < 4);
                break;
            case 0xb:
                v111 = v5->mUnk_70;
                if (v111 != -1) {
                    v112 = data_02159e30->mUnk_10;
                    func_020f1ba4(
                        v40, v9, *v14, *v19,
                        func_020cbbe8(v112, ((struct Unk02121e38_115 *) func_020ff59c(v38, v111))->mUnk_06, v39));
                }
                break;
            case 0xc:
                func_020f1ba4(v37, v9, *v14, *v19, func_020cbbe8(data_02159e30->mUnk_0c, v21, v36));
                break;
            case 0xd:
                v113 = data_0214bab8.mUnk_02;
                v114 = data_0214bab8.mUnk_04;
                b226.mUnk_00[0] = data_0214bab8.mUnk_00;
                b226.mUnk_02 = v113;
                b226.mUnk_04 = v114;
                v115 = data_0214bab8.mUnk_06;
                v116 = data_0214baac.mUnk_01;
                b234[0] = data_0214baac.mUnk_00;
                b235 = v116;
                b226.mUnk_06 = v115;
                v117 = data_0214baac.mUnk_03;
                b236 = data_0214baac.mUnk_02;
                b237 = v117;
                v118 = 0;
                v119 = func_02027f68(v2, 4);
                do {
                    v120 = b226.mUnk_00[v118];
                    if (v119 <= v120) {
                        func_020f1ba4(v22, v9, *v14, *v19,
                                      func_020cbbe8(data_02159e30->mUnk_0c, v21, (u16 *) b234[v118]));
                        v118 = 4;
                    }
                    v118++;
                } while (v118 < 4);
                break;
        }
        v14++;
        v121 = v11 + 1;
        v19++;
        v11 = v121;
    } while (v121 < 0xe);
    data_02159eb4->mUnk_c838 = 3;
    data_02159eb4->mUnk_c83c = 0;
    func_020ed458((struct Unk020ff1b4Y *) 0x40, data_0214bb6c, data_0214bb80, data_0214bb94, data_0214bb98);
    if (func_020280f0(v2) == 0) {
        func_02102c14(2, 2, 0);
    } else {
        func_02102c14(2, 3, 0);
    }
    func_020f9614(0);
}
