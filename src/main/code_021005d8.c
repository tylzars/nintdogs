#include "main/code_021005d8.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02033bf4.h"
#include "code_02044898.h"
#include "code_02085d14.h"
#include "code_02099940.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0209e17c.h"
#include "main/code_020cfe78.h"
#include "main/code_020ece5c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02100c38.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"

// non-matching: size, frame: 72 bytes larger (0x6a8 vs 0x660); 220 words differ (first +0x4)
void func_021005d8(s32 a0) {
    s32 v1;
    s32 v2;
    NNSG2dBinaryFileHeader *v3;
    void *v4;
    NNSG2dBinaryFileHeader *v5;
    void *v6;
    NNSG2dBinaryFileHeader *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    void *v12;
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
    struct Unk020edc34 *v23;
    struct Unk020edc34 *v24;
    struct Unk020edc34 *v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    void *v33;
    void *v34;
    s32 v35;
    s32 v36;
    struct Unk020cf098 *v37;
    void *v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    struct Unk0209ff1cW *v48;
    s32 v49;
    s32 v50;
    void *v51;
    u8 b32[6];
    u8 b38[18];
    u8 b56[28];
    u8 b84[16];

    v1 = a0 + 0x1c80;
    v2 = a0 + 0x1c6c;
    func_020ff1b4((struct Unk020ff1b4Y *) 5);
    func_020ff1b4((struct Unk020ff1b4Y *) 0xe);
    v3 = func_020ff0dc((struct Unk020ff1b4Y *) 0xe, (u8 *) ((s32) data_021457c8));
    v4 = func_020ff0dc((struct Unk020ff1b4Y *) 0xe, (u8 *) ((s32) data_021457e4));
    v5 = func_020ff0dc((struct Unk020ff1b4Y *) 0xe, (u8 *) ((s32) data_02145800));
    v6 = func_020ff0dc((struct Unk020ff1b4Y *) 0xe, (u8 *) ((s32) data_0214581c));
    v7 = func_020ff0dc((struct Unk020ff1b4Y *) 0xe, (u8 *) ((s32) data_0214583c));
    func_0210350c(2, v3);
    func_02103540(2, v4);
    func_021034d8(2, v5);
    func_0210334c(2, v6);
    func_021032f0(2, v7);
    func_020ed458((struct Unk020ff1b4Y *) 0xe, (u8 *) ((s32) data_02145858), (u8 *) ((s32) data_02145878),
                  (u8 *) ((s32) data_02145898), (u8 *) ((s32) data_021458bc));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc838) = 7;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc83c) = 1;
    *(s32 *) ((u8 *) a0 + 0x1c) = 0;
    *(s32 *) ((u8 *) a0 + 0x24) = 0;
    func_020ed59c(2, 0, 3);
    func_020f2774();
    func_020f2314(0, v6, v4, 0x18, 0);
    func_020f1d00(0, 0x18);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    do {
        func_020f2314(v9, v6, v4, v8 + 0x13, v9);
        func_020f1d00(v10, v8 + 0x13);
        v8++;
    } while (v8 < 5);
    func_02102608(1, 1);
    func_02102608(0, 1);
    func_02102608(3, 1);
    func_02102608(2, 3);
    func_02102dd4(2, 0x18, 1);
    func_02102dd4(2, 0x52, 1);
    func_02102dd4(2, 0x53, 1);
    *(s32 *) ((u8 *) a0 + 4) = func_020ff42c(4, (u8 *) ((s32) a0 + 0x94), 0x46);
    v11 = 0;
    *(s32 *) ((u8 *) a0) = v11;
    do {
        v12 = func_02099ff0(v11);
        if (v12 != 0) {
            v13 = *(s32 *) ((u8 *) a0);
        }
        v11++;
        if (v12 != 0) {
            *(s32 *) ((u8 *) a0) = v13 + 1;
        }
    } while (v11 < 3);
    v14 = (s32) data_0214572c;
    v15 = (s32) b38;
    v16 = 4;
    do {
        v17 = *(u16 *) ((u8 *) v14);
        v18 = v14 + 2;
        v19 = *(u16 *) ((u8 *) v18);
        v14 = v18 + 2;
        v16--;
        *(u16 *) ((u8 *) v15) = v17;
        v20 = v15 + 2;
        *(u16 *) ((u8 *) v20) = v19;
        v15 = v20 + 2;
    } while (v16 != 0);
    v21 = 0;
    *(u16 *) ((u8 *) v15) = *(u16 *) ((u8 *) v14);
    if (3 - *(s32 *) ((u8 *) a0) > 0) {
        v22 = (s32) b38;
        v23 = 0;
        v24 = 0;
        v25 = 0;
        v26 = 0;
        do {
            for (v27 = 0; v27 < 5; v27++) {
                func_02102c14(2, (u16) (v27 + *(u16 *) ((u8 *) v22)), v23);
                func_02102c14(2, (u16) (v27 + *(u16 *) ((u8 *) v22 + 2)), v24);
                func_02102c14(2, (u16) (v27 + *(u16 *) ((u8 *) v22 + 4)), v25);
            }
            v21++;
            v22 += 6;
        } while (v21 < 3 - *(s32 *) ((u8 *) a0));
    }
    v28 = *(u16 *) ((u8 *) data_02145714 + 2);
    v29 = *(u16 *) ((u8 *) data_02145714 + 4);
    *(u16 *) ((u8 *) b32) = *(u16 *) ((u8 *) data_02145714);
    *(u16 *) ((u8 *) b32 + 2) = v28;
    *(u16 *) ((u8 *) b32 + 4) = v29;
    *(u16 *) ((u8 *) a0 + 0x958) = -1;
    v30 = 0;
    *(u16 *) ((u8 *) a0 + 0x956) = *(s16 *) ((u8 *) a0 + 0x958);
    *(u16 *) ((u8 *) a0 + 0x954) = *(s16 *) ((u8 *) a0 + 0x956);
    if (*(s32 *) ((u8 *) a0) > 0) {
        v31 = 0;
        do {
            v32 = func_0209a094(v30);
            v33 = func_02099ff0(v30);
            if (v33 != 0) {
                v34 = func_020449ac(func_020276f8(v33));
                v35 = *(u16 *) ((u8 *) b32 + (v30 << 1));
                func_020ff5e8((u16 *) 2, v35, func_02102cd0(2, v35),
                              (NNSG2dBinaryFileHeader *) (*(s32 *) ((u8 *) v34 + 0x88)),
                              (Unk02085d14 *) (*(s32 *) ((u8 *) v34 + 0x8c)),
                              (struct Unk0214cf5cB *) (*(s32 *) ((u8 *) v34 + 0x90)), v31, v31);
                *(u16 *) ((u8 *) a0 + (v32 << 1) + 0x954) = func_020280c8(v33);
            }
            v30++;
        } while (v30 < *(s32 *) ((u8 *) a0));
    }
    for (v36 = 0; v36 < 3; v36++) {
        v37 = func_020d049c((s16) v36);
        v38 = func_01ffdb08((s16) v36);
        if (v37 != 0 && *(u16 *) ((u8 *) v37) != 0xffff &&
            (v38 == 0 || func_020449c4((s16) v36) != 0 || func_02033ed0(v38) != 0)) {
            *(u16 *) ((u8 *) a0 + (v36 << 1) + 0x95a) = *(s16 *) ((u8 *) v37 + 6);
        } else {
            *(u16 *) ((u8 *) a0 + (v36 << 1) + 0x95a) = -1;
        }
    }
    func_02102c14(2, 5, 0);
    func_02102c14(2, 6, 0);
    func_02102c14(2, 0x11, 0);
    func_02102c14(2, 0x12, 0);
    func_02102c14(2, 0x28, 0);
    func_02102c14(2, 0x29, 0);
    v39 = *(s16 *) ((u8 *) v1);
    if (v39 != -1 && (v40 = func_0209a558((u8 *) ((s32) a0 + 0x94), *(s32 *) ((u8 *) a0 + 4), v39)) >= 0) {
        *(u16 *) ((u8 *) v2 + 0xc) = v40;
    }
    v41 = (s32) data_02145740;
    v42 = (s32) b56;
    v43 = 6;
    do {
        v44 = *(u16 *) ((u8 *) v41);
        v45 = v41 + 2;
        v46 = *(u16 *) ((u8 *) v45);
        v41 = v45 + 2;
        v43--;
        *(u16 *) ((u8 *) v42) = v44;
        v47 = v42 + 2;
        *(u16 *) ((u8 *) v47) = v46;
        v42 = v47 + 2;
    } while (v43 != 0);
    v48 = (struct Unk0209ff1cW *) ((s32) b84);
    v49 = *(u16 *) ((u8 *) v41);
    *(struct Unk021005d8Z *) ((u8 *) v48) = *(struct Unk021005d8Z *) ((u8 *) data_0214571c);
    *(u16 *) ((u8 *) v42) = v49;
    func_0209ff1c((struct Unk0209ff1cX *) (a0 + 0x2c), (s32(*)())((s32) func_02100c38), v48, (u16 *) ((s32) b56), 0xd,
                  5, 0x30, *(s32 *) ((u8 *) a0 + 4), *(s16 *) ((u8 *) v2 + 0xc));
    func_02102df4(2, 0x18, -0xff, 0);
    func_02102df4(2, 0x52, -0xff, 0);
    func_02102df4(2, 0x53, -0xff, 0);
    func_020f9614(0);
    for (v50 = 0; v50 < 3; v50++) {
        v51 = func_01ffdb08((s16) v50);
        if (v51 != 0 && func_020449c4((s16) v50) == 0) {
            *(u16 *) ((u8 *) a0 + (v50 << 1) + 0x960) = func_020280c8(v51);
        } else {
            *(u16 *) ((u8 *) a0 + (v50 << 1) + 0x960) = -1;
        }
    }
}
