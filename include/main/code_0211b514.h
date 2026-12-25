#pragma once

#include "registers.h"
#include "types.h"

struct OptionSystemScene;

void OptionSystemSceneBeforeTransfer(struct OptionSystemScene *scene);
void NopOptionSystemSceneAfterTransfer(void);
void NopSetupOptionSystemSceneEnter(void);
void UpdateOptionSystemSceneEnter(void);
void NopSetupOptionSystemSceneLeave(void);
void UpdateOptionSystemSceneLeave(void);

// Shows the sliding panel of an option screen through the two sub screen windows.
static inline void SetSubSlideWindows_inline(const s32 *slideY) {
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f) | 0x1f) | 0x20;
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f00) | 0x1f00) | 0x2000;
    reg_G2S_DB_WINOUT = (u32) ((reg_G2S_DB_WINOUT & ~0x3f) | 0x1d) | 0x20;
    SetSubWindow0Rect_inline(0x0, FROM_FIXED12(*slideY), 0x96, 0xc0);
    SetSubWindow1Rect_inline(0x64, FROM_FIXED12(*slideY), 0x0, 0xc0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
}
