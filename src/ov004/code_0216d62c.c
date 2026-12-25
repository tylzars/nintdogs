#include "ov004/code_0216d62c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/code_020d6808.h"
#include "ov004/code_0216c0c4.h"

void ResetLoneDogLead(struct Unkov004_0216d678 *lead) {
    struct DogObject *dog;
    s32 sizeX;
    s32 sizeY;
    Vec3 startPos;

    dog = func_ov004_0216c5a8(lead->mUnk_dc);
    if (dog != NULL) {
        sizeX = func_02028120(dog);
        startPos.x = MUL_FIXED12_ROUNDED(sizeX, -0x6000);
        sizeY = func_02028120(dog);
        startPos.y = MUL_FIXED12_ROUNDED(sizeY, 0x6000);
        startPos.z = 0x1000;
    } else {
        startPos.x = -0x6000;
        startPos.y = 0x6000;
        startPos.z = 0x1000;
    }
    lead->mUnk_e0 = FALSE;
    lead->mUnk_a4 = FALSE;
    lead->mUnk_a8 = startPos;
}

void ResetFirstDogLead(struct Unkov004_0216d678 *lead) {
    Vec3 startPos;

    startPos.x = -0x8000;
    startPos.y = 0x4800;
    startPos.z = 0x1000;
    lead->mUnk_e0 = FALSE;
    lead->mUnk_a4 = FALSE;
    lead->mUnk_a8 = startPos;
}

void ResetSecondDogLead(struct Unkov004_0216d678 *lead) {
    Vec3 startPos;

    startPos.x = 0x8000;
    startPos.y = 0x5000;
    startPos.z = -0xa000;
    lead->mUnk_e0 = TRUE;
    lead->mUnk_a4 = FALSE;
    lead->mUnk_a8 = startPos;
}
