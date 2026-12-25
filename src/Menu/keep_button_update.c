#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Camera/field_camera_control.h"
#include "Wireless/pictochat_scan.h"
#include "Wireless/block_p2p_transfer.h"
#include "Save/owner_profile_settings.h"
#include "Menu/console_scene_switching.h"
#include "Menu/keep_item_display.h"
#include "Sound/interface_sound_effects.h"
#include "registers.h"
#include "Field/field_state_control.h"
#include "Sound/sound_effect_players.h"
#include "Field/field_items_and_touch.h"

// Frames the wireless cell keeps showing after a signal
#define KEEP_WIRELESS_CELL_FRAMES 0x258
// Frames of one blink cycle of the wireless cell
#define KEEP_WIRELESS_BLINK_FRAMES 0x78
s16 gWirelessCellTimer;

void EnableKeepTouch(struct KeepState *keep) {
    if (keep->mEnabled) {
        keep->mTouchEnabled = TRUE;
        keep->mItemIconPending = FALSE;
        keep->mPrevItemIconVisible = FALSE;
    }
}

void HideKeepBackButton(struct KeepState *keep) {
    if (keep->mEnabled) {
        keep->mBackButtonVisible = FALSE;
    }
}

static inline s32 GetKeepTrickButtonState_inline(BOOL selected, BOOL teachable) {
    if (selected) {
        if (teachable) {
            return 2;
        }
        return 0;
    }
    return 0;
}

static inline BOOL IsPiano2DItemScene_inline(s32 scene) {
    BOOL isPiano = FALSE;

    switch (scene) {
        case 0xa:
            if (gFieldControl->mItemId == ITEM_KIND_PIANO) {
                isPiano = TRUE;
            }
            break;
    }
    return isPiano;
}

void UpdateKeepTrickButton(struct KeepState *keep) {
    BOOL onMain;
    s32 mainState;
    s32 subState;
    BOOL selected;
    BOOL teachable;
    struct Console *console;
    s32 scene;

    mainState = 0;
    subState = 0;
    onMain = keep->mTouchOnMain;
    if (IsKeepTrickButtonAllowed()) {
        selected = GetSelectedDogIndex() != -1;
        teachable = IsDogTrickTeachable();
        console = gConsole;
        if (console->mMode != CONSOLE_MODE_PARK_OR_NET_PLAY) {
            if (onMain) {
                if (selected) {
                    if (teachable) {
                        mainState = 2;
                    } else {
                        mainState = 0;
                    }
                } else {
                    mainState = 0;
                }
            } else {
                scene = console->mScene;
                if (scene != SCENE_HOME && !IsPiano2DItemScene_inline(scene)) {
                    subState = 0;
                } else {
                    subState = GetKeepTrickButtonState_inline(selected, teachable);
                }
            }
        }
    }
    switch (mainState) {
        case 0:
            SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x1e, FALSE);
            break;
        case 1:
            SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x1e, FALSE);
            break;
        case 2:
            SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x1e, TRUE);
            break;
        case 3:
            SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x1e, TRUE);
            break;
    }
    switch (subState) {
        case 0:
            SetCellVisible(CELL_LAYER_SUB_KEEP, 0x1e, FALSE);
            break;
        case 1:
            SetCellVisible(CELL_LAYER_SUB_KEEP, 0x1e, FALSE);
            break;
        case 2:
            SetCellVisible(CELL_LAYER_SUB_KEEP, 0x1e, TRUE);
            break;
        case 3:
            SetCellVisible(CELL_LAYER_SUB_KEEP, 0x1e, TRUE);
            break;
    }
    keep->mMainTrickButtonVisible = mainState;
    keep->mSubTrickButtonVisible = subState;
}

// With wireless search on, blinks the Keep's wireless cell for a while after a signal
void UpdateKeepWirelessCell(struct KeepState *keep) {
    BOOL subVisible;
    BOOL mainVisible;
    s32 cellTimer;
    s32 blinkTimer;
    struct OptionSettings settings;

    subVisible = FALSE;
    mainVisible = subVisible;
    CopyOwnerStatus(&settings);
    if (settings.mPictoChatSearch != 0) {
        if (IsPictoChatFound() || IsPictoChatTimerActive()) {
            if (!keep->mWirelessCellBlinking) {
                keep->mWirelessBlinkTimer = KEEP_WIRELESS_BLINK_FRAMES;
            }
            gWirelessCellTimer = KEEP_WIRELESS_CELL_FRAMES;
            if (GetWirelessSearch() == 1) {
                PlayPictoChatFoundSound();
            }
        }
        cellTimer = gWirelessCellTimer;
        if (cellTimer > 0) {
            gWirelessCellTimer = cellTimer - 1;
            keep->mWirelessCellBlinking = TRUE;
        } else {
            keep->mWirelessCellBlinking = FALSE;
        }
        subVisible = keep->mTouchOnMain;
        keep->mWirelessBlinkTimer = keep->mWirelessBlinkTimer - 1;
        mainVisible = !subVisible ? TRUE : FALSE;
        blinkTimer = keep->mWirelessBlinkTimer;
        if (blinkTimer < 0) {
            if (keep->mWirelessCellBlinking) {
                keep->mWirelessBlinkTimer = KEEP_WIRELESS_BLINK_FRAMES;
            } else {
                keep->mWirelessBlinkTimer = 0;
            }
            mainVisible = subVisible = FALSE;
        } else if (blinkTimer <= 0xf) {
            mainVisible = subVisible = FALSE;
        }
    }
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0x23, subVisible);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x23, mainVisible);
}

void PressKeepBackButton(s32 layer, struct KeepState *keep, s16 touchX, s16 touchY) {
    BOOL isVisible;
    s32 slideState;
    BOOL isBlocked;

    if (layer == 1) {
        slideState = keep->mMainBackSlide.mState;
    } else if (layer == 3) {
        slideState = keep->mSubBackSlide.mState;
    }
    isVisible = keep->mBackButtonVisible;
    if (!isVisible) {
        return;
    }
    if (slideState != SLIDE_STATE_IN) {
        return;
    }
    isBlocked = keep->mBackButtonBlocked;
    if (isBlocked) {
        return;
    }
    if (keep->mTouchEnabled) {
        if (keep->mUseAltBackButton) {
            PlayKeepAltBackSound();
        } else {
            PlayKeepBackSound();
        }
    }
    if (layer == 1) {
        if (PressButton(&keep->mMainBackButton, touchX, touchY)) {
            gConsole->mKeepPress = KEEP_PRESS_BACK;
        }
    } else if (layer == 3 && PressButton(&keep->mSubBackButton, touchX, touchY)) {
        gConsole->mKeepPress = KEEP_PRESS_BACK;
    }
    keep->mTouchEnabled = FALSE;
}

void UpdateKeepTouch(struct KeepState *keep) {
    s16 touchX;
    s16 touchY;
    BOOL otherHit;
    s32 subHit;
    BOOL isSubNotBack;
    s32 mainHit;
    BOOL isMainNotBack;

    otherHit = FALSE;
    gConsole->mKeepPress = KEEP_PRESS_NONE;
    if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
        return;
    }
    touchX = (s32) gTouchState.mX;
    touchY = (s32) gTouchState.mY;
    if (keep->mTouchOnMain) {
        mainHit = FindRectAtPoint(CELL_LAYER_MAIN_KEEP, touchX, touchY);
        isMainNotBack = otherHit;
        if (FindRectAtPoint(CELL_LAYER_MAIN_KEEP, touchX, touchY) != 0) {
            isMainNotBack = TRUE;
        }
        switch (mainHit) {
            case 0:
                PressKeepBackButton(1, keep, touchX, touchY);
                break;
            case 1:
                if (!keep->mOtherButtonsHidden && GetFieldItemState() != 0) {
                    if (keep->mItemIconVisible) {
                        PlayCommonSoundWrapper(COMMON_SOUND_KEEP_ITEM_ICON_SHOWN);
                    } else {
                        PlayCommonSoundWrapper(COMMON_SOUND_KEEP_ITEM_ICON_HIDDEN);
                    }
                    gConsole->mKeepPress = KEEP_PRESS_FIELD_ITEM;
                    gConsole->mKeepPressDone = KEEP_PRESS_FIELD_ITEM;
                }
                break;
            case 2:
                if (keep->mMainTrickButtonVisible && IsKeepTrickButtonAllowed() &&
                    PressButton(&keep->mTrickButton, touchX, touchY)) {
                    PlayCommonSoundWrapper(COMMON_SOUND_KEEP_TRICK_BUTTON);
                    gConsole->mTouchBlocked = TRUE;
                }
                break;
            case 3:
                if (!keep->mOtherButtonsHidden && PressButton(&keep->mMainItemButton, touchX, touchY)) {
                    PlayKeepItemButtonSound();
                    keep->mTouchEnabled = FALSE;
                    gConsole->mKeepPress = KEEP_PRESS_ITEM;
                }
                break;
            default:
                otherHit = TRUE;
                break;
        }
        if (!otherHit) {
            return;
        }
        if (!isMainNotBack) {
            return;
        }
        gConsole->mKeepPress = KEEP_PRESS_OUTSIDE;
        return;
    }
    subHit = FindRectAtPoint(CELL_LAYER_SUB_KEEP, touchX, touchY);
    isSubNotBack = FALSE;
    if (FindRectAtPoint(CELL_LAYER_SUB_KEEP, touchX, touchY) != 0) {
        isSubNotBack = TRUE;
    }
    switch (subHit) {
        case 0:
            PressKeepBackButton(3, keep, touchX, touchY);
            break;
        case 2:
            if (keep->mSubTrickButtonVisible && IsKeepTrickButtonAllowed() &&
                PressButton(&keep->mTrickButton, touchX, touchY)) {
                PlayCommonSoundWrapper(COMMON_SOUND_KEEP_TRICK_BUTTON);
                gConsole->mTouchBlocked = TRUE;
            }
            break;
        case 3:
            if (!keep->mOtherButtonsHidden && PressButton(&keep->mSubItemButton, touchX, touchY)) {
                PlayKeepItemButtonSound();
                keep->mTouchEnabled = FALSE;
                gConsole->mKeepPress = KEEP_PRESS_ITEM;
            }
            break;
        default:
            otherHit = TRUE;
            break;
    }
    if (!otherHit) {
        return;
    }
    if (!isSubNotBack) {
        return;
    }
    gConsole->mKeepPress = KEEP_PRESS_OUTSIDE;
}

void UpdateKeep(struct KeepState *keep) {
    keep->mTouchOnMain = (reg_GX_POWCNT & 0x8000) >> 15 == 0 ? TRUE : FALSE;
    if (keep->mTouchOnMain != keep->mPrevTouchOnMain) {
        keep->mPrevTouchOnMain = keep->mTouchOnMain;
        keep->mTouchOnMainChanged = TRUE;
    } else {
        keep->mTouchOnMainChanged = FALSE;
    }
    if (!keep->mEnabled) {
        return;
    }
    UpdateKeepCells(keep);
}

void UpdateKeepCells(struct KeepState *keep) {
    UpdateKeepItemCells(keep);
    UpdateKeepBackButton(keep);
    UpdateKeepTrickButton(keep);
    UpdateKeepWirelessCell(keep);
    if (keep->mTouchEnabled) {
        UpdateKeepTouch(keep);
    }
    ReportKeepPress(keep);
    UpdateSlide(&keep->mSubBackSlide, TRUE);
    UpdateSlide(&keep->mMainBackSlide, TRUE);
    UpdateSlide(&keep->mSubItemSlide, FALSE);
    UpdateSlide(&keep->mMainItemSlide, FALSE);
    if (!keep->mBlinkEnabled) {
        return;
    }
    *(s32 *) ((u8 *) keep + 0x21c) = keep->mBlinkFrames + 1;
    if (keep->mBlinkFrames >= 0x3c) {
        keep->mBlinkFrames = 0;
        PlayKeepBlinkSound();
    }
    if (keep->mBlinkFrames < 0x1e) {
        SetCellVisible(keep->mBlinkLayer, keep->mBlinkCell, TRUE);
        return;
    }
    SetCellVisible(keep->mBlinkLayer, keep->mBlinkCell, FALSE);
}

void SetKeepBlink(s32 blinkKind) {
    s32 cell;
    s32 layer;
    struct KeepState *keep;
    BOOL isBlinking;

    isBlinking = FALSE;
    keep = &gConsole->mKeep;
    keep->mBlinkKind = blinkKind;
    keep->mBlinkFrames = isBlinking;
    layer = 3;
    cell = 0xffff;
    if (blinkKind != KEEP_BLINK_SUB) {
        if (blinkKind == KEEP_BLINK_MAIN) {
            isBlinking = TRUE;
            layer = 1;
            cell = 0x24;
        }
    } else {
        isBlinking = TRUE;
        cell = 0x25;
    }
    keep->mBlinkEnabled = isBlinking;
    keep->mBlinkLayer = layer;
    keep->mBlinkCell = cell;
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0x24, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x24, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0x25, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x25, FALSE);
}

static inline s32 FindGlyphIndexForNthDraw(struct Font *font, u16 character) {
    s32 rangeIndex;
    s32 glyphCount;
    s32 low;
    s32 high;
    s32 middle;
    u16 tableBase;
    s32 glyphIndex;
    u16 *codeTable;

    glyphCount = 0;
    rangeIndex = 0;
    for (; rangeIndex < font->mRangeCount; rangeIndex++) {
        if (font->mCodeRanges[rangeIndex].mFirst <= character && character <= font->mCodeRanges[rangeIndex].mLast) {
            return glyphCount + character - font->mCodeRanges[rangeIndex].mFirst;
        }
        glyphCount += font->mCodeRanges[rangeIndex].mLast - font->mCodeRanges[rangeIndex].mFirst + 1;
    }
    tableBase = glyphCount;
    glyphIndex = font->mFallbackIndex;
    codeTable = font->mCodeTable;
    high = font->mCodeCount - 1;
    low = 0;
    while (low <= high) {
        middle = low + (high - low >> 1);
        if (codeTable[middle] > character) {
            high = middle - 1;
        } else if (codeTable[middle] < character) {
            low = middle + 1;
        } else {
            glyphIndex = tableBase + middle;
            break;
        }
    }
    return glyphIndex;
}

void DrawNthTextChar(struct Font *font, struct TextCanvas *canvas, struct TextAnchor posX, struct TextAnchor posY,
                     s32 charSpacing, s32 lineSpacing, u16 *text, s32 color, s32 charNumber) {
    u16 glyph;
    s32 lineX;
    s32 width;
    s32 lineWidth;
    s32 drawX;
    s32 drawY;
    s32 align;
    s32 height;

    width = ComputeTextBlockWidth(font, text, charSpacing);
    height = ComputeTextBlockHeight(font, text, lineSpacing);
    drawX = GetTextStartX(posX, width);
    drawY = GetTextStartY(posY, height);
    align = posX.mLineAlign;
    switch (align) {
        case TEXT_LINE_ALIGN_CENTER:
            drawX += (width + 1) / 2;
            break;
        case TEXT_LINE_ALIGN_END:
            drawX += width;
            break;
    }
    lineX = drawX;
    ComputeTextLineWidth(font, text, &lineWidth, charSpacing);
    switch (align) {
        case TEXT_LINE_ALIGN_CENTER:
            drawX -= (lineWidth + 1) / 2;
            break;
        case TEXT_LINE_ALIGN_END:
            drawX -= lineWidth;
            break;
    }
    for (; *text != 0; ++text) {
        charNumber--;
        if (*text == 0xa) {
            drawX = lineX;
            ComputeTextLineWidth(font, text + 1, &lineWidth, charSpacing);
            switch (align) {
                case TEXT_LINE_ALIGN_CENTER:
                    drawX = lineX - (lineWidth + 1) / 2;
                    break;
                case TEXT_LINE_ALIGN_END:
                    drawX = lineX - lineWidth;
                    break;
            }
            drawY += font->mCellHeight + lineSpacing;
        } else if (*text != 0xd) {
            glyph = FindGlyphIndexForNthDraw(font, *text);
            if (charNumber == 0) {
                DrawGlyph(font, canvas, drawX - font->mCharWidths[glyph].mLeftOffset, drawY, glyph, color);
            }
            drawX += charSpacing + font->mCharWidths[glyph].mWidth;
        }
    }
}
