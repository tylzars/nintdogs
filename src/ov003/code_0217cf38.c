#include "ov003/code_0217cf38.h"
#include "ov003/code_0217cd3c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "ov003/code_0217d608.h"

static inline void UpdateDogPoseUntilAnimEnd_inline(struct DogObject *a0) {
    s32 v1;

    v1 = IsDogAnimAtEnd(a0);
    if (UpdateDogPoseTouchState(a0, (s16) (a0->mEventValue + 7), 0) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    if (a0->mEventValue == 0) {
        SetDogState(a0, 0x20d);
        return;
    }
    SetDogState(a0, 0x20e);
}

static inline void UpdateDogPoseUntilFrame_inline(struct DogObject *a0, s32 a1) {
    if (UpdateDogPoseTouchState(a0, (s16) (a0->mEventValue + 5), 0) != 0) {
        return;
    }
    if (IsDogAnimFrameAtLeast(a0, a1) == 0) {
        return;
    }
    SetDogState(a0, (s16) (a0->mEventValue + 0x211));
}

void func_ov003_0217d574(struct DogObject *a0) {
    UpdateDogPoseUntilAnimEnd_inline(a0);
}

void func_ov003_0217d4e0(struct DogObject *a0) {
    UpdateDogPoseUntilAnimEnd_inline(a0);
}

void func_ov003_0217d44c(struct DogObject *a0) {
    UpdateDogPoseUntilAnimEnd_inline(a0);
}

void func_ov003_0217d3b8(struct DogObject *a0) {
    UpdateDogPoseUntilAnimEnd_inline(a0);
}

void func_ov003_0217d324(struct DogObject *a0) {
    UpdateDogPoseUntilAnimEnd_inline(a0);
}

void func_ov003_0217d290(struct DogObject *a0) {
    UpdateDogPoseUntilAnimEnd_inline(a0);
}

void func_ov003_0217d224(struct DogObject *a0) {
    UpdateDogPoseUntilFrame_inline(a0, 0x1c);
}

void func_ov003_0217d1b8(struct DogObject *a0) {
    UpdateDogPoseUntilFrame_inline(a0, 0x1c);
}

void func_ov003_0217d14c(struct DogObject *a0) {
    UpdateDogPoseUntilFrame_inline(a0, 0x22);
}

void func_ov003_0217d0e0(struct DogObject *a0) {
    UpdateDogPoseUntilFrame_inline(a0, 0x22);
}

void func_ov003_0217d00c(struct DogObject *a0) {
    if (IsDogAnimFrameAtLeast(a0, 0x32) == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(a0);
}

void func_ov003_0217cf38(struct DogObject *a0) {
    if (IsDogAnimFrameAtLeast(a0, 0x32) == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(a0);
}
