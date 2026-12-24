#include "code_02056110.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/code_02057148.h"
#include "code_020142a4.h"

static inline s32 func_02056110_inline(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 0x10) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    a0->mUnk_484 = func_02027884(a0, v1);
    func_0203e5e8(a0, 0x295);
    return 1;
}

s32 func_02056110(struct DogObject *a0, struct DogObject *a1) {
    s32 v1;
    struct DogManager *v2;
    s32 v3;
    u16 v4;
    struct DogObject *v5;
    struct DogObject *v6;
    struct DogManager *v8;
    s32 v9;
    u16 v10;

    v1 = func_0202774c(a0, a1);
    switch (v1) {
        case 2:
            v2 = gDogManager;
            v3 = v2->mRandomSeed * 0x10dcd + 1;
            v2->mRandomSeed = v3;
            v4 = (u32) ((u16) v3 * 3) >> 0x10;
            switch (v4) {
                case 0:
                    v5 = func_02036258(a0);
                    if ((func_0204469c() & 4) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v5) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x289);
                    return 1;
                case 1:
                    v6 = func_02036258(a0);
                    if ((func_0204469c() & 8) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v6) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x28f);
                    return 1;
                case 2:
                    return func_02056110_inline(a0);
            }
            break;
        case 1:
            v8 = gDogManager;
            v9 = v8->mRandomSeed * 0x10dcd + 1;
            v8->mRandomSeed = v9;
            v10 = (u32) (v9 << 0x10) >> 0x1f;
            switch (v10) {
                case 0:
                    return func_02056110_inline(a0);
                case 1:
                    return func_02057148(a0, a1, 0);
            }
            break;
        case 0:
            return func_02056110_inline(a0);
    }
    return 0;
}
