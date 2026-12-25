#include "Tool/grid_editor_display.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "vram_bank_assign.h"

void NopGridEditorCallback(void) {}

struct DisplaySettings *CreateGridEditorDisplay(NNSFndHeapHandle heap) {
    struct DisplaySettings *display;
    struct DisplaySettingsDesc displayParams;

    InitDisplaySettingsDesc(&displayParams);
    displayParams.mMainDisplayMask = DISPLAY_LAYER_BG0 | DISPLAY_LAYER_BG2;
    displayParams.mSubDisplayMask = DISPLAY_LAYER_BG2 | DISPLAY_LAYER_OBJ;
    displayParams.mBankForTex = VRAM_BANK_A | VRAM_BANK_B;
    displayParams.mBankForTexPltt = VRAM_BANK_E;
    displayParams.mDispMode = 1;
    displayParams.mMainBgMode = 0;
    displayParams.mBg0As = 1;
    displayParams.mSubBgMode = 0;
    displayParams.mBankForBG = VRAM_BANK_C;
    displayParams.mBankForOBJ = VRAM_BANK_F | VRAM_BANK_G;
    displayParams.mBankForSubBG = VRAM_BANK_H | VRAM_BANK_I;
    displayParams.mBankForSubOBJ = VRAM_BANK_D;
    display = CreateDisplaySettings(heap, &displayParams);
    SetG3xSwapBits(display, 1, 1);
    SetBg0Record(&display->mMainBgRecords, 2, 0, 0, 1, 5, 1, 0);
    SetBg2RecordParams(&display->mMainBgRecords, 1, 0, 0, 0, 5, 1);
    SetBg2RecordParams(&display->mSubBgRecords, 2, 0, 0, 0, 2, 1);
    SetBg3RecordMode5(&display->mSubBgRecords, 0, 0, 1, 0, 0);
    SetSubObjVRamModeChar(display, 0x200010);
    return display;
}
