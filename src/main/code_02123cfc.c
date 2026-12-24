#include "main/code_02123cfc.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02071e20.h"
#include "code_02085d14.h"
#include "code_0209be34.h"
#include "frame_heap_create_allocate_and_free.h"
#include "main/code_0209e17c.h"
#include "main/code_020c665c.h"
#include "main/code_020cba04.h"
#include "main/code_020cd01c.h"
#include "main/code_020ece5c.h"
#include "main/code_020f18dc.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_021232d0.h"

// non-matching: size, frame: 120 bytes larger (0x89c vs 0x824); 409 words differ (first +0x4)
void func_02123cfc(struct Unk0212375c *a0) {
    u8 *v1;
    u8 *v2;
    struct Unk02123cfcZ *v3;
    u8 *v4;
    u8 *v5;
    u8 *v6;
    u8 *v7;
    s32 v8;
    u16 *v9;
    u16 *v10;
    u16 *v11;
    s32 v12;
    u16 *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u16 *v19;
    s32 v20;
    s32 v21;
    u16 *v22;
    s32 v23;
    u16 *v24;
    s32 v25;
    u16 *v26;
    s32 v27;
    s32 v28;
    struct Unk020cd92c *v29;
    struct Unk02123cfc *v30;
    s32 v31;
    Unk02085d14 *v32;
    s32 v33;
    s32 v34;
    s32 v35;
    u16 *v36;
    s32 v37;
    s32 v38;
    s32 v39;
    struct Unk02123cfcY *v40;
    u16 *v41;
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
    u16 *v62;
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
    struct Unk02123cfcY b120;
    struct Unk02123cfcX b126;
    struct Unk02123cfcW b132;
    struct Unk02123cfcV b138;
    struct Unk02123cfcU b144;
    struct Unk02123cfcT b150;
    struct Unk02123cfcS b156;
    struct Unk02123cfc_108 b164;
    struct Unk02123cfcZ b176;

    NNS_FndFreeByStateToFrmHeap((NNSFndHeapHandle) func_020ff0ac(), 0x4e464948);
    NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) func_020ff0ac(), 0x4e464948);
    v1 = &data_02131a9c;
    v2 = &data_02131a88;
    v3 = &b176;
    v4 = &data_02131a90;
    v5 = &data_02131a94;
    v6 = &data_02131a98;
    v7 = &data_02131a8c;
    v8 = 0;
    v9 = (u16 *) 2;
    v10 = (u16 *) 1;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0x20;
    v16 = 0x30;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    do {
        v29 = func_020cd92c(a0->mUnk_0c, *v2);
        func_020f1d00(v27, *v1);
        func_020f1d00(v28, *v4);
        if (v29->mUnk_00 == 0xffff) {
            func_020f1ba4(v23, a0->mUnk_b4, *v1, *v5, func_020cbbe8(data_02159e30->mUnk_04[0], 0x586, v22));
            func_020f1ba4(v25, a0->mUnk_b4, *v4, *v6, func_020cbbe8(data_02159e30->mUnk_04[0], 0x587, v24));
            a0->mUnk_8c[v8] = v26;
        } else {
            v30 = &v29->mUnk_04;
            v31 = 0;
            func_020f1ba4(v31, a0->mUnk_b4, *v1, *v5, v30);
            a0->mUnk_8c[v8] = v10;
            func_020c6a7c(func_020ff0ac(), v29->mUnk_00, v29->mUnk_02, &b164);
            v32 = b164.mUnk_04;
            v33 = 0;
            func_020ff5e8((s32) v9, *v7, v8 + 9, b164.mUnk_00, v32, b164.mUnk_08, v33, v33);
            v34 = a0->mUnk_0c;
            switch (v34) {
                case 0:
                    v35 = v29->mUnk_16;
                    v36 = v35 < 1    ? func_020cbbe8(data_02159e30->mUnk_04[0], 0x588, v11)
                          : v35 == 1 ? func_020cbbe8(data_02159e30->mUnk_04[0], 0x588, v10)
                                     : func_020cbbe8(data_02159e30->mUnk_04[0], 0x588, v9);
                    v37 = 0;
                    if (*v36 != 0) {
                        do {
                            v38 = v37 << 1;
                            v37++;
                            *(u16 *) ((u8 *) v3 + v38) = *(u16 *) ((u8 *) v36 + v38);
                        } while (v36[v37] != 0);
                    }
                    v3->mUnk_00[v37] = v36[v37];
                    if (b176.mUnk_00[0] != 0x30) {
                        do {
                            v31++;
                        } while (v3->mUnk_00[v31] != 0x30);
                    }
                    v39 = v29->mUnk_16;
                    v40 = &b120;
                    if (v39 > 0x63) {
                        v39 = 0x63;
                    }
                    func_020ecffc(v39, (struct Unk020ecffc *) v40);
                    v3->mUnk_00[v31] = b120.mUnk_00;
                    v3->mUnk_02[v31] = b120.mUnk_02;
                    if (v39 < 0xa) {
                        v3->mUnk_02[v31] = v3->mUnk_00[v31];
                        v3->mUnk_00[v31] = v15;
                    }
                    break;
                case 1:
                    v41 = func_020cbbe8(data_02159e30->mUnk_04[0], 0x589, v13);
                    v42 = 0;
                    if (*v41 != 0) {
                        do {
                            v43 = v42 << 1;
                            v42++;
                            *(u16 *) ((u8 *) v3 + v43) = *(u16 *) ((u8 *) v41 + v43);
                        } while (v41[v42] != 0);
                    }
                    v3->mUnk_00[v42] = v41[v42];
                    v44 = (s16) v29->mUnk_18 * (s16) 0x64;
                    v45 = v44 / 0x3c;
                    if (b176.mUnk_00[0] != 0x30) {
                        do {
                            v31++;
                        } while (v3->mUnk_00[v31] != 0x30);
                    }
                    v46 = v45 / 0x64;
                    if (v46 > 0x63) {
                        v46 = 0x63;
                    }
                    func_020ecffc(v46, (struct Unk020ecffc *) (&b126));
                    v47 = b126.mUnk_02;
                    v3->mUnk_00[v31] = b126.mUnk_00;
                    v3->mUnk_02[v31] = v47;
                    if (v46 < 0xa) {
                        v48 = v3->mUnk_00[v31];
                    }
                    v49 = v31 + 2;
                    if (v46 < 0xa) {
                        v3->mUnk_02[v31] = v48;
                        v3->mUnk_00[v31] = v15;
                    }
                    while (v3->mUnk_00[v49] != 0x30) {
                        v49++;
                    }
                    v50 = v45 % 0x64;
                    if (v50 > 0x63) {
                        v50 = 0x63;
                    }
                    func_020ecffc(v50, (struct Unk020ecffc *) (&b132));
                    v51 = b132.mUnk_02;
                    v3->mUnk_00[v49] = b132.mUnk_00;
                    v3->mUnk_02[v49] = v51;
                    if (v50 < 0xa) {
                        v52 = v3->mUnk_00[v49];
                    }
                    v53 = v49 + 2;
                    if (v50 < 0xa) {
                        v3->mUnk_02[v49] = v52;
                        v3->mUnk_00[v49] = v16;
                    }
                    while (v3->mUnk_00[v53] != 0x30) {
                        v53++;
                    }
                    v54 = -v29->mUnk_16;
                    v55 = v54 / 0x64;
                    if (v55 > 0x63) {
                        v55 = 0x63;
                    }
                    func_020ecffc(v55, (struct Unk020ecffc *) (&b138));
                    v56 = b138.mUnk_02;
                    v3->mUnk_00[v53] = b138.mUnk_00;
                    v3->mUnk_02[v53] = v56;
                    if (v55 < 0xa) {
                        v57 = v3->mUnk_00[v53];
                    }
                    v58 = v53 + 2;
                    if (v55 < 0xa) {
                        v3->mUnk_02[v53] = v57;
                        v3->mUnk_00[v53] = v15;
                    }
                    while (v3->mUnk_00[v58] != 0x30) {
                        v58++;
                    }
                    v59 = -v29->mUnk_16;
                    v60 = v59 % 0x64;
                    if (v60 > 0x63) {
                        v60 = 0x63;
                    }
                    func_020ecffc(v60, (struct Unk020ecffc *) (&b144));
                    v3->mUnk_00[v58] = b144.mUnk_00;
                    v3->mUnk_02[v58] = b144.mUnk_02;
                    if (v60 < 0xa) {
                        v3->mUnk_02[v58] = v3->mUnk_00[v58];
                        v3->mUnk_00[v58] = v16;
                    }
                    break;
                case 2:
                    v61 = v29->mUnk_16;
                    v62 = v61 < 0x64    ? func_020cbbe8(data_02159e30->mUnk_04[0], 0x58a, v19)
                          : v61 == 0x64 ? func_020cbbe8(data_02159e30->mUnk_04[0], 0x58a, v10)
                                        : func_020cbbe8(data_02159e30->mUnk_04[0], 0x58a, v9);
                    v63 = 0;
                    if (*v62 != 0) {
                        do {
                            v64 = v63 << 1;
                            v63++;
                            *(u16 *) ((u8 *) v3 + v64) = *(u16 *) ((u8 *) v62 + v64);
                        } while (v62[v63] != 0);
                    }
                    v3->mUnk_00[v63] = v62[v63];
                    if (b176.mUnk_00[0] != 0x30) {
                        do {
                            v31++;
                        } while (v3->mUnk_00[v31] != 0x30);
                    }
                    v65 = v29->mUnk_16;
                    v66 = v65 / 0x64;
                    if (v66 > 0x63) {
                        v66 = 0x63;
                    }
                    func_020ecffc(v66, (struct Unk020ecffc *) (&b150));
                    v67 = b150.mUnk_02;
                    v3->mUnk_00[v31] = b150.mUnk_00;
                    v3->mUnk_02[v31] = v67;
                    if (v66 < 0xa) {
                        v68 = v3->mUnk_00[v31];
                    }
                    v69 = v31 + 2;
                    if (v66 < 0xa) {
                        v3->mUnk_02[v31] = v68;
                        v3->mUnk_00[v31] = v15;
                    }
                    while (v3->mUnk_00[v69] != 0x30) {
                        v69++;
                    }
                    v70 = v29->mUnk_16;
                    v71 = v70 % 0x64;
                    if (v71 > 0x63) {
                        v71 = 0x63;
                    }
                    func_020ecffc(v71, (struct Unk020ecffc *) (&b156));
                    v3->mUnk_00[v69] = b156.mUnk_00;
                    v3->mUnk_02[v69] = b156.mUnk_02;
                    if (v71 < 0xa) {
                        v3->mUnk_02[v69] = v3->mUnk_00[v69];
                        v3->mUnk_00[v69] = v16;
                    }
                    break;
            }
            func_020f1ba4(v21, a0->mUnk_b4, *v4, *v6, v3);
        }
        v1++;
        v2++;
        v4++;
        v5++;
        v6++;
        v7++;
        v72 = v8 + 1;
        v8 = v72;
    } while (v72 < 4);
}
