#pragma once

#include "Camera/field_camera_control.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

extern u16 gFieldCameraDebugSlot;

s32 PlaceFieldItem(s32 controlIndex, s32 kind, s32 state);
void PrintItemDebug(void);
struct FieldCamera *GetFieldCamera(void);
struct FieldCamera *CreateFieldCamera(NNSFndHeapHandle heap);

static inline void RequestDogCameraView2_inline(struct DogObject *dog) {
    struct DogCamera *view;

    if (IsSelectedOrFocusDog(dog)) {
        view = &GetFieldCamera()->mDogCamera;
        view->mIsHeld = FALSE;
        RequestCameraView(CAMERA_VIEW_SELECTED_DOG, dog->mDogIndex);
    }
}
