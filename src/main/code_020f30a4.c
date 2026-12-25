#include "main/code_020f30a4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_02085e88.h"
#include "code_020861e0.h"
#include "main/code_020cd01c.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "code_020c0ec0.h"
#include "main/code_020cad58.h"
#include "main/code_020ce6d0.h"
#include "main/code_020dbb00.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_02102570.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "registers.h"
#include "wide_string_functions.h"

s16 data_02159ebc;

void EnableKeepTouch(struct KeepState *keep) {
    if (keep->mEnabled != 0) {
        keep->mTouchEnabled = 1;
        keep->mItemIconPending = 0;
        keep->mPrevItemIconVisible = 0;
    }
}

void HideKeepBackButton(struct KeepState *keep) {
    if (keep->mEnabled != 0) {
        keep->mBackButtonVisible = 0;
    }
}

static inline s32 func_020f3abc_inline(s32 a0, s32 a1) {
    if (a0 != 0) {
        if (a1 != 0) {
            return 2;
        }
        return 0;
    }
    return 0;
}

static inline s32 func_020f3abc_inline2(s32 a0) {
    s32 v1 = 0;

    switch (a0) {
        case 0xa:
            if (data_02159e94->mUnk_7c == 0x4f) {
                v1 = 1;
            }
            break;
    }
    return v1;
}

void func_020f3abc(struct KeepState *a0) {
    s32 v3;
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    struct Console *v6;
    s32 v7;

    v1 = 0;
    v2 = 0;
    v3 = a0->mTouchOnMain;
    if (func_020eefc0() != 0) {
        v4 = GetSelectedDogIndex() != -1;
        v5 = func_02044878();
        v6 = gConsole;
        if (v6->mMode != 4) {
            if (v3 != 0) {
                if (v4 != 0) {
                    if (v5 != 0) {
                        v1 = 2;
                    } else {
                        v1 = 0;
                    }
                } else {
                    v1 = 0;
                }
            } else {
                v7 = v6->mScene;
                if (v7 != 3 && func_020f3abc_inline2(v7) == 0) {
                    v2 = 0;
                } else {
                    v2 = func_020f3abc_inline(v4, v5);
                }
            }
        }
    }
    switch (v1) {
        case 0:
            SetCellVisible(1, 0x1e, 0);
            break;
        case 1:
            SetCellVisible(1, 0x1e, 0);
            break;
        case 2:
            SetCellVisible(1, 0x1e, 1);
            break;
        case 3:
            SetCellVisible(1, 0x1e, 1);
            break;
    }
    switch (v2) {
        case 0:
            SetCellVisible(3, 0x1e, 0);
            break;
        case 1:
            SetCellVisible(3, 0x1e, 0);
            break;
        case 2:
            SetCellVisible(3, 0x1e, 1);
            break;
        case 3:
            SetCellVisible(3, 0x1e, 1);
            break;
    }
    a0->mUnk_5c = v1;
    a0->mUnk_60 = v2;
}

void func_020f39a4(struct KeepState *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct OptionSettings b0;

    v1 = 0;
    v2 = v1;
    CopyOwnerStatus(&b0);
    if (b0.mUnk_28 != 0) {
        if (func_020c0e08() != 0 || func_020c186c() != 0) {
            if (a0->mUnk_48 == 0) {
                a0->mUnk_4c = 0x78;
            }
            data_02159ebc = 0x258;
            if (GetWirelessSearch() == 1) {
                func_020f4e30();
            }
        }
        v3 = data_02159ebc;
        if (v3 > 0) {
            data_02159ebc = v3 - 1;
            a0->mUnk_48 = 1;
        } else {
            a0->mUnk_48 = 0;
        }
        v1 = a0->mTouchOnMain;
        a0->mUnk_4c = a0->mUnk_4c - 1;
        v2 = v1 == 0 ? 1 : 0;
        v4 = a0->mUnk_4c;
        if (v4 < 0) {
            if (a0->mUnk_48 != 0) {
                a0->mUnk_4c = 0x78;
            } else {
                a0->mUnk_4c = 0;
            }
            v2 = v1 = 0;
        } else if (v4 <= 0xf) {
            v2 = v1 = 0;
        }
    }
    SetCellVisible(3, 0x23, v1);
    SetCellVisible(1, 0x23, v2);
}

void PressKeepBackButton(s32 layout, struct KeepState *keep, s16 touchX, s16 touchY) {
    s32 isVisible;
    s32 slideState;
    s32 isBlocked;

    if (layout == 1) {
        slideState = keep->mMainBackSlide.mState;
    } else if (layout == 3) {
        slideState = keep->mSubBackSlide.mState;
    }
    isVisible = keep->mBackButtonVisible;
    if (isVisible == 0) {
        return;
    }
    if (slideState != SLIDE_STATE_IN) {
        return;
    }
    isBlocked = keep->mBackButtonBlocked;
    if (isBlocked != 0) {
        return;
    }
    if (keep->mTouchEnabled != 0) {
        if (keep->mUseAltBackButton != 0) {
            func_020f4dc0();
        } else {
            func_020f4dd0();
        }
    }
    if (layout == 1) {
        if (PressButton(&keep->mMainBackButton, touchX, touchY) != 0) {
            gConsole->mKeepPress = 1;
        }
    } else if (layout == 3 && PressButton(&keep->mSubBackButton, touchX, touchY) != 0) {
        gConsole->mKeepPress = 1;
    }
    keep->mTouchEnabled = 0;
}

void UpdateKeepTouch(struct KeepState *keep) {
    s16 touchX;
    s16 touchY;
    s32 otherHit;
    s32 subHit;
    s32 isSubNotBack;
    s32 mainHit;
    s32 isMainNotBack;

    otherHit = 0;
    gConsole->mKeepPress = otherHit;
    if ((gTouchState.mFlags & 2) == 0) {
        return;
    }
    touchX = (s32) gTouchState.mX;
    touchY = (s32) gTouchState.mY;
    if (keep->mTouchOnMain != 0) {
        mainHit = FindRectAtPoint(1, touchX, touchY);
        isMainNotBack = otherHit;
        if (FindRectAtPoint(1, touchX, touchY) != 0) {
            isMainNotBack = 1;
        }
        switch (mainHit) {
            case 0:
                PressKeepBackButton(1, keep, touchX, touchY);
                break;
            case 1:
                if (keep->mOtherButtonsHidden == 0 && GetFieldItemState() != 0) {
                    if (keep->mItemIconVisible != 0) {
                        func_020f4f64(0x23);
                    } else {
                        func_020f4f64(0x24);
                    }
                    gConsole->mKeepPress = 2;
                    gConsole->mKeepPressDone = 2;
                }
                break;
            case 2:
                if (keep->mUnk_5c != 0 && func_020eefc0() != 0 && PressButton(&keep->mUnk_15c, touchX, touchY) != 0) {
                    func_020f4f64(0x29);
                    gConsole->mTouchBlocked = 1;
                }
                break;
            case 3:
                if (keep->mOtherButtonsHidden == 0 && PressButton(&keep->mUnk_120, touchX, touchY) != 0) {
                    func_020f4d90();
                    keep->mTouchEnabled = 0;
                    gConsole->mKeepPress = 4;
                }
                break;
            default:
                otherHit = 1;
                break;
        }
        if (otherHit == 0) {
            return;
        }
        if (isMainNotBack == 0) {
            return;
        }
        gConsole->mKeepPress = 5;
        return;
    }
    subHit = FindRectAtPoint(3, touchX, touchY);
    isSubNotBack = 0;
    if (FindRectAtPoint(3, touchX, touchY) != 0) {
        isSubNotBack = 1;
    }
    switch (subHit) {
        case 0:
            PressKeepBackButton(3, keep, touchX, touchY);
            break;
        case 2:
            if (keep->mUnk_60 != 0 && func_020eefc0() != 0 && PressButton(&keep->mUnk_15c, touchX, touchY) != 0) {
                func_020f4f64(0x29);
                gConsole->mTouchBlocked = 1;
            }
            break;
        case 3:
            if (keep->mOtherButtonsHidden == 0 && PressButton(&keep->mUnk_e4, touchX, touchY) != 0) {
                func_020f4d90();
                keep->mTouchEnabled = 0;
                gConsole->mKeepPress = 4;
            }
            break;
        default:
            otherHit = 1;
            break;
    }
    if (otherHit == 0) {
        return;
    }
    if (isSubNotBack == 0) {
        return;
    }
    gConsole->mKeepPress = 5;
}

void UpdateKeep(struct KeepState *keepArg) {

    keepArg->mTouchOnMain = (reg_GX_POWCNT & 0x8000) >> 15 == 0 ? 1 : 0;
    if (keepArg->mTouchOnMain != keepArg->mPrevTouchOnMain) {
        keepArg->mPrevTouchOnMain = keepArg->mTouchOnMain;
        keepArg->mTouchOnMainChanged = 1;
    } else {
        keepArg->mTouchOnMainChanged = 0;
    }
    if (keepArg->mEnabled == 0) {
        return;
    }
    UpdateKeepCells(keepArg);
}

void UpdateKeepCells(struct KeepState *keep) {
    func_020f45a8(keep);
    UpdateKeepBackButton(keep);
    func_020f3abc(keep);
    func_020f39a4(keep);
    if (keep->mTouchEnabled != 0) {
        UpdateKeepTouch(keep);
    }
    ReportKeepPress(keep);
    UpdateSlide(&keep->mSubBackSlide, 1);
    UpdateSlide(&keep->mMainBackSlide, 1);
    UpdateSlide(&keep->mUnk_1d8, 0);
    UpdateSlide(&keep->mUnk_1f8, 0);
    if (keep->mBlinkEnabled == 0) {
        return;
    }
    *(s32 *) ((u8 *) keep + 0x21c) = keep->mBlinkFrames + 1;
    if (keep->mBlinkFrames >= 0x3c) {
        keep->mBlinkFrames = 0;
        PlayKeepBlinkSound();
    }
    if (keep->mBlinkFrames < 0x1e) {
        SetCellVisible(keep->mBlinkLayer, keep->mBlinkCell, 1);
        return;
    }
    SetCellVisible(keep->mBlinkLayer, keep->mBlinkCell, 0);
}

void SetKeepBlink(s32 blinkKind) {
    s32 cell;
    s32 layout;
    struct KeepState *keep;
    s32 isBlinking;

    isBlinking = 0;
    keep = &gConsole->mKeep;
    keep->mBlinkKind = blinkKind;
    keep->mBlinkFrames = isBlinking;
    layout = 3;
    cell = 0xffff;
    if (blinkKind != 1) {
        if (blinkKind == 2) {
            isBlinking = 1;
            layout = 1;
            cell = 0x24;
        }
    } else {
        isBlinking = 1;
        cell = 0x25;
    }
    keep->mBlinkEnabled = isBlinking;
    keep->mBlinkLayer = layout;
    keep->mBlinkCell = cell;
    SetCellVisible(3, 0x24, 0);
    SetCellVisible(1, 0x24, 0);
    SetCellVisible(3, 0x25, 0);
    SetCellVisible(1, 0x25, 0);
}

static inline s32 FindGlyphIndexForNthDraw(struct Font *a0, u16 a1) {
    s32 v2;
    s32 v1;
    s32 v4;
    s32 v3;
    s32 v5;
    u16 v6;
    s32 v7;
    u16 *v8;

    v1 = 0;
    v2 = 0;
    for (; v2 < a0->mRangeCount; v2++) {
        if (a0->mCodeRanges[v2].mFirst <= a1 && a1 <= a0->mCodeRanges[v2].mLast) {
            return v1 + a1 - a0->mCodeRanges[v2].mFirst;
        }
        v1 += a0->mCodeRanges[v2].mLast - a0->mCodeRanges[v2].mFirst + 1;
    }
    v6 = v1;
    v7 = a0->mFallbackIndex;
    v8 = a0->mCodeTable;
    v3 = a0->mCodeCount - 1;
    v4 = 0;
    while (v4 <= v3) {
        v5 = v4 + (v3 - v4 >> 1);
        if (v8[v5] > a1) {
            v3 = v5 - 1;
        } else if (v8[v5] < a1) {
            v4 = v5 + 1;
        } else {
            v7 = v6 + v5;
            break;
        }
    }
    return v7;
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
        case 1:
            drawX += (width + 1) / 2;
            break;
        case 2:
            drawX += width;
            break;
    }
    lineX = drawX;
    ComputeTextLineWidth(font, text, &lineWidth, charSpacing);
    switch (align) {
        case 1:
            drawX -= (lineWidth + 1) / 2;
            break;
        case 2:
            drawX -= lineWidth;
            break;
    }
    for (; *text != 0; ++text) {
        charNumber--;
        if (*text == 0xa) {
            drawX = lineX;
            ComputeTextLineWidth(font, text + 1, &lineWidth, charSpacing);
            switch (align) {
                case 1:
                    drawX = lineX - (lineWidth + 1) / 2;
                    break;
                case 2:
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
