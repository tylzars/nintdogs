#include "ov016/code_0215ad08.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"

void NopGridEditorCallback(void) {}

struct DisplaySettings *CreateGridEditorDisplay(NNSFndHeapHandle heap) {
    struct DisplaySettings *display;
    struct DisplaySettingsDesc displayParams;

    InitDisplaySettingsDesc(&displayParams);
    displayParams.mMainDisplayMask = 5;
    displayParams.mSubDisplayMask = 0x14;
    displayParams.mBankForTex = 3;
    displayParams.mBankForTexPltt = 0x10;
    displayParams.mDispMode = 1;
    displayParams.mMainBgMode = 0;
    displayParams.mBg0As = 1;
    displayParams.mSubBgMode = 0;
    displayParams.mBankForBG = 4;
    displayParams.mBankForOBJ = 0x60;
    displayParams.mBankForSubBG = 0x180;
    displayParams.mBankForSubOBJ = 8;
    display = CreateDisplaySettings(heap, &displayParams);
    SetG3xSwapBits(display, 1, 1);
    SetBg0Record(&display->mMainBgRecords, 2, 0, 0, 1, 5, 1, 0);
    SetBg2RecordParams(&display->mMainBgRecords, 1, 0, 0, 0, 5, 1);
    SetBg2RecordParams(&display->mSubBgRecords, 2, 0, 0, 0, 2, 1);
    SetBg3RecordMode5(&display->mSubBgRecords, 0, 0, 1, 0, 0);
    SetSubObjVRamModeChar(display, 0x200010);
    return display;
}
