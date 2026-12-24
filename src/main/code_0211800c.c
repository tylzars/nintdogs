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

const u32 data_021317dc[4] = {0x646e6168, 0x656c, 0, 0};
const u32 data_021317ec[4] = {0x6d757264, 0, 0, 0};

static inline struct Unk02117e08B *func_0211800c_inline(struct Unk020c95fcV *a0) {
    return &a0->mUnk_14;
}

void func_0211800c(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    struct Unk02117e08 *v1;
    char b0[64];

    a0->mEnterStateCallback = (s32(*)()) func_02117eb4;
    a0->mUpdateStateCallback = (s32(*)()) func_021178b0;
    a0->mRemoveCallback = (s32(*)()) func_02117f10;
    a0->mSoundCallback = (s32(*)()) func_0211789c;
    a0->mWork = func_020038a8(a1, 0x1c);
    v1 = (struct Unk02117e08 *) a0->mWork;
    if (v1 != 0) {
        func_0205ece8(b0, 0x40, "%s:handle_a.nsbca", a0->mArcName);
        v1->mUnk_14 = GetFileEntryByIndex(ArchiveFileGetAddress(b0), 0);
        func_0205ece8(b0, 0x40, "%s:drum_a.nsbca", a0->mArcName);
        v1->mUnk_18 = GetFileEntryByIndex(ArchiveFileGetAddress(b0), 0);
        func_020ca9b8(&a0->mModelObject, a1, 3);
        func_020ca7f0(
            &a0->mModelObject, 1,
            (s16) NNS_G3dGetResDictIdxByName(&a0->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, data_021317dc));
        func_020ca7f0(
            &a0->mModelObject, 2,
            (s16) NNS_G3dGetResDictIdxByName(&a0->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, data_021317ec));
        func_020c95fc(&a0->mModelObject.mNsbcaAnims[1], v1->mUnk_14);
        func_020c95fc(&a0->mModelObject.mNsbcaAnims[2], v1->mUnk_18);
        v1->mUnk_0c = func_0211800c_inline(&a0->mModelObject.mNsbcaAnims[1]);
        v1->mUnk_10 = func_0211800c_inline(&a0->mModelObject.mNsbcaAnims[2]);
        v1->mUnk_0c->mUnk_0c = 0;
        v1->mUnk_10->mUnk_0c = 0;
        v1->mUnk_0c->mUnk_08 = 0;
        v1->mUnk_10->mUnk_08 = 0;
        v1->mUnk_00 = 0;
        v1->mUnk_04 = 0;
        v1->mUnk_08 = 0;
    }
    a0->mStatus.mShadowScale = 0;
}
