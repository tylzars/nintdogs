#include "main/code_020e8aac.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e807c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d44f4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d8594.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e7324.h"
#include "main/code_020e7b6c.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"

struct NetPartnerData *gNetPartnerData;

s32 RunNetPlay(struct DogSelectArgs *args) {
    struct NetPartnerData *partner;
    enum { func_020e8aac_enum } itemField;
    s32 result;
    struct Unk02002e48 task;
    struct NetFieldArgs netArgs;

    InitNetFieldArgs(&netArgs);
    partner = func_020038a8(func_02002e48(func_02002e50()), 0x2610);
    ResetNetPartnerData(partner);
    itemField = (s32) &partner->mItem;
    partner->mItem.mUnk_00 = -1;
    ((struct Unk020e85f4B *) itemField)->mUnk_02 = -1;
    gNetPartnerData = partner;
    if (HasGiftableItem() != 0) {
        SetupNetItemField(args->mDogIndex);
        func_02002fc0(&task, RunField);
        func_02002e60(&task, &netArgs);
    }
    if (gSystemFlags.mUnk_02 != 0) {
        func_02002fc0(&task, RunScanStopScreen);
        func_02002e60(&task, NULL);
    }
    SetupNetConnectField(args->mDogIndex);
    func_02002fc0(&task, RunField);
    result = func_02002e60(&task, &netArgs);
    if (result == 0xc) {
        SetupNetPlayField(args->mDogIndex, gNetPartnerData);
        func_02002fc0(&task, RunField);
        func_02002e60(&task, &netArgs);
    }
    gNetPartnerData = NULL;
    return result;
}
