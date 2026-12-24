#include "code_020887bc.h"
#include "overlay_load_start_and_unload.h"
#include "code_020637b4.h"
#include "code_02065194.h"

void func_020887d8(FSOverlayInfo *v1) {
    struct Unk0214dfb0B *v2;
    struct Unk0214dfb0B *v3;
    struct Unk0214dfb0B *v4;
    struct Unk0214dfb0B *v5;
    struct Unk0214dfb0B *v6;
    struct Unk0214dfb0B *v7;
    u32 v8;
    u32 v9;
    u32 v10;
    u32 v11;
    u32 v12;
    u32 v13;
    u32 v14;

    for (;;) {
        v8 = (u32) v1->mRamAddress;
        v11 = v1->mRamSize + v1->mBssSize;
        v9 = v8 + v1->mRamSize;
        v10 = v9 + (v11 - v1->mRamSize);
        v6 = 0;
        v7 = 0;
        v12 = OS_DisableInterrupts();
        v2 = 0;
        v3 = data_0214dfb0;
        v4 = v3;
        if (v3 != 0) {
            do {
                v13 = (u32) v4->mUnk_04;
                v5 = v4->mUnk_00;
                v14 = v4->mUnk_08;
                if ((v13 >= v8 && v13 < v9) || (v14 >= v9 && v14 < v10)) {
                    if (v7 != 0) {
                        v7->mUnk_00 = v4;
                    } else {
                        v6 = v4;
                    }
                    if (v3 == v4) {
                        data_0214dfb0 = v5;
                        v3 = v5;
                    }
                    v4->mUnk_00 = 0;
                    v7 = v4;
                    if (v2 != 0) {
                        v2->mUnk_00 = v5;
                    }
                } else {
                    v2 = v4;
                }
                v4 = v5;
            } while (v4 != 0);
        }
        OS_RestoreInterrupts(v12);
        if (v6 == 0) {
            return;
        }
        do {
            v5 = v6->mUnk_00;
            if (v6->mUnk_04 != 0) {
                v6->mUnk_04(v6->mUnk_08);
            }
            v6 = v5;
        } while (v6 != 0);
    }
}

u32 func_020887bc(FSOverlayInfo *a0) {
    func_020887d8(a0);
    return (u32) (1);
}
