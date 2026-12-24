#include "main/code_0209e17c.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02099940.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "code_0209ea14.h"
#include "code_0209f9c0.h"
#include "main/code_020c665c.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"

// non-matching: size: 48 bytes larger (0x8c8 vs 0x898); 204 words differ (first +0x14)
void func_0209e17c(struct Unk0209ff1cX *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk020ff1b4Y *v10;
    NNSG2dBinaryFileHeader *v11;
    void *v12;
    NNSG2dBinaryFileHeader *v13;
    void *v14;
    NNSG2dBinaryFileHeader *v15;
    u32 v16;
    struct Unk020ff1b4Y *v17;
    s32 v18;
    u8 *v19;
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
    struct Unk0209ff1cW *v31;
    s32 v32;
    s32 v33;
    s32 (*v34)();
    s32 v35;
    s32 v36;
    struct Unk020edc34 *v37;
    struct Unk020edc34 *v38;
    struct Unk020edc34 *v39;
    struct Unk020edc34 *v40;
    struct Unk020edc34 *v41;
    s32 v42;
    struct Unk020edc34 *v43;
    struct Unk020edc34 *v44;
    struct Unk020edc34 *v45;
    s32 v46;
    struct Unk020edc34 *v47;
    struct Unk020edc34 *v48;
    struct Unk020edc34 *v49;
    struct Unk020edc34 *v50;
    s32 v51;
    u8 b40[16];
    u8 b56[20];

    v1 = func_020ce8c4();
    v2 = (s32) a0 + 0x1cc0;
    v3 = *(s32 *) ((u8 *) a0 + 0x1cc0) * 0xc + (s32) data_0212bf30;
    if (*(s32 *) ((u8 *) v2 + 0x10) != 0) {
        func_0209a3ac(v1);
        *(s32 *) ((u8 *) v2 + 0x10) = 0;
    }
    v4 = *(s32 *) ((u8 *) v2);
    v5 = 0;
    if (v4 == 2) {
        *(s32 *) ((u8 *) a0 + 0x928) =
            func_0209a9fc((struct Unk0209a9fc *) ((s32) a0 + 0x68), 0x46, *(s32 *) ((u8 *) v2 + 4));
    } else if (v4 == 4) {
        *(s32 *) ((u8 *) a0 + 0x928) = func_0209a5a0((struct Unk0209a5a0 *) ((s32) a0 + 0x68), 0x46, 4);
    } else if (v4 == 3) {
        *(s32 *) ((u8 *) a0 + 0x928) = func_0209a5a0((struct Unk0209a5a0 *) ((s32) a0 + 0x68), 0x46, 3);
    } else {
        switch (v4) {
            case 0:
                v5 = v1 >= 0x2710 ? 7 : v1 >= 0x12c ? 3 : 1;
                break;
            case 1:
                v5 = v1 >= 0x2710 ? 0x3f : v1 >= 0x12c ? 0x1b : 1;
                break;
        }
        *(s32 *) ((u8 *) a0 + 0x928) = func_0209ab74((struct Unk0209ab74 *) ((s32) a0 + 0x68), 0x46, v5);
    }
    v6 = *(s32 *) ((u8 *) v2);
    switch (v6) {
        case 0:
            func_020ff1b4((struct Unk020ff1b4Y *) 1);
            func_020ff1b4((struct Unk020ff1b4Y *) 2);
            func_020ff1b4((struct Unk020ff1b4Y *) 4);
            func_020ff1b4((struct Unk020ff1b4Y *) 5);
            func_020ff1b4((struct Unk020ff1b4Y *) 7);
            func_020ff1b4((struct Unk020ff1b4Y *) 3);
            *(s32 *) ((u8 *) a0 + 0x934) = 0x1d;
            break;
        case 1:
            func_020ff1b4((struct Unk020ff1b4Y *) 1);
            func_020ff1b4((struct Unk020ff1b4Y *) 2);
            func_020ff1b4((struct Unk020ff1b4Y *) 4);
            func_020ff1b4((struct Unk020ff1b4Y *) 5);
            func_020ff1b4((struct Unk020ff1b4Y *) 7);
            func_020ff1b4((struct Unk020ff1b4Y *) 3);
            *(s32 *) ((u8 *) a0 + 0x934) = 0x1e;
            break;
        case 2:
            v7 = *(s32 *) ((u8 *) v2 + 4);
            switch (v7) {
                case 0:
                    func_020ff1b4((struct Unk020ff1b4Y *) 1);
                    break;
                case 1:
                    func_020ff1b4((struct Unk020ff1b4Y *) 2);
                    break;
                case 2:
                    func_020ff1b4((struct Unk020ff1b4Y *) 3);
                    break;
                case 3:
                    func_020ff1b4((struct Unk020ff1b4Y *) 4);
                    break;
                case 4:
                    func_020ff1b4((struct Unk020ff1b4Y *) 5);
                    break;
                case 5:
                    func_020ff1b4((struct Unk020ff1b4Y *) 6);
                    break;
                case 6:
                    func_020ff1b4((struct Unk020ff1b4Y *) 7);
                    break;
            }
            *(s32 *) ((u8 *) a0 + 0x934) = 0x1f;
            break;
        case 3:
            *(s32 *) ((u8 *) a0 + 0x934) = 0x20;
            break;
        case 4:
            v8 = 0;
            if (*(s32 *) ((u8 *) a0 + 0x928) > 0) {
                v9 = (s32) a0 + 0x940;
                do {
                    func_020c6a7c(func_020ff0ac(), *(u16 *) ((u8 *) a0 + (v8 << 5) + 0x6a),
                                  *(s32 *) ((u8 *) a0 + (v8 << 5) + 0x84) & 0xff, (struct Unk02123cfc_108 *) v9);
                    v8++;
                    v9 += 0xc;
                } while (v8 < *(s32 *) ((u8 *) a0 + 0x928));
            }
            *(s32 *) ((u8 *) a0 + 0x934) = 0x21;
            break;
    }
    v10 = (struct Unk020ff1b4Y *) (*(s32 *) ((u8 *) a0 + 0x934));
    func_020ff1b4(v10);
    v11 = func_020ff0dc(v10, (u8 *) ((s32) data_0213ddd4));
    v12 = func_020ff0dc(v10, (u8 *) ((s32) data_0213dde8));
    v13 = func_020ff0dc(v10, (u8 *) ((s32) data_0213ddfc));
    v14 = func_020ff0dc(v10, (u8 *) ((s32) data_0213de10));
    v15 = func_020ff0dc(v10, (u8 *) (*(s32 *) ((u8 *) v3)));
    func_0210350c(2, v11);
    func_02103540(2, v12);
    func_021034d8(2, v13);
    func_0210334c(2, v14);
    func_021032f0(2, v15);
    func_020ed458(v10, (u8 *) (*(s32 *) ((u8 *) v3 + 4)), (u8 *) (*(s32 *) ((u8 *) v3 + 8)),
                  (u8 *) ((s32) data_0213de2c), (u8 *) ((s32) data_0213de44));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc838) = 6;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc83c) = 1;
    v16 = *(s32 *) ((u8 *) v2);
    if (v16 <= 3) {
        switch (v16) {
            case 0:
                v17 = (struct Unk020ff1b4Y *) 0x2f;
                v18 = (s32) data_0212bf00;
                break;
            case 2:
                v17 = (struct Unk020ff1b4Y *) 0x33;
                v18 = (s32) data_0212bf0c;
                break;
            case 3:
                v17 = (struct Unk020ff1b4Y *) 0x35;
                v18 = (s32) data_0212bf18;
                break;
            case 1:
                v18 = (s32) data_0212bf24;
                v17 = (struct Unk020ff1b4Y *) 0x31;
                break;
        }
        func_020ff1b4(v17);
        v19 = (u8 *) (*(s32 *) ((u8 *) v18 + 8));
        func_020ed370(v17, (u8 *) (*(s32 *) ((u8 *) v18)), (u8 *) (*(s32 *) ((u8 *) v18 + 4)), v19, v19);
    }
    if (*(s32 *) ((u8 *) v2) != 4) {
        func_020ed59c(2, 0, 3);
    }
    func_020ed59c(2, 1, 8);
    func_020f2774();
    v20 = 0;
    v21 = 0;
    v22 = 0;
    do {
        func_020f2314(v21, v14, v12, v20 + 0xa, v21);
        func_020f1d00(v22, v20 + 0xa);
        v20++;
    } while (v20 < 0xa);
    func_02102608(1, 1);
    func_02102608(0, 1);
    func_02102608(3, 1);
    func_02102608(2, 3);
    v23 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xbc);
    if (v23 == 6 || v23 == 0x18 || v23 == 0x1a) {
        *(s32 *) ((u8 *) v2 + 0xc) = 0;
    }
    v24 = (s32) data_0213db1c;
    v25 = (s32) b40;
    v26 = 4;
    do {
        v27 = *(u16 *) ((u8 *) v24);
        v28 = v24 + 2;
        v29 = *(u16 *) ((u8 *) v28);
        v24 = v28 + 2;
        v26--;
        *(u16 *) ((u8 *) v25) = v27;
        v30 = v25 + 2;
        *(u16 *) ((u8 *) v30) = v29;
        v25 = v30 + 2;
    } while (v26 != 0);
    v31 = (struct Unk0209ff1cW *) ((s32) b56);
    *(struct Unk0209e17cZ *) ((u8 *) v31) = *(struct Unk0209e17cZ *) ((u8 *) data_0213db0c);
    func_0209ff1c(a0, (s32(*)())((s32) func_0209ea14), v31, (u16 *) ((s32) b40), 8, 5, 0x30,
                  *(s32 *) ((u8 *) a0 + 0x928), *(s32 *) ((u8 *) v2 + 0xc));
    v32 = *(s32 *) ((u8 *) v2);
    if (v32 == 1) {
        if (*(s32 *) ((u8 *) v2 + 0x14) == 0) {
            func_020d2c64(8, 0x2581, 0, 0, 0);
            *(s32 *) ((u8 *) v2 + 0x14) = 1;
        }
    } else {
        v33 = 0;
        v34 = 0;
        switch (v32) {
            case 0:
                v33 = 0x23f0;
                break;
            case 3:
                v33 = 0x24b8;
                break;
            case 4:
                v33 = 0x238d;
                if (func_020d01f8() == 0) {
                    v34 = (s32(*)()) 1;
                }
                break;
        }
        if (*(s32 *) ((u8 *) v2 + 0x14) == 0 && v33 != 0) {
            func_020d2c64(8, v33, v34, 0, (s32(*)()) 1);
            *(s32 *) ((u8 *) v2 + 0x14) = 1;
        }
    }
    func_02102c14(2, 0x19, 0);
    func_02102c14(2, 0x1a, 0);
    func_02102c14(2, 0x2a, 0);
    func_02102c14(2, 0x2b, 0);
    v35 = *(s32 *) ((u8 *) v2);
    if (v35 != 3) {
        if (v35 == 4) {
            *(u16 *) ((u8 *) a0 + 0x93c) = 0x2b;
            v36 = 0;
            v37 = 0;
            v38 = 0;
            v39 = 0;
            v40 = 0;
            v41 = 0;
            do {
                func_02102c14(2, (u16) (v36 + 0x14), v37);
                func_02102c14(2, (u16) (v36 + 0x1b), v38);
                func_02102c14(2, (u16) (v36 + 5), v39);
                func_02102c14(2, (u16) (v36 + 0xf), v40);
                func_02102c14(2, (u16) (v36 + 0x25), v41);
                func_02102df4(2, (u16) (v36 + 0xa), 8, 0xb);
                v36++;
            } while (v36 < 5);
        } else {
            *(u16 *) ((u8 *) a0 + 0x93c) = 0x2a;
            v42 = 0;
            v43 = 0;
            v44 = 0;
            v45 = 0;
            do {
                func_02102c14(2, (u16) (v42 + 0x20), v43);
                func_02102c14(2, (u16) v42, v44);
                func_02102c14(2, (u16) (v42 + 0x25), v45);
                v42++;
            } while (v42 < 5);
        }
    } else {
        *(u16 *) ((u8 *) a0 + 0x93c) = 0x2a;
        v46 = 0;
        v47 = 0;
        v48 = 0;
        v49 = 0;
        v50 = 0;
        do {
            func_02102c14(2, (u16) (v46 + 0x14), v47);
            func_02102c14(2, (u16) (v46 + 0x1b), v48);
            func_02102c14(2, (u16) (v46 + 0x20), v49);
            func_02102c14(2, (u16) v46, v50);
            v46++;
        } while (v46 < 5);
    }
    func_020f9aec();
    func_020f860c();
    func_020f9614(0);
    if (*(s32 *) ((u8 *) v2) == 1) {
        v51 = *(s32 *) ((u8 *) &data_02159eb4);
        if (*(s32 *) ((u8 *) v51 + 0xbc) == 0) {
            *(u16 *) ((u8 *) v51 + 0x11160) = 0x10;
        }
    }
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x1e30) = 3;
}
