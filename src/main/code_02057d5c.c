#include "main/code_02057d5c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

s32 func_02057d5c(struct DogObject *a0, struct DogObject *a1, s32 a2) {
    s32 v1;
    struct DogManager *v2;
    s32 v3;
    u16 v4;
    s32 v5;
    struct DogManager *v6;
    s32 v7;
    u16 v8;
    s32 v9;
    struct DogManager *v10;
    s32 v11;
    u16 v12;
    s32 v13;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = func_0202774c(a0, a1);
    switch (v1) {
        case 2:
            v2 = gDogManager;
            v3 = v2->mRandomSeed * 0x10dcd + 1;
            v2->mRandomSeed = v3;
            v4 = (u32) ((u16) (a2 + 2) * (u16) v3) >> 0x10;
            switch (v4) {
                case 0:
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x304);
                    return 1;
                case 1:
                    if (a1 && func_0202daec(a0) == 0) {
                        a0->mUnk_8a = func_020276f8(a1);
                        func_0203e5e8(a0, 0x305);
                        return 1;
                    }
                    return 0;
                case 2:
                    if (a1) {
                        a0->mUnk_8a = func_020276f8(a1);
                        v5 = func_020382c4(a0);
                        switch (v5) {
                            case 0:
                                func_0203e5e8(a0, 0x274);
                                return 1;
                            case 1:
                                func_0203e5e8(a0, 0x275);
                                return 1;
                            case 2:
                                func_0203e5e8(a0, 0x276);
                                return 1;
                            case 3:
                                func_0203e5e8(a0, 0x277);
                                return 1;
                        }
                    }
                    return 0;
                default:
                    if (!a1) {
                        return 0;
                    }
                    func_02027658(a1, &b0);
                    return func_0203913c(a0, &b0, func_020276f8(a1));
            }
            return 0;
        case 1:
            v6 = gDogManager;
            v7 = v6->mRandomSeed * 0x10dcd + 1;
            v6->mRandomSeed = v7;
            v8 = (u32) ((u16) (a2 + 2) * (u16) v7) >> 0x10;
            switch (v8) {
                case 0:
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x304);
                    return 1;
                case 1:
                    if (a1 && func_0202daec(a0) == 0) {
                        a0->mUnk_8a = func_020276f8(a1);
                        func_0203e5e8(a0, 0x305);
                        return 1;
                    }
                    return 0;
                case 2:
                    if (a1) {
                        a0->mUnk_8a = func_020276f8(a1);
                        v9 = func_020382c4(a0);
                        switch (v9) {
                            case 0:
                                func_0203e5e8(a0, 0x274);
                                return 1;
                            case 1:
                                func_0203e5e8(a0, 0x275);
                                return 1;
                            case 2:
                                func_0203e5e8(a0, 0x276);
                                return 1;
                            case 3:
                                func_0203e5e8(a0, 0x277);
                                return 1;
                        }
                    }
                    return 0;
                default:
                    if (!a1) {
                        return 0;
                    }
                    func_02027658(a1, &b12);
                    return func_0203913c(a0, &b12, func_020276f8(a1));
            }
            return 0;
        case 0:
            v10 = gDogManager;
            v11 = v10->mRandomSeed * 0x10dcd + 1;
            v12 = (u32) ((u16) (a2 + 4) * (u16) v11) >> 0x10;
            v10->mRandomSeed = v11;
            switch (v12) {
                case 0:
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x304);
                    return 1;
                case 1:
                    if (a1 && func_0202daec(a0) == 0) {
                        a0->mUnk_8a = func_020276f8(a1);
                        func_0203e5e8(a0, 0x305);
                        return 1;
                    }
                    return 0;
                case 2:
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x306);
                    return 1;
                case 3:
                    if (!a1) {
                        return 0;
                    }
                    a0->mUnk_8a = func_020276f8(a1);
                    func_0203e5e8(a0, 0x307);
                    return 1;
                case 4:
                    if (a1) {
                        a0->mUnk_8a = func_020276f8(a1);
                        v13 = func_020382c4(a0);
                        switch (v13) {
                            case 0:
                                func_0203e5e8(a0, 0x274);
                                return 1;
                            case 1:
                                func_0203e5e8(a0, 0x275);
                                return 1;
                            case 2:
                                func_0203e5e8(a0, 0x276);
                                return 1;
                            case 3:
                                func_0203e5e8(a0, 0x277);
                                return 1;
                        }
                    }
                    return 0;
                default:
                    if (!a1) {
                        return 0;
                    }
                    func_02027658(a1, &b24);
                    return func_0203913c(a0, &b24, func_020276f8(a1));
            }
            return 0;
    }
    return 0;
}
