#include "main/code_020e8aac.h"
#include "code_02002e40.h"
#include "code_020033f8.h"
#include "Field/field_frame_loop.h"
#include "main/code_020d8594.h"
#include "main/code_020e5504.h"
#include "Field/field_info_states.h"
#include "main/code_020c8c80.h"
#include "Save/trick_and_item_records.h"

struct NetPartnerData *gNetPartnerData;

s32 RunNetPlay(struct DogSelectArgs *args) {
    struct NetPartnerData *partner;
    enum { ITEM_ADDRESS_NONE } itemAddress;
    s32 result;
    struct HeapCall task;
    struct NetFieldArgs netArgs;

    InitNetFieldArgs(&netArgs);
    partner = HeapAlloc(GetHeap(GetCurrentHeapCall()), 0x2610);
    ResetNetPartnerData(partner);
    itemAddress = (s32) &partner->mItem;
    partner->mItem.mKind = -1;
    ((struct ItemKey *) itemAddress)->mItemId = -1;
    gNetPartnerData = partner;
    if (HasGiftableItem()) {
        SetupNetItemField(args->mDogIndex);
        InitHeapCall(&task, RunField);
        RunHeapCall(&task, &netArgs);
    }
    if (gSystemFlags.mPictoChatScanOn) {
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
