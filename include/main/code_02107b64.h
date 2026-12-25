#pragma once

#include "types.h"
#include "main/code_020ec1ec.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#define BUTTON_STATE_IDLE 0
#define BUTTON_STATE_PRESSED 1
#define BUTTON_STATE_RELEASED 2
#define BUTTON_STATE_DONE 3
#define BUTTON_STATE_DISABLED 4
#define BUTTON_STATE_HIDDEN 5
#define SLIDE_STATE_NONE 0
#define SLIDE_STATE_OUT 1
#define SLIDE_STATE_ENTERING 2
#define SLIDE_STATE_IN 3
#define SLIDE_STATE_LEAVING 4

struct CellSlide;
struct TouchButton;
void PlaceSlideOut(struct CellSlide *slide);
void PlaceSlideIn(struct CellSlide *slide);
void UpdateSlide(struct CellSlide *slide, s32 eased);
void InitButton(struct TouchButton *button, s32 layer, s32 cell, s32 changesPalette, u16 palette, u16 pressedPalette,
                s32 moves, s16 moveX, s16 moveY, s16 pressFrames, s16 releaseFrames);
BOOL PressButton(struct TouchButton *button, s16 x, s16 y);
BOOL UpdateButton(struct TouchButton *button);
void ResetButton(struct TouchButton *button);
void DisableButton(struct TouchButton *button);
void HideButton(struct TouchButton *button);
void SetButtonVisible(struct TouchButton *button, s32 visible);
