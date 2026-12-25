#include "Item/lead_reset.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Item/lead_and_collar.h"
#include "Item/lead_segment_joints.h"

void ResetLoneDogLead(struct LeadObject *lead) {
    struct DogObject *dog;
    s32 scaleForX;
    s32 scaleForY;
    Vec3 startPos;

    dog = GetLeadDogObject(lead->mDogIndex);
    if (dog != NULL) {
        scaleForX = GetDogScale(dog);
        startPos.x = MUL_FIXED12_ROUNDED(scaleForX, -0x6000);
        scaleForY = GetDogScale(dog);
        startPos.y = MUL_FIXED12_ROUNDED(scaleForY, 0x6000);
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
