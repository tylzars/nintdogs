#include "main/code_020e8aac.h"
#include "main/code_020e7f0c.h"
#include "code_020033f8.h"
#include "main/code_020c8af0.h"
#include "main/code_020cf19c.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d8594.h"
#include "main/code_020e4f5c.h"

struct NetPartnerData *gNetPartnerData;

s32 RunNetPlay(struct DogSelectArgs *args) {
    struct NetPartnerData *partner;
    enum { func_020e8aac_enum } itemField;
    s32 result;
    struct HeapCall task;
    struct NetFieldArgs netArgs;

    InitNetFieldArgs(&netArgs);
    partner = HeapAlloc(GetHeap(GetCurrentHeapCall()), 0x2610);
    ResetNetPartnerData(partner);
    itemField = (s32) &partner->mItem;
    partner->mItem.mKind = -1;
    ((struct ItemKey *) itemField)->mItemId = -1;
    gNetPartnerData = partner;
    if (HasGiftableItem() != 0) {
        SetupNetItemField(args->mDogIndex);
        InitHeapCall(&task, RunField);
        RunHeapCall(&task, &netArgs);
    }
    if (gSystemFlags.mPictoChatScanOn != 0) {
        InitHeapCall(&task, RunScanStopScreen);
        RunHeapCall(&task, NULL);
    }
    SetupNetConnectField(args->mDogIndex);
    InitHeapCall(&task, RunField);
    result = RunHeapCall(&task, &netArgs);
    if (result == 0xc) {
        SetupNetPlayField(args->mDogIndex, gNetPartnerData);
        InitHeapCall(&task, RunField);
        RunHeapCall(&task, &netArgs);
    }
    gNetPartnerData = NULL;
    return result;
}
