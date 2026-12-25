#include "Wireless/net_play_run.h"
#include "System/startup_and_heap_calls.h"
#include "System/game_heap_helpers.h"
#include "Field/field_frame_loop.h"
#include "System/game_loop_field_setup.h"
#include "Wireless/net_play_data.h"
#include "Field/field_info_states.h"
#include "System/system_globals_setup.h"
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
