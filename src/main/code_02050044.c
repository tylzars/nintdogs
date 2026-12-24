#include "main/code_02050044.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02048360.h"
#include "code_020142a4.h"

s32 func_02050044(struct DogObject *a0, struct DogObject *a1, s32 a2) {
    s32 v1;
    struct DogManager *v2;
    s32 v3;
    u16 v4;
    struct DogManager *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct DogManager *v12;
    s32 v13;
    struct DogManager *v14;
    s32 v15;
    struct DogManager *v16;
    s32 v17;
    u16 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    struct DogManager *v24;
    s32 v25;
    u16 v26;
    struct DogManager *v27;
    s32 v28;
    u16 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    struct DogManager *v35;
    s32 v36;
    u16 v37;
    struct DogManager *v38;
    s32 v39;
    u16 v40;
    struct DogManager *v41;
    s32 v42;
    u16 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;

    if (func_02027884(a0, a1) >= 1 && func_0202dfe4(a0) == 0) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 != 0) {
        switch (a2) {
            case 0:
                v2 = gDogManager;
                v3 = v2->mRandomSeed * 0x10dcd + 1;
                v4 = (u32) (v3 << 0x10) >> 0x1d;
                v2->mRandomSeed = v3;
                switch (v4) {
                    case 0:
                        func_0203e5e8(a0, 0x2a7);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x2a8);
                        return 1;
                    case 2:
                        func_0203e5e8(a0, 0x2a9);
                        return 1;
                    case 3:
                        func_0203e5e8(a0, 0x2aa);
                        return 1;
                    default:
                        func_0203e5e8(a0, 0x2ac);
                        return 1;
                }
                break;
            case 1:
            case 2:
            case 3:
                v16 = gDogManager;
                v17 = v16->mRandomSeed * 0x10dcd + 1;
                v16->mRandomSeed = v17;
                v18 = (u32) ((u16) v17 * 0xa) >> 0x10;
                switch (v18) {
                    default:
                        func_0203e5e8(a0, 0x2ae);
                        return 1;
                    case 0:
                        func_0203e5e8(a0, 0x2b6);
                        return 1;
                    case 1:
                        func_02027658(a1, &b0);
                        v19 = b0.x - a0->mPos.x;
                        v20 = a0->mSideAxis.x;
                        v21 = b0.z - a0->mPos.z;
                        v22 = a0->mSideAxis.z;
                        v23 = 0;
                        if (MUL_FIXED12_ROUNDED(v19, v20) + MUL_FIXED12_ROUNDED(v21, v22) <= 0) {
                            v23 = 1;
                        }
                        if ((s16) v23 == 0) {
                            func_0203e5e8(a0, 0x2b7);
                        } else {
                            func_0203e5e8(a0, 0x2b8);
                        }
                        return 1;
                }
            case 4:
                v5 = gDogManager;
                v6 = v5->mRandomSeed * 0x10dcd + 1;
                v5->mRandomSeed = v6;
                if ((u16) ((u32) ((u16) v6 * 0x64) >> 0x10) != 0) {
                    func_0203e5e8(a0, 0x2ba);
                    return 1;
                }
                func_02027658(a1, &b12);
                v7 = b12.x - a0->mPos.x;
                v8 = a0->mSideAxis.x;
                v9 = b12.z - a0->mPos.z;
                v10 = a0->mSideAxis.z;
                v11 = 0;
                if (MUL_FIXED12_ROUNDED(v7, v8) + MUL_FIXED12_ROUNDED(v9, v10) <= 0) {
                    v11 = 1;
                }
                if ((s16) v11 == 0) {
                    func_0203e5e8(a0, 0x2c1);
                } else {
                    func_0203e5e8(a0, 0x2c2);
                }
                return 1;
            case 7:
                v12 = gDogManager;
                v13 = v12->mRandomSeed * 0x10dcd + 1;
                v12->mRandomSeed = v13;
                if ((u16) ((u32) ((u16) v13 * 0x64) >> 0x10) != 0) {
                    func_0203e5e8(a0, 0x2c3);
                    return 1;
                }
                func_0203e5e8(a0, 0x2c7);
                return 1;
            case 8:
                v14 = gDogManager;
                v15 = v14->mRandomSeed * 0x10dcd + 1;
                v14->mRandomSeed = v15;
                if ((u16) ((u32) ((u16) v15 * 0x64) >> 0x10) != 0) {
                    func_0203e5e8(a0, 0x2c8);
                    return 1;
                }
                func_0203e5e8(a0, 0x2cc);
                return 1;
        }
    } else {
        switch (a2) {
            case 0:
                v24 = gDogManager;
                v25 = v24->mRandomSeed * 0x10dcd + 1;
                v26 = (u32) ((u16) v25 * 6) >> 0x10;
                v24->mRandomSeed = v25;
                switch (v26) {
                    case 0:
                        func_0203e5e8(a0, 0x2a7);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x2a8);
                        return 1;
                    case 2:
                        func_0203e5e8(a0, 0x2a9);
                        return 1;
                    case 3:
                        func_0203e5e8(a0, 0x2aa);
                        return 1;
                    case 4:
                        func_0203e5e8(a0, 0x2ac);
                        return 1;
                    case 5:
                        func_0203e5e8(a0, 0x2ab);
                        return 1;
                }
                break;
            case 1:
            case 2:
            case 3:
                v41 = gDogManager;
                v42 = v41->mRandomSeed * 0x10dcd + 1;
                v43 = (u32) ((u16) v42 * 6) >> 0x10;
                v41->mRandomSeed = v42;
                switch (v43) {
                    case 0:
                        func_0203e5e8(a0, 0x2b1);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x2b2);
                        return 1;
                    case 2:
                        func_0203e5e8(a0, 0x2b3);
                        return 1;
                    case 3:
                        func_0203e5e8(a0, 0x2b4);
                        return 1;
                    case 4:
                        func_02027658(a1, &b24);
                        v44 = b24.x - a0->mPos.x;
                        v45 = a0->mSideAxis.x;
                        v46 = b24.z - a0->mPos.z;
                        v47 = a0->mSideAxis.z;
                        v48 = 0;
                        if (MUL_FIXED12_ROUNDED(v44, v45) + MUL_FIXED12_ROUNDED(v46, v47) <= 0) {
                            v48 = 1;
                        }
                        if ((s16) v48 == 0) {
                            func_0203e5e8(a0, 0x2b7);
                        } else {
                            func_0203e5e8(a0, 0x2b8);
                        }
                        return 1;
                    case 5:
                        func_0203e5e8(a0, 0x2b5);
                        return 1;
                }
                break;
            case 4:
                v27 = gDogManager;
                v28 = v27->mRandomSeed * 0x10dcd + 1;
                v29 = (u32) ((u16) v28 * 7) >> 0x10;
                v27->mRandomSeed = v28;
                switch (v29) {
                    case 0:
                        func_0203e5e8(a0, 0x2bb);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x2bc);
                        return 1;
                    case 2:
                        func_0203e5e8(a0, 0x2bd);
                        return 1;
                    case 3:
                        func_0203e5e8(a0, 0x2be);
                        return 1;
                    case 4:
                        func_0203e5e8(a0, 0x2c0);
                        return 1;
                    case 5:
                        func_02027658(a1, &b36);
                        v30 = b36.x - a0->mPos.x;
                        v31 = a0->mSideAxis.x;
                        v32 = b36.z - a0->mPos.z;
                        v33 = a0->mSideAxis.z;
                        v34 = 0;
                        if (MUL_FIXED12_ROUNDED(v30, v31) + MUL_FIXED12_ROUNDED(v32, v33) <= 0) {
                            v34 = 1;
                        }
                        if ((s16) v34 == 0) {
                            func_0203e5e8(a0, 0x2c1);
                        } else {
                            func_0203e5e8(a0, 0x2c2);
                        }
                        return 1;
                    case 6:
                        func_0203e5e8(a0, 0x2bf);
                        return 1;
                }
                break;
            case 7:
                v35 = gDogManager;
                v36 = v35->mRandomSeed * 0x10dcd + 1;
                v35->mRandomSeed = v36;
                v37 = (u32) ((u16) v36 * 3) >> 0x10;
                switch (v37) {
                    case 0:
                        func_0203e5e8(a0, 0x2c4);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x2c6);
                        return 1;
                    case 2:
                        func_0203e5e8(a0, 0x2c7);
                        return 1;
                }
                break;
            case 8:
                v38 = gDogManager;
                v39 = v38->mRandomSeed * 0x10dcd + 1;
                v38->mRandomSeed = v39;
                v40 = (u32) ((u16) v39 * 3) >> 0x10;
                switch (v40) {
                    case 0:
                        func_0203e5e8(a0, 0x2c9);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x2cb);
                        return 1;
                    case 2:
                        func_0203e5e8(a0, 0x2cc);
                        return 1;
                }
                break;
        }
    }
    return 0;
}
