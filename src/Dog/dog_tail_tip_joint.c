#include "Dog/dog_tail_tip_joint.h"
#include "System/vector_matrix_math.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Graphics/model_node_commands.h"

void PoseDogTail3Joint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    struct DogObject *dog;
    s32 x;
    s32 y;
    s32 z;

    dog = (struct DogObject *) gCurrentModelObject;
    if (!dog->mTailMode) {
        z = jointMtx->mRows[3].z;
        y = jointMtx->mRows[3].y;
        x = jointMtx->mRows[3].x;
        SwingDogTailJoint(dog, jointMtx, 2);
        jointMtx->mRows[3].x = x;
        jointMtx->mRows[3].y = y;
        jointMtx->mRows[3].z = z;
    }
    if (GetDogBreedTailKind(dog) != 2) {
        return;
    }
    TransformMtxTranslation(jointMtx, &dog->mWorldMtx, &dog->mTailTipPos);
}
