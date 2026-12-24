#include "main/code_0211f270.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02044898.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_0208fda4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0209e17c.h"
#include "main/code_020c665c.h"
#include "main/code_020cba04.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_0211e344.h"
#include "main/code_0211fa88.h"
#include "screen_data_unpack.h"

// non-matching: size, frame: 96 bytes larger (0x878 vs 0x818); 267 words differ (first +0x4)
void func_0211f270(struct Unk0211fa88 *a0) {
    s32 v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    void *v4;
    void *v5;
    NNSG2dBinaryFileHeader *v6;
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
    struct Unk02027f7c *v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    u16 *v32;
    s32 v33;
    u16 *v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    struct Unk020cb9f8 *v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    void *v51;
    void *v52;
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
    struct Unk020edc34 *v69;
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
    u8 b72[1];
    u8 b73[1];
    u8 b74[1];
    u8 b75[7];
    u8 b82[7];
    u8 b89[9];
    u8 b98[28];
    u8 b126[30];

    *(s32 *) ((u8 *) a0 + 8) = 0;
    v1 = (s32) a0 + 0x1c98;
    func_020cf170((void *) ((s32) a0 + 0x120));
    *(s32 *) ((u8 *) a0 + 0x1c98) = -2;
    func_020ff1b4((struct Unk020ff1b4Y *) 0x13);
    func_020c6c18(func_020ff0ac(), *(s16 *) ((u8 *) a0 + 0x178), (struct Unk020c6c18Z *) ((s32) a0 + 0x17c));
    v2 = func_020ff0dc((struct Unk020ff1b4Y *) 0x13, (u8 *) ((s32) data_0214b70c));
    v3 = func_020ff0dc((struct Unk020ff1b4Y *) 0x13, (u8 *) ((s32) data_0214b71c));
    v4 = func_020ff0dc((struct Unk020ff1b4Y *) 0x13, (u8 *) ((s32) data_0214b72c));
    v5 = func_020ff0dc((struct Unk020ff1b4Y *) 0x13, (u8 *) ((s32) data_0214b748));
    v6 = func_020ff0dc((struct Unk020ff1b4Y *) 0x13, (u8 *) ((s32) data_0214b758));
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_0210334c(2, v4);
    func_021032f0(2, v6);
    func_020f2774();
    v7 = *(u8 *) ((u8 *) data_0214b68c + 1);
    v8 = *(u8 *) ((u8 *) data_0214b68c + 2);
    *(u8 *) ((u8 *) b72) = *(u8 *) ((u8 *) data_0214b68c);
    *(u8 *) ((u8 *) b73) = v7;
    *(u8 *) ((u8 *) b74) = v8;
    v9 = (s32) data_0214b698;
    v10 = 0;
    v11 = (s32) b75;
    v12 = 3;
    do {
        v13 = *(u8 *) ((u8 *) v9);
        v14 = v9 + 1;
        v15 = *(u8 *) ((u8 *) v14);
        v9 = v14 + 1;
        v12--;
        *(u8 *) ((u8 *) v11) = v13;
        v16 = v11 + 1;
        *(u8 *) ((u8 *) v16) = v15;
        v11 = v16 + 1;
    } while (v12 != 0);
    v17 = (s32) data_0214b690;
    v18 = (s32) b82;
    *(u8 *) ((u8 *) v11) = *(u8 *) ((u8 *) v9);
    v19 = 3;
    do {
        v20 = *(u8 *) ((u8 *) v17);
        v21 = v17 + 1;
        v22 = *(u8 *) ((u8 *) v21);
        v17 = v21 + 1;
        v19--;
        *(u8 *) ((u8 *) v18) = v20;
        v23 = v18 + 1;
        *(u8 *) ((u8 *) v23) = v22;
        v18 = v23 + 1;
    } while (v19 != 0);
    v24 = (s32) b72;
    v25 = 0;
    *(u8 *) ((u8 *) v18) = *(u8 *) ((u8 *) v17);
    do {
        v26 = func_01ffdb08((s16) v25);
        if (v26 != 0) {
            *(u8 *) ((u8 *) v24) = v25;
        }
        v25++;
        if (v26 != 0) {
            v24++;
            v10++;
        }
    } while (v25 < 3);
    v27 = 0;
    v28 = 0xa;
    v29 = (s32) b75;
    v30 = (s32) b72;
    v31 = (s32) b82;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    v40 = 0;
    do {
        v41 = 0;
        func_020f2314(v41, v4, v3, *(u8 *) ((u8 *) v29), v41);
        func_020f1d00(v40, *(u8 *) ((u8 *) v29));
        v42 = *(u8 *) ((u8 *) v29);
        switch (v42) {
            case 0x10:
            case 0x11:
            case 0x12:
                v43 = *(s8 *) ((u8 *) v30);
                if (v43 != -1) {
                    func_020f1ba4(v38, v5, *(u8 *) ((u8 *) v29), *(u8 *) ((u8 *) v31),
                                  func_020280e4((struct Unk020280e4 *) func_01ffdb08(v43)));
                }
                break;
            case 0x13:
                func_020f1ba4(v37, v5, v42, *(u8 *) ((u8 *) v31), (void *) ((s32) a0 + 0x12c));
                break;
            case 0x14:
                MIi_CpuCopy16((void *) ((s32) a0 + 0x142), (void *) ((s32) b98), 0x1a);
                *(u16 *) ((u8 *) b98 + 0x1a) = v28;
                MIi_CpuCopy16((void *) ((s32) a0 + 0x15c), (void *) ((s32) b126), 0x1a);
                v44 = *(u16 *) ((u8 *) b126);
                *(u16 *) ((u8 *) b126 + 0x1a) = 0;
                if (v44 == 0) {
                    *(u16 *) ((u8 *) b98 + 0x1a) = 0;
                }
                func_020f1ba4(v36, v5, *(u8 *) ((u8 *) v29), *(u8 *) ((u8 *) v31), (void *) ((s32) b98));
                break;
            case 0x15:
                v45 = (struct Unk020cb9f8 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x30));
                func_020f1ba4(v35, v5, *(u8 *) ((u8 *) v29), *(u8 *) ((u8 *) v31),
                              func_020cbbe8(v45, func_020ce888(*(s32 *) ((u8 *) a0 + 0x128)) + 0x2f45, v34));
                break;
            case 0x3a:
                func_020f1ba4(
                    v33, v5, *(u8 *) ((u8 *) v29), *(u8 *) ((u8 *) v31),
                    func_020cbbe8((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x30)),
                                  0x2f78, v32));
                break;
        }
        v29++;
        v46 = v27 + 1;
        v30++;
        v31++;
        v27 = v46;
    } while (v46 < 7);
    func_020ff5e8((u16 *) 2, 7, 0xa, (NNSG2dBinaryFileHeader *) (*(s32 *) ((u8 *) a0 + 0x17c)),
                  (Unk02085d14 *) (*(s32 *) ((u8 *) a0 + 0x180)),
                  (struct Unk0214cf5cB *) (*(s32 *) ((u8 *) a0 + 0x184)), 0, 0);
    v47 = 0;
    v48 = (s32) &data_02131990;
    v49 = 0;
    v50 = 0;
    do {
        v51 = func_01ffdb08((s16) v49);
        if (v51 != 0) {
            v52 = func_020449ac(func_020276f8(v51));
            v53 = *(u8 *) ((u8 *) v48);
            func_020ff5e8((u16 *) 2, v53, func_02102cd0(2, v53),
                          (NNSG2dBinaryFileHeader *) (*(s32 *) ((u8 *) v52 + 0x88)),
                          (Unk02085d14 *) (*(s32 *) ((u8 *) v52 + 0x8c)),
                          (struct Unk0214cf5cB *) (*(s32 *) ((u8 *) v52 + 0x90)), v50, v50);
            v48++;
            v47++;
        }
        v49++;
    } while (v49 < 3);
    func_020ecdcc((struct Unk020ecc78 *) ((s32) a0 + 0x90), 2, 0x2d, 0x16, 2, *(u8 *) ((u8 *) a0 + 0x17a), 1, 0);
    func_020ecdcc((struct Unk020ecc78 *) ((s32) a0 + 0xb8), 2, 0x2d, 0x19, 2, *(u8 *) ((u8 *) a0 + 0x17b), 1, 0);
    func_020ecdcc((struct Unk020ecc78 *) ((s32) a0 + 0xe0), 2, 0x21, 0x1b, 5, *(s32 *) ((u8 *) a0 + 0x128), 1, 0);
    v54 = (s32) data_0214b6a0;
    v55 = (s32) b89;
    v56 = 4;
    do {
        v57 = *(u8 *) ((u8 *) v54);
        v58 = v54 + 1;
        v59 = *(u8 *) ((u8 *) v58);
        v54 = v58 + 1;
        v56--;
        *(u8 *) ((u8 *) v55) = v57;
        v60 = v55 + 1;
        *(u8 *) ((u8 *) v60) = v59;
        v55 = v60 + 1;
    } while (v56 != 0);
    v61 = 0;
    v62 = (s32) b89;
    do {
        v63 = func_0210303c(2, *(u8 *) ((u8 *) v62 + (v61 << 1) + 1));
        v64 = (s32) a0 + (v61 << 2);
        v65 = v63 - func_0210303c(2, *(u8 *) ((u8 *) v62 + (v61 << 1))) << 0xc;
        v61++;
        *(s32 *) ((u8 *) v64 + 0x108) = v65;
    } while (v61 < 4);
    v66 = func_0210306c(2, 0x41);
    *(s32 *) ((u8 *) a0 + 0x118) = v66 - func_0210306c(2, 7) << 0xc;
    v67 = func_0210303c(2, 0x41);
    *(s32 *) ((u8 *) a0 + 0x11c) = v67 - func_0210303c(2, 7) << 0xc;
    v68 = 0;
    v69 = 0;
    do {
        func_02102c14(2, (u16) v68, v69);
        v68++;
    } while (v68 < 0x43);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc838) = 4;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc83c) = 0;
    func_020ed458((struct Unk020ff1b4Y *) 0x13, (u8 *) ((s32) data_0214b770), (u8 *) ((s32) data_0214b788),
                  (u8 *) ((s32) data_0214b7a0), (u8 *) ((s32) data_0214b7b8));
    if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xbc) != 0xf) {
        if (*(s32 *) ((u8 *) v1 + 4) != 0) {
            v70 = 0;
            *(s32 *) ((u8 *) a0) = v70;
            *(s32 *) ((u8 *) a0 + 0xc) = v70;
            *(s32 *) ((u8 *) a0 + 0x10) = 0x10000;
            *(s32 *) ((u8 *) a0 + 0x14) = v70;
            *(s32 *) ((u8 *) a0 + 0x18) = v70;
            v71 = 0;
            v72 = 0;
            do {
                if (v70 == 0) {
                    *(s32 *) ((u8 *) a0 + (v70 << 3) + 0x1c) = -0x100000;
                } else {
                    *(s32 *) ((u8 *) a0 + (v70 << 3) + 0x1c) = v71;
                }
                v73 = (s32) a0 + (v70 << 3);
                v70++;
                *(s32 *) ((u8 *) v73 + 0x20) = v72;
            } while (v70 < 4);
            *(s32 *) ((u8 *) a0 + 0x3c) = v72;
            *(s32 *) ((u8 *) a0 + 0x40) = v72;
            *(s32 *) ((u8 *) a0 + 0x44) = -0x100000;
            *(s32 *) ((u8 *) a0 + 0x4c) = 1;
            func_02003d80(0x14);
        } else {
            *(s32 *) ((u8 *) a0) = 6;
            v74 = 0;
            *(s32 *) ((u8 *) a0 + 0xc) = v74;
            *(s32 *) ((u8 *) a0 + 0x10) = 0x10000;
            *(s32 *) ((u8 *) a0 + 0x14) = *(s32 *) ((u8 *) a0 + 0x118);
            *(s32 *) ((u8 *) a0 + 0x18) = *(s32 *) ((u8 *) a0 + 0x11c);
            v75 = 0;
            do {
                v76 = (s32) a0 + (v74 << 3);
                *(s32 *) ((u8 *) v76 + 0x1c) = v75;
                v77 = *(s32 *) ((u8 *) a0 + (v74 << 2) + 0x108);
                v74++;
                *(s32 *) ((u8 *) v76 + 0x20) = v77;
            } while (v74 < 4);
            *(s32 *) ((u8 *) a0 + 0x3c) = 0x50000;
            *(s32 *) ((u8 *) a0 + 0x40) = 0x3c000;
            *(s32 *) ((u8 *) a0 + 0x44) = v75;
            *(s32 *) ((u8 *) a0 + 0x4c) = v75;
            func_020ed2fc((struct Unk020ff1b4Y *) 0x13, (u8 *) ((s32) data_0214b7cc), 1);
            func_02003d80(0x14);
        }
    } else {
        v78 = 0;
        *(s32 *) ((u8 *) a0) = v78;
        *(s32 *) ((u8 *) a0 + 0xc) = 0xb4000;
        *(s32 *) ((u8 *) a0 + 0x10) = v78;
        *(s32 *) ((u8 *) a0 + 0x14) = v78;
        *(s32 *) ((u8 *) a0 + 0x18) = 0xb4000;
        v79 = 0;
        do {
            if (v78 == 0) {
                *(s32 *) ((u8 *) a0 + (v78 << 3) + 0x1c) = -0x100000;
            } else {
                *(s32 *) ((u8 *) a0 + (v78 << 3) + 0x1c) = v79;
            }
            v80 = (s32) a0 + (v78 << 3);
            v78++;
            *(s32 *) ((u8 *) v80 + 0x20) = 0xb4000;
        } while (v78 < 4);
        *(s32 *) ((u8 *) a0 + 0x3c) = 0xb4000;
        *(s32 *) ((u8 *) a0 + 0x40) = 0x3c000;
        *(s32 *) ((u8 *) a0 + 0x48) = 0;
        *(s32 *) ((u8 *) a0 + 0x44) = -0x100000;
        *(s32 *) ((u8 *) a0 + 0x4c) = 1;
        func_020f97b8();
        func_020f9614(0);
        func_0208ff8c(0x2d);
    }
    *(s32 *) ((u8 *) a0 + 4) = *(s32 *) ((u8 *) a0);
    func_0211fa88(a0);
}
