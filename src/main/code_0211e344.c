#include "main/code_0211e344.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02067c84.h"
#include "code_02085c58.h"
#include "code_0208fda4.h"
#include "main/code_020ee564.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_02102570.h"
#include "main/code_0210759c.h"
#include "main/code_0211fa88.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"

// non-matching: size, frame: 316 bytes larger (0x1060 vs 0xf24); 392 words differ (first +0x4)
void func_0211e344(struct Unk0211e344X *a0) {
    s32 v116;
    s32 v115;
    s32 v114;
    s32 v113;
    s32 v112;
    s32 v111;
    s32 v110;
    s32 v109;
    s32 v108;
    struct Unk0211e344Z *v107;
    s32 v106;
    s32 v105;
    s32 v104;
    s32 v103;
    s32 v102;
    s32 v101;
    s32 v100;
    s32 v99;
    s32 v98;
    struct Unk0211e344Z *v97;
    s32 v96;
    s32 v95;
    s32 v94;
    s32 v93;
    s32 v92;
    u32 v91;
    u32 v90;
    u32 v89;
    u32 v88;
    struct Unk0211e344W *v87;
    struct Unk0211e344_111 *v86;
    s32 v85;
    u32 v84;
    u32 v83;
    u32 v82;
    u32 v81;
    struct Unk0211e344T *v80;
    struct Unk0211e344_111 *v79;
    s32 v78;
    u32 v77;
    u32 v76;
    u32 v75;
    u32 v74;
    struct Unk0211e344U *v73;
    struct Unk0211e344_111 *v72;
    s32 v71;
    u32 v70;
    u32 v69;
    u32 v68;
    u32 v67;
    s32 v66;
    struct Unk0211e344V *v65;
    struct Unk0211e344_111 *v64;
    u32 v63;
    u32 v62;
    struct Unk0209f304_108 *v61;
    s32 v60;
    s32 v59;
    s32 v58;
    s32 v57;
    s32 v56;
    s32 v55;
    s32 v54;
    s32 v53;
    s32 v52;
    s32 v51;
    s32 v50;
    s32 v49;
    s32 v48;
    s32 v47;
    struct Unk0211e344Z *v46;
    s32 v45;
    s32 v44;
    s32 v43;
    s32 v42;
    u32 v41;
    u32 v40;
    u32 v39;
    u32 v38;
    struct Unk0211e344_110 *v37;
    struct Unk0211e344_111 *v36;
    s32 v35;
    u32 v34;
    u32 v33;
    u32 v32;
    u32 v31;
    struct Unk0211e344_109 *v30;
    struct Unk0211e344_111 *v29;
    s32 v28;
    u32 v27;
    u32 v26;
    u32 v25;
    u32 v24;
    struct Unk0211e344_108 *v23;
    struct Unk0211e344_111 *v22;
    s32 v21;
    u32 v20;
    u32 v19;
    u32 v18;
    u32 v17;
    struct Unk0211e344S *v16;
    struct Unk0211e344_111 *v15;
    s32 v14;
    u32 v13;
    u32 v12;
    struct Unk0209f304_108 *v11;
    s32 v10;
    s32 v9;
    struct Unk0211e344Z *v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    struct Unk0211e344Y *v2;
    s32 v1;
    s32 b28;
    s32 b32;
    s32 x1;
    s32 x2;
    s32 x3;
    s32 x4;
    s32 x5;
    s32 x6;
    s32 x7;
    s32 x8;
    s32 x9;
    s32 x10;
    s32 x11;
    s32 x12;
    s32 x13;
    s32 x14;
    s32 x15;
    s32 x16;

    a0->mUnk_00[0].mUnk_00 = a0->mUnk_00[0].mUnk_04;
    v1 = a0->mUnk_00[0].mUnk_00;
    v2 = &a0->mUnk_1c98;
    switch (v1) {
        case 0:
            if (func_020039c8() != 0) {
                v3 = 1;
                a0->mUnk_0c = a0->mUnk_0c - 0x7800;
                v4 = 0;
                v5 = a0->mUnk_0c;
                if (v5 <= 0) {
                    a0->mUnk_0c = 0;
                }
                v6 = a0->mUnk_10;
                if (v5 > 0) {
                    v3 = 0;
                }
                a0->mUnk_10 = v6 + 0x71c;
                v7 = 0;
                if (a0->mUnk_10 >= 0x10000) {
                    a0->mUnk_10 = 0x10000;
                } else {
                    v3 = 0;
                }
                do {
                    v8 = &a0->mUnk_00[v4];
                    v4++;
                    *(s32 *) ((u8 *) v8 + 0x20) -= 0x7800;
                    if (*(s32 *) ((u8 *) v8 + 0x20) <= 0) {
                        *(s32 *) ((u8 *) v8 + 0x20) = v7;
                    } else {
                        v3 = 0;
                    }
                } while (v4 < 4);
                a0->mUnk_3c = a0->mUnk_3c - 0x7800;
                v9 = a0->mUnk_3c;
                if (v9 <= 0) {
                    a0->mUnk_3c = 0;
                }
                v10 = a0->mUnk_18;
                if (v9 > 0) {
                    v3 = 0;
                }
                a0->mUnk_18 = v10 - 0x7800;
                if (a0->mUnk_18 <= 0) {
                    a0->mUnk_18 = 0;
                } else {
                    v3 = 0;
                }
                if (v3 != 0) {
                    a0->mUnk_00[0].mUnk_04 = 1;
                    func_020f9874();
                    if (data_02159eb4->mUnk_bc == 0xf) {
                        func_0208ff8c(0x2e);
                    }
                }
            }
            func_0211fa88((struct Unk0211fa88 *) a0);
            return;
        case 1:
            a0->mUnk_40 = a0->mUnk_40 - 0x6000;
            if (a0->mUnk_40 <= 0) {
                a0->mUnk_40 = 0;
                a0->mUnk_00[0].mUnk_04 = 2;
            }
            func_0211fa88((struct Unk0211fa88 *) a0);
            return;
        case 2:
            func_020f9614(1);
            v11 = data_02159eb4;
            if (v11->mUnk_48b8 == 1) {
                a0->mUnk_00[0].mUnk_04 = 3;
                return;
            }
            if (v11->mUnk_4860 == 0) {
                func_0211fa88((struct Unk0211fa88 *) a0);
                return;
            }
            v12 = data_0214d624.mUnk_00;
            v13 = data_0214d624.mUnk_01;
            if (func_021027bc(2, v12, v13) != 0) {
                if ((data_0214d624.mUnk_02 & 2) != 0) {
                    v14 = 1;
                    v15 = &data_02159eb4->mUnk_2318->mUnk_08;
                    v16 = &v15->mUnk_1e;
                    *(u16 *) &x1 = v15->mUnk_1e.mUnk_00;
                    v17 = func_02085ca0(x1, v16->mUnk_04);
                    *(u16 *) &x2 = v16->mUnk_02;
                    v18 = func_02085c58(x2, v16->mUnk_05, &x2);
                    v19 = v17 + v16->mUnk_04;
                    v20 = v18 + v16->mUnk_05;
                    if (v17 <= v12 && v12 <= v19 && v18 <= v13 && v13 <= v20) {
                        v21 = 1;
                    } else {
                        v21 = 0;
                    }
                    if (v21 != 0) {
                        a0->mUnk_50 = 0;
                    } else {
                        v22 = &data_02159eb4->mUnk_2318->mUnk_08;
                        v23 = &v22->mUnk_24;
                        *(u16 *) &x3 = v22->mUnk_24.mUnk_00;
                        v24 = func_02085ca0(x3, v23->mUnk_04);
                        *(u16 *) &x4 = v23->mUnk_02;
                        v25 = func_02085c58(x4, v23->mUnk_05, &x4);
                        v26 = v24 + v23->mUnk_04;
                        v27 = v25 + v23->mUnk_05;
                        if (v24 <= v12 && v12 <= v26 && v25 <= v13 && v13 <= v27) {
                            v28 = 1;
                        } else {
                            v28 = 0;
                        }
                        if (v28 != 0) {
                            a0->mUnk_50 = 1;
                        } else {
                            v29 = &data_02159eb4->mUnk_2318->mUnk_08;
                            v30 = &v29->mUnk_2a;
                            *(u16 *) &x5 = v29->mUnk_2a.mUnk_00;
                            v31 = func_02085ca0(x5, v30->mUnk_04);
                            *(u16 *) &x6 = v30->mUnk_02;
                            v32 = func_02085c58(x6, v30->mUnk_05, &x6);
                            v33 = v31 + v30->mUnk_04;
                            v34 = v32 + v30->mUnk_05;
                            if (v31 <= v12 && v12 <= v33 && v32 <= v13 && v13 <= v34) {
                                v35 = 1;
                            } else {
                                v35 = 0;
                            }
                            if (v35 != 0) {
                                a0->mUnk_50 = 2;
                            } else {
                                v36 = &data_02159eb4->mUnk_2318->mUnk_08;
                                v37 = &v36->mUnk_30;
                                *(u16 *) &x7 = v36->mUnk_30.mUnk_00;
                                v38 = func_02085ca0(x7, v37->mUnk_04);
                                *(u16 *) &x8 = v37->mUnk_02;
                                v39 = func_02085c58(x8, v37->mUnk_05, &x8);
                                v40 = v38 + v37->mUnk_04;
                                v41 = v39 + v37->mUnk_05;
                                if (v38 <= v12 && v12 <= v40 && v39 <= v13 && v13 <= v41) {
                                    v42 = 1;
                                } else {
                                    v42 = 0;
                                }
                                if (v42 != 0) {
                                    a0->mUnk_50 = 3;
                                } else {
                                    v14 = 0;
                                }
                            }
                        }
                    }
                    if (v14 != 0) {
                        v43 = a0->mUnk_50;
                        if (v43 == 0) {
                            func_02107ebc((struct Unk02107b64 *) a0->mUnk_54, 2, 7, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
                            func_02102c14(2, 0x42, (struct Unk020edc34 *) 1);
                        } else {
                            func_02107ebc((struct Unk02107b64 *) a0->mUnk_54, 2,
                                          ((struct Unk0211e344_114 *) data_021319ac)[v43].mUnk_00, 1, 4, 5, 0, 0, 0,
                                          0xa, 0xa);
                        }
                        func_02107e14((struct Unk02107b64 *) a0->mUnk_54, (s16) v12, (s16) v13);
                        v2->mUnk_04 = 1;
                        a0->mUnk_00[0].mUnk_04 = 7;
                        func_020f9614(0);
                        func_0208ff8c(2);
                    }
                }
                func_0211fa88((struct Unk0211fa88 *) a0);
                return;
            }
            func_02107ebc((struct Unk02107b64 *) a0->mUnk_54, 2, 0x20, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
            func_02107e14((struct Unk02107b64 *) a0->mUnk_54, (s16) v12, (s16) v13);
            a0->mUnk_50 = -2;
            a0->mUnk_00[0].mUnk_04 = 7;
            func_020f9614(0);
            func_020f9614(0);
            func_0208ff8c(0x2f);
            return;
        case 3:
            if (data_02159eb4->mUnk_48bc == 1) {
                a0->mUnk_00[0].mUnk_04 = 9;
                func_020f9800();
                func_0208ff8c(0x35);
            }
            func_0211fa88((struct Unk0211fa88 *) a0);
            return;
        case 4:
            v44 = 1;
            if (a0->mUnk_4c != 0) {
                a0->mUnk_10 = a0->mUnk_10 - 0x2492;
                if (a0->mUnk_10 <= 0) {
                    a0->mUnk_10 = 0;
                    if (NNS_G2dGetUnpackedScreenData(func_020ff0dc((struct Unk020ff1b4Y *) 0x13, data_0214b6dc),
                                                     (NNSG2dBinaryBlockHeader **) (&b28)) != 0) {
                        NNS_GfdRegisterNewVramTransferTask(0x19, 0, (void *) (b28 + 0xc), 0x800);
                    }
                    a0->mUnk_4c = 0;
                } else {
                    v44 = 0;
                }
            }
            v45 = 0;
            do {
                v46 = &a0->mUnk_00[v45];
                *(s32 *) ((u8 *) v46 + 0x20) += 0x7800;
                v47 = a0->mUnk_108[v45];
                v45++;
                if (*(s32 *) ((u8 *) v46 + 0x20) >= v47) {
                    *(s32 *) ((u8 *) v46 + 0x20) = v47;
                } else {
                    v44 = 0;
                }
            } while (v45 < 4);
            a0->mUnk_18 = a0->mUnk_18 + 0x7800;
            v48 = a0->mUnk_11c;
            v49 = a0->mUnk_18;
            if (v49 >= v48) {
                a0->mUnk_18 = v48;
            }
            v50 = a0->mUnk_3c;
            if (v49 < v48) {
                v44 = 0;
            }
            a0->mUnk_3c = v50 + 0x7800;
            v51 = a0->mUnk_3c;
            if (v51 >= 0x50000) {
                a0->mUnk_3c = 0x50000;
            }
            v52 = a0->mUnk_40;
            if (v51 < 0x50000) {
                v44 = 0;
            }
            a0->mUnk_40 = v52 + 0x6000;
            if (a0->mUnk_40 >= 0x3c000) {
                a0->mUnk_40 = 0x3c000;
            } else {
                v44 = 0;
            }
            if (v44 != 0) {
                a0->mUnk_00[0].mUnk_04 = 5;
            }
            func_0211fa88((struct Unk0211fa88 *) a0);
            return;
        case 5:
            v53 = 1;
            a0->mUnk_10 = a0->mUnk_10 + 0x2492;
            v54 = a0->mUnk_10;
            if (v54 >= 0x10000) {
                a0->mUnk_10 = 0x10000;
            }
            v55 = a0->mUnk_44;
            if (v54 < 0x10000) {
                v53 = 0;
            }
            a0->mUnk_44 = v55 + 0x11111;
            v56 = a0->mUnk_44;
            if (v56 >= 0) {
                a0->mUnk_44 = 0;
            }
            v57 = a0->mUnk_1c;
            if (v56 < 0) {
                v53 = 0;
            }
            a0->mUnk_1c = v57 + 0x11111;
            v58 = a0->mUnk_1c;
            if (v58 >= 0) {
                a0->mUnk_1c = 0;
            }
            v59 = a0->mUnk_118;
            if (v58 < 0) {
                v53 = 0;
            }
            a0->mUnk_14 = a0->mUnk_14 - func_02067ca0(-v59, 0xf000);
            v60 = a0->mUnk_118;
            if (a0->mUnk_14 > v60) {
                v53 = 0;
            } else {
                a0->mUnk_14 = v60;
            }
            if (v53 != 0) {
                a0->mUnk_00[0].mUnk_04 = 6;
            }
            func_0211fa88((struct Unk0211fa88 *) a0);
            return;
        case 6:
            func_020f9614(1);
            v61 = data_02159eb4;
            if (v61->mUnk_48b8 != 1) {
                if (v61->mUnk_4860 != 0) {
                    v62 = data_0214d624.mUnk_00;
                    v63 = data_0214d624.mUnk_01;
                    if ((data_0214d624.mUnk_02 & 2) != 0) {
                        v64 = &v61->mUnk_2318->mUnk_08;
                        v65 = &v64->mUnk_06;
                        v66 = 1;
                        *(u16 *) &x9 = v64->mUnk_06.mUnk_00;
                        v67 = func_02085ca0(x9, v65->mUnk_04);
                        *(u16 *) &x10 = v65->mUnk_02;
                        v68 = func_02085c58(x10, v65->mUnk_05, &x10);
                        v69 = v67 + v65->mUnk_04;
                        v70 = v68 + v65->mUnk_05;
                        if (v67 <= v62 && v62 <= v69 && v68 <= v63 && v63 <= v70) {
                            v71 = 1;
                        } else {
                            v71 = 0;
                        }
                        if (v71 != 0) {
                            a0->mUnk_50 = 0;
                        } else {
                            v72 = &data_02159eb4->mUnk_2318->mUnk_08;
                            v73 = &v72->mUnk_0c;
                            *(u16 *) &x11 = v72->mUnk_0c.mUnk_00;
                            v74 = func_02085ca0(x11, v73->mUnk_04);
                            *(u16 *) &x12 = v73->mUnk_02;
                            v75 = func_02085c58(x12, v73->mUnk_05, &x12);
                            v76 = v74 + v73->mUnk_04;
                            v77 = v75 + v73->mUnk_05;
                            if (v74 <= v62 && v62 <= v76 && v75 <= v63 && v63 <= v77) {
                                v78 = 1;
                            } else {
                                v78 = 0;
                            }
                            if (v78 != 0) {
                                a0->mUnk_50 = 1;
                            } else {
                                v79 = &data_02159eb4->mUnk_2318->mUnk_08;
                                v80 = &v79->mUnk_12;
                                *(u16 *) &x13 = v79->mUnk_12.mUnk_00;
                                v81 = func_02085ca0(x13, v80->mUnk_04);
                                *(u16 *) &x14 = v80->mUnk_02;
                                v82 = func_02085c58(x14, v80->mUnk_05, &x14);
                                v83 = v81 + v80->mUnk_04;
                                v84 = v82 + v80->mUnk_05;
                                if (v81 <= v62 && v62 <= v83 && v82 <= v63 && v63 <= v84) {
                                    v85 = 1;
                                } else {
                                    v85 = 0;
                                }
                                if (v85 != 0) {
                                    a0->mUnk_50 = 2;
                                } else {
                                    v86 = &data_02159eb4->mUnk_2318->mUnk_08;
                                    v87 = &v86->mUnk_18;
                                    *(u16 *) &x15 = v86->mUnk_18.mUnk_00;
                                    v88 = func_02085ca0(x15, v87->mUnk_04);
                                    *(u16 *) &x16 = v87->mUnk_02;
                                    v89 = func_02085c58(x16, v87->mUnk_05, &x16);
                                    v90 = v88 + v87->mUnk_04;
                                    v91 = v89 + v87->mUnk_05;
                                    if (v88 <= v62 && v62 <= v90 && v89 <= v63 && v63 <= v91) {
                                        v92 = 1;
                                    } else {
                                        v92 = 0;
                                    }
                                    if (v92 != 0) {
                                        a0->mUnk_50 = 3;
                                    } else {
                                        v66 = 0;
                                    }
                                }
                            }
                        }
                        if (v66 != 0) {
                            func_02107ebc((struct Unk02107b64 *) a0->mUnk_54, 2,
                                          ((struct Unk0211e344_114 *) data_021319ac)[a0->mUnk_50].mUnk_00, 1, 4, 5, 0,
                                          0, 0, 0xa, 0xa);
                            func_02107e14((struct Unk02107b64 *) a0->mUnk_54, (s16) v62, (s16) v63);
                            v2->mUnk_04 = 0;
                            a0->mUnk_00[0].mUnk_04 = 7;
                            func_020f9614(0);
                            func_0208ff8c(2);
                        }
                    }
                }
                func_0211fa88((struct Unk0211fa88 *) a0);
                return;
            }
            func_0208ff8c(0x41);
            a0->mUnk_00[0].mUnk_04 = 8;
            return;
        case 7:
            if (func_02107d0c((struct Unk02107b64 *) a0->mUnk_54) != 0) {
                if (a0->mUnk_50 == -2) {
                    a0->mUnk_00[0].mUnk_04 = 4;
                } else {
                    func_02003c00(0x14);
                    a0->mUnk_00[0].mUnk_04 = 0xc;
                }
            }
            if (a0->mUnk_70 == 2) {
                func_02102c14(2, 0x42, 0);
            }
            func_0211fa88((struct Unk0211fa88 *) a0);
            return;
        case 8:
            if (data_02159eb4->mUnk_48bc == 1) {
                a0->mUnk_00[0].mUnk_04 = 0xb;
                func_020f9614(0);
            }
            func_0211fa88((struct Unk0211fa88 *) a0);
            return;
        case 9:
            v93 = 1;
            a0->mUnk_0c = a0->mUnk_0c + 0x7800;
            v94 = 0;
            v95 = a0->mUnk_0c;
            if (v95 >= 0xb4000) {
                a0->mUnk_0c = 0xb4000;
            }
            v96 = a0->mUnk_10;
            if (v95 < 0xb4000) {
                v93 = 0;
            }
            a0->mUnk_10 = v96 - 0xaaa;
            if (a0->mUnk_10 <= 0) {
                a0->mUnk_10 = 0;
            }
            do {
                v97 = &a0->mUnk_00[v94];
                v94++;
                *(s32 *) ((u8 *) v97 + 0x20) += 0x7800;
                if (*(s32 *) ((u8 *) v97 + 0x20) >= 0xb4000) {
                    *(s32 *) ((u8 *) v97 + 0x20) = 0xb4000;
                } else {
                    v93 = 0;
                }
            } while (v94 < 4);
            a0->mUnk_3c = a0->mUnk_3c + 0x7800;
            v98 = a0->mUnk_3c;
            if (v98 >= 0xb4000) {
                a0->mUnk_3c = 0xb4000;
            }
            v99 = a0->mUnk_18;
            if (v98 < 0xb4000) {
                v93 = 0;
            }
            a0->mUnk_18 = v99 + 0x7800;
            v100 = a0->mUnk_18;
            if (v100 >= 0xb4000) {
                a0->mUnk_18 = 0xb4000;
            }
            v101 = a0->mUnk_44;
            if (v100 < 0xb4000) {
                v93 = 0;
            }
            a0->mUnk_44 = v101 - 0x11111;
            v102 = a0->mUnk_44;
            if (v102 <= -0x100000) {
                a0->mUnk_44 = -0x100000;
            }
            v103 = a0->mUnk_40;
            if (v102 > -0x100000) {
                v93 = 0;
            }
            a0->mUnk_40 = v103 + 0x6000;
            if (a0->mUnk_40 >= 0x3c000) {
                a0->mUnk_40 = 0x3c000;
            } else {
                v93 = 0;
            }
            if (v93 != 0) {
                v2->mUnk_00 = -1;
                func_020eea98(0xf);
            }
            func_0211fa88((struct Unk0211fa88 *) a0);
            return;
        case 0xa:
            v104 = 1;
            if (a0->mUnk_4c == 0) {
                a0->mUnk_10 = a0->mUnk_10 - 0x2492;
                if (a0->mUnk_10 <= 0) {
                    a0->mUnk_10 = 0;
                    if (NNS_G2dGetUnpackedScreenData(func_020ff0dc((struct Unk020ff1b4Y *) 0x13, data_0214b6f4),
                                                     (NNSG2dBinaryBlockHeader **) (&b32)) != 0) {
                        NNS_GfdRegisterNewVramTransferTask(0x19, 0, (void *) (b32 + 0xc), 0x800);
                    }
                    a0->mUnk_4c = 1;
                } else {
                    v104 = 0;
                }
            } else {
                a0->mUnk_10 = a0->mUnk_10 + 0x2492;
                if (a0->mUnk_10 >= 0x10000) {
                    a0->mUnk_10 = 0x10000;
                } else {
                    v104 = 0;
                }
            }
            v105 = 0;
            v106 = 0;
            do {
                v107 = &a0->mUnk_00[v105];
                v105++;
                *(s32 *) ((u8 *) v107 + 0x20) -= 0x7800;
                if (*(s32 *) ((u8 *) v107 + 0x20) <= 0) {
                    *(s32 *) ((u8 *) v107 + 0x20) = v106;
                } else {
                    v104 = 0;
                }
            } while (v105 < 4);
            a0->mUnk_18 = a0->mUnk_18 - 0x7800;
            v108 = a0->mUnk_18;
            if (v108 <= 0) {
                a0->mUnk_18 = 0;
            }
            v109 = a0->mUnk_3c;
            if (v108 > 0) {
                v104 = 0;
            }
            a0->mUnk_3c = v109 - 0x7800;
            v110 = a0->mUnk_3c;
            if (v110 <= 0) {
                a0->mUnk_3c = 0;
            }
            v111 = a0->mUnk_40;
            if (v110 > 0) {
                v104 = 0;
            }
            a0->mUnk_40 = v111 - 0x6000;
            if (a0->mUnk_40 <= 0) {
                a0->mUnk_40 = 0;
            } else {
                v104 = 0;
            }
            if (v104 != 0) {
                a0->mUnk_00[0].mUnk_04 = 2;
            }
            func_0211fa88((struct Unk0211fa88 *) a0);
            return;
        case 0xb:
            a0->mUnk_44 = a0->mUnk_44 - 0x11111;
            v112 = a0->mUnk_44;
            if (v112 <= -0x100000) {
                a0->mUnk_44 = -0x100000;
            }
            v113 = 1;
            a0->mUnk_1c = a0->mUnk_1c - 0x11111;
            v114 = a0->mUnk_1c;
            if (v112 > -0x100000) {
                v113 = 0;
            }
            if (v114 <= -0x100000) {
                a0->mUnk_1c = -0x100000;
            }
            v115 = -a0->mUnk_118;
            if (v114 > -0x100000) {
                v113 = 0;
            }
            a0->mUnk_14 = a0->mUnk_14 + func_02067ca0(v115, 0xf000);
            if (a0->mUnk_14 >= 0) {
                a0->mUnk_14 = 0;
            } else {
                v113 = 0;
            }
            if (v113 != 0) {
                a0->mUnk_00[0].mUnk_04 = 0xa;
                func_0208ff8c(0x2e);
            }
            func_0211fa88((struct Unk0211fa88 *) a0);
            return;
        case 0xc:
            if (func_02003a34() != 0) {
                v2->mUnk_00 = a0->mUnk_50;
                v116 = v2->mUnk_00;
                switch (v116) {
                    case 0:
                        func_020eea98(0x12);
                        break;
                    case 2:
                        func_020eea98(0x13);
                        break;
                }
            }
            func_0211fa88((struct Unk0211fa88 *) a0);
            return;
        default:
            func_0211fa88((struct Unk0211fa88 *) a0);
            return;
    }
}
