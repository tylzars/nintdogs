#include "Dog/dog_far_face_target.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/vector_matrix_math.h"
#include "global_camera_base_transform.h"

// Picks a face target to one side of the dog, away from the camera.
void SetDogRandomFarFaceTarget(struct DogObject *dog) {
    s32 sideSteps;
    Vec3 right;
    Vec3 look;

    sideSteps = PickRandomBelow_inline(0x78) + 0x1e;
    if (PickRandomBelow_inline(2) != 0) {
        sideSteps = -sideSteps;
    }
    SetVec3_inline(&right, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    SetVec3_inline(&look, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                   NNS_G3dGlb.mCameraMtx.mRows[2].z);
    SetDogMoveTargetToPos(dog);
    AddScaledVec3(sideSteps * -0x19a, &right, &dog->mPos, &dog->mFaceTargetPos);
    AddScaledVec3(-0xf03c, &look, &dog->mFaceTargetPos, &dog->mFaceTargetPos);
}
