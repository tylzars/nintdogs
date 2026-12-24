#include "code_020523b4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

static inline u16 func_020523b4_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline s32 func_020523b4_inline2(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 0x20) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    switch (func_020523b4_inline(2)) {
        case 0:
            func_0203e5e8(a0, 0x2cd);
            return 1;
        case 1:
            func_0203e5e8(a0, 0x2ce);
            return 1;
    }
    return 0;
}

s32 func_020523b4(struct DogObject *a0) {
    struct DogObject *v1;
    s32 v6;

    v1 = func_02036258(a0);
    if (a0->mStateFrames > 0x78) {
        func_02035fd8(a0);
        return func_0202fa5c(a0);
    }
    if (!v1) {
        func_02035fd8(a0);
        return func_0202f9a0(a0);
    }
    if (func_0203278c(a0, func_020276f8(v1)) != 0) {
        if (func_0202dfe4(v1) != 0) {
            return func_020523b4_inline2(a0);
        } else {
            v6 = func_02027700(a0, v1);
            switch (v6) {
                case 1:
                    return func_020523b4_inline2(a0);
                case 0:
                    func_02035fd8(a0);
                    return func_0202fa5c(a0);
                case -1:
                    switch (func_020523b4_inline(2)) {
                        case 0:
                            func_02035fcc(v1, (s16) (s32) a0->mDogIndex);
                            func_0202706c(v1, 9);
                            return 1;
                        case 1:
                            func_02035fcc(v1, (s16) (s32) a0->mDogIndex);
                            func_0202706c(v1, 0x11);
                            return 1;
                    }
                    break;
            }
        }
    }
    return 0;
}
