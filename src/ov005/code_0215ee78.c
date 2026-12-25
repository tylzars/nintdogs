#include "ov005/code_0215ee78.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

void SetBathRinsedParts(s32 partMask) {
    s16 part;

    gBathEmitters->mRinsedPartMask = partMask;
    for (part = 0; part < 6; part++) {
        if ((partMask & (1 << part)) != 0) {
            switch (part) {
                case 0:
                case 3:
                    gBathEmitters->mEmitter37Level = 0x1000;
                    break;
                case 1:
                    gBathEmitters->mEmitter36Level = 0x1000;
                    break;
                case 2:
                case 4:
                    gBathEmitters->mEmitter38Level = 0x1000;
                    break;
                case 5:
                    gBathEmitters->mEmitter39Level = 0x1000;
                    break;
            }
        }
    }
}

struct BathEmitters *gBathEmitters;
