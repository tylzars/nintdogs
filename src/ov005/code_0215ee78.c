#include "ov005/code_0215ee78.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

void func_ov005_0215ee78(s32 a0) {
    s16 v1;

    v1 = 0;
    data_ov005_02165fa0->mUnk_70 = a0;
    do {
        if ((a0 & (1 << v1)) != 0) {
            switch (v1) {
                case 0:
                case 3:
                    data_ov005_02165fa0->mUnk_58 = 0x1000;
                    break;
                case 1:
                    data_ov005_02165fa0->mUnk_54 = 0x1000;
                    break;
                case 2:
                case 4:
                    data_ov005_02165fa0->mUnk_5c = 0x1000;
                    break;
                case 5:
                    data_ov005_02165fa0->mUnk_60 = 0x1000;
                    break;
            }
        }
        v1++;
    } while (v1 < 6);
}

struct Unkov005_02165fa0B *data_ov005_02165fa0;
