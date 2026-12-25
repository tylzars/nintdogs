#include "ov004/code_0216d62c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/code_020d6808.h"
#include "ov004/code_0216c0c4.h"

void ResetLoneDogLead(struct LeadObject *lead) {
    struct DogObject *dog;
    s32 sizeX;
    s32 sizeY;
    Vec3 startPos;

    dog = GetLeadDogObject(lead->mDogIndex);
    if (dog != NULL) {
        sizeX = GetDogScale(dog);
        startPos.x = MUL_FIXED12_ROUNDED(sizeX, -0x6000);
        sizeY = GetDogScale(dog);
        startPos.y = MUL_FIXED12_ROUNDED(sizeY, 0x6000);
        startPos.z = 0x1000;
    } else {
        startPos.x = -0x6000;
        startPos.y = 0x6000;
        startPos.z = 0x1000;
    }
    lead->mIsSecondLead = FALSE;
    lead->mIsHeld = FALSE;
    lead->mFreeEndPos = startPos;
}

void ResetFirstDogLead(struct LeadObject *lead) {
    Vec3 startPos;

    startPos.x = -0x8000;
    startPos.y = 0x4800;
    startPos.z = 0x1000;
    lead->mIsSecondLead = FALSE;
    lead->mIsHeld = FALSE;
    lead->mFreeEndPos = startPos;
}

void ResetSecondDogLead(struct LeadObject *lead) {
    Vec3 startPos;

    startPos.x = 0x8000;
    startPos.y = 0x5000;
    startPos.z = -0xa000;
    lead->mIsSecondLead = TRUE;
    lead->mIsHeld = FALSE;
    lead->mFreeEndPos = startPos;
}
