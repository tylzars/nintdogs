#include "main/code_0211800c.h"
#include "main/code_02117fdc.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_02117310.h"
#include "main/code_0211789c.h"

const u32 gMBoxHandleNodeName[4] = {0x646e6168, 0x656c, 0, 0};
const u32 gMBoxDrumNodeName[4] = {0x6d757264, 0, 0, 0};

static inline struct AnimFrameState *GetMBoxAnimState(struct NsbcaAnim *anim) {
    return &anim->mFrameState;
}

void InitMBoxItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct MBoxWork *work;
    char path[64];

    item->mEnterStateCallback = EnterMBoxState;
    item->mUpdateStateCallback = UpdateMBoxState;
    item->mRemoveCallback = RemoveMBoxItem;
    item->mSoundCallback = UpdateMBoxSound;
    item->mWork = HeapAlloc(heap, 0x1c);
    work = item->mWork;
    if (work != NULL) {
        snprintf(path, 0x40, "%s:handle_a.nsbca", item->mArcName);
        work->mHandleNsbca = GetFileEntryByIndex(ArchiveFileGetAddress(path), 0);
        snprintf(path, 0x40, "%s:drum_a.nsbca", item->mArcName);
        work->mDrumNsbca = GetFileEntryByIndex(ArchiveFileGetAddress(path), 0);
        CreateModelNsbcaAnims(&item->mModelObject, heap, 3);
        SetModelNodeAnim(&item->mModelObject, 1,
                         (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo,
                                                          gMBoxHandleNodeName));
        SetModelNodeAnim(&item->mModelObject, 2,
                         (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo,
                                                          gMBoxDrumNodeName));
        SetNsbcaAnim(&item->mModelObject.mNsbcaAnims[1], work->mHandleNsbca);
        SetNsbcaAnim(&item->mModelObject.mNsbcaAnims[2], work->mDrumNsbca);
        work->mHandleAnim = GetMBoxAnimState(&item->mModelObject.mNsbcaAnims[1]);
        work->mDrumAnim = GetMBoxAnimState(&item->mModelObject.mNsbcaAnims[2]);
        work->mHandleAnim->mFrameIndex = 0;
        work->mDrumAnim->mFrameIndex = 0;
        work->mHandleAnim->mUnk_08 = 0;
        work->mDrumAnim->mUnk_08 = 0;
        work->mHandleAngle = 0;
        work->mPrevHandleAngle = 0;
        work->mTouchAngle = 0;
    }
    item->mStatus.mShadowScale = 0;
}
