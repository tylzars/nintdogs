#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"

struct FieldCamera;
s32 PlaceFieldItem(s32 a0, s32 kind, s32 state);
void PrintItemDebug(void);
struct FieldCamera *GetFieldCamera(void);
struct FieldCamera *CreateFieldCamera(NNSFndHeapHandle heap);

#include "code_020a54c0.h"
#include "main/code_020208f4.h"

static inline void RequestDogCameraView2_inline(struct DogObject *dog) {
    struct Unk020b89fc *view;

    if (IsSelectedOrFocusDog(dog) != 0) {
        view = &GetFieldCamera()->mDogCamera;
        view->mUnk_6c = 0;
        RequestCameraView(2, dog->mDogIndex);
    }
}
