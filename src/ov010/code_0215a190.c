#include "ov010/code_0215a190.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02067ef8.h"
#include "code_0206c768.h"
#include "code_02093e00.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02098c60.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "ov010/code_0215a0a0_ov010.h"
#include "ov010/code_0215b37c.h"

static inline void DrawSlotGraphUpperCurve(u16 *values, s32 start, s32 count, s32 spacing, s32 shift) {
    s32 i = start;
    s32 prevX;
    s32 prevY;
    s32 pointX;
    s32 pointY;

    prevX = shift < 0 ? 0 : shift * spacing;
    prevY = (-values[i] >> 9) + 0x61;
    for (; i < count + shift; i++) {
        pointX = (i + shift) * spacing;
        pointY = (-values[i] >> 9) + 0x61;
        if (prevX != pointX || prevY != pointY) {
            Vec3 delta;
            s32 drawX;
            s32 drawY;
            s32 length;
            s32 step;

            drawX = prevX << 12;
            drawY = prevY << 12;
            delta.x = (pointX << 12) - drawX;
            delta.y = (pointY << 12) - drawY;
            delta.z = 0;
            length = VEC_Mag(&delta);
            if (length > 0x1000) {
                step = 0;
                VEC_Normalize(&delta, &delta);
                for (; step < length; step += 0x1000) {
                    drawX += delta.x;
                    drawY += delta.y;
                    DrawSlotGraphPen(drawX >> 12, drawY >> 12, 0, delta.x > 0 ? 0 : 1, delta.y > 0 ? 0 : 1);
                }
            } else if (length != 0) {
                DrawSlotGraphPen(pointX, pointY, 0, delta.x > 0 ? 0 : 1, delta.y > 0 ? 0 : 1);
            }
        } else {
            DrawSlotGraphPen(pointX, pointY, 0, 1, 1);
            DrawSlotGraphPen(pointX, pointY, 0, 0, 0);
        }
        prevX = pointX;
        prevY = pointY;
    }
}

static inline void DrawSlotGraphLowerCurve(u16 *values, s32 start, s32 count, s32 spacing, s32 shift) {
    s32 i = start;
    s32 prevX;
    s32 prevY;
    s32 pointX;
    s32 pointY;

    prevX = shift < 0 ? 0 : shift * spacing;
    prevY = (values[i] >> 9) + 0x61;
    for (; i < count + shift; i++) {
        pointX = (i + shift) * spacing;
        pointY = (values[i] >> 9) + 0x61;
        if (prevX != pointX || prevY != pointY) {
            Vec3 delta;
            s32 drawX;
            s32 drawY;
            s32 length;
            s32 step;

            drawX = prevX << 12;
            drawY = prevY << 12;
            delta.x = (pointX << 12) - drawX;
            delta.y = (pointY << 12) - drawY;
            delta.z = 0;
            length = VEC_Mag(&delta);
            if (length > 0x1000) {
                step = 0;
                VEC_Normalize(&delta, &delta);
                for (; step < length; step += 0x1000) {
                    drawX += delta.x;
                    drawY += delta.y;
                    DrawSlotGraphPen(drawX >> 12, drawY >> 12, 0, delta.x > 0 ? 0 : 1, delta.y > 0 ? 0 : 1);
                }
            } else if (length != 0) {
                DrawSlotGraphPen(pointX, pointY, 0, delta.x > 0 ? 0 : 1, delta.y > 0 ? 0 : 1);
            }
        } else {
            DrawSlotGraphPen(pointX, pointY, 0, 1, 1);
            DrawSlotGraphPen(pointX, pointY, 0, 0, 0);
        }
        prevX = pointX;
        prevY = pointY;
    }
}

void UpdateSlotGraphScreen(void) {
    s32 i;

    MI_DmaFill32(3, gSlotGraphView->mPixels, 0x11111111, 0x6000);
    if ((u16) (gKeyState.mDown & 0x400) != 0) {
        if ((u16) (gKeyState.mPressed & 0x100) != 0) {
            if (gSlotGraphView->mMicRunning == 0) {
                StartMicRecording();
                gSlotGraphView->mMicRunning = 1;
                gSlotGraphView->mMicMode = 1;
            }
        } else if ((u16) (gKeyState.mReleased & 0x100) != 0) {
            if (gSlotGraphView->mMicRunning != 0) {
                StopMicRecording(gSlotGraphView->mSelectedSlot);
                gSlotGraphView->mSlotUpper[gSlotGraphView->mSelectedSlot] =
                    GetEntryUpperEnvelope(gSlotGraphView->mSelectedSlot, 0);
                gSlotGraphView->mSlotLower[gSlotGraphView->mSelectedSlot] =
                    GetEntryLowerEnvelope(gSlotGraphView->mSelectedSlot, 0);
                gSlotGraphView->mMicRunning = 0;
                gSlotGraphView->mMicMode = 0;
            }
        }
    } else {
        if ((u16) (gKeyState.mPressed & 0x100) != 0) {
            if (gSlotGraphView->mMicRunning == 0) {
                StartMicListening();
                gSlotGraphView->mMicRunning = 1;
                gSlotGraphView->mMicMode = 2;
            } else {
                StopMicListening();
                gSlotGraphView->mMicRunning = 0;
                gSlotGraphView->mMicMode = 0;
            }
        }
        if (gSlotGraphView->mMicMode == 2) {
            i = gMicRecognizer != 0 ? gMicRecognizer->mLastResult : -1;
            if (i >= 0 && i < 20) {
                gSlotGraphView->mSelectedSlot = i;
            }
        }
    }
    if ((u16) (gKeyState.mPressed & 0x40) != 0) {
        gSlotGraphView->mSelectedSlot = (gSlotGraphView->mSelectedSlot + 1) % 20;
        gSlotGraphView->mVariant = 0;
    }
    if ((u16) (gKeyState.mPressed & 0x80) != 0) {
        gSlotGraphView->mSelectedSlot--;
        if (gSlotGraphView->mSelectedSlot < 0) {
            gSlotGraphView->mSelectedSlot += 20;
        }
        gSlotGraphView->mVariant = 0;
    }
    if ((u16) (gKeyState.mPressed & 0x200) != 0) {
        gSlotGraphView->mVariant = (gSlotGraphView->mVariant + 1) % GetEntryPatternCount();
        gSlotGraphView->mSlotUpper[gSlotGraphView->mSelectedSlot] =
            GetEntryUpperEnvelope(gSlotGraphView->mSelectedSlot, gSlotGraphView->mVariant);
        gSlotGraphView->mSlotLower[gSlotGraphView->mSelectedSlot] =
            GetEntryLowerEnvelope(gSlotGraphView->mSelectedSlot, gSlotGraphView->mVariant);
    }
    if ((u16) (gKeyState.mPressed & 0x10) != 0) {
        if (gSlotGraphView->mCurrentShift < gSlotGraphView->mPointCount) {
            gSlotGraphView->mCurrentShift++;
        }
    }
    if ((u16) (gKeyState.mPressed & 0x20) != 0) {
        if (gSlotGraphView->mCurrentShift > -gSlotGraphView->mPointCount) {
            gSlotGraphView->mCurrentShift--;
        }
    }
    if ((u16) (gKeyState.mPressed & 0x800) != 0) {
        gSlotGraphView->mCurrentShift = 0;
        if ((u16) (gKeyState.mDown & 0x200) != 0 && EraseFirstDogVoiceEntry(gSlotGraphView->mSelectedSlot) != 0) {
            gSlotGraphView->mVariant = 0;
            gSlotGraphView->mSlotUpper[gSlotGraphView->mSelectedSlot] =
                GetEntryUpperEnvelope(gSlotGraphView->mSelectedSlot, 0);
            gSlotGraphView->mSlotLower[gSlotGraphView->mSelectedSlot] =
                GetEntryLowerEnvelope(gSlotGraphView->mSelectedSlot, 0);
        }
    }
    if ((u16) (gKeyState.mPressed & 1) != 0) {
        gSlotGraphView->mShowSlotCurves = gSlotGraphView->mShowSlotCurves == 0;
    }
    if ((u16) (gKeyState.mPressed & 2) != 0) {
        gSlotGraphView->mShowCurrentCurves = gSlotGraphView->mShowCurrentCurves == 0;
    }
    if ((u16) (gKeyState.mPressed & 4) != 0) {
        NopVoiceSlot(gSlotGraphView->mSelectedSlot);
    }
    gSlotGraphView->mCurrentUpper = GetInputUpperEnvelope();
    gSlotGraphView->mCurrentLower = GetInputLowerEnvelope();
    for (i = 0; i < 20; i++) {
        gSlotGraphView->mSliceCounts[i] = GetEnvelopeSliceCount();
    }
    gSlotGraphView->mUnk_00[0] = 0;
    gSlotGraphView->mUnk_04 = 0x5f;
    gSlotGraphView->mColor = 3;
    for (i = 0; i < 256; i++) {
        DrawSlotGraphPen(i, 0x5f, 0, 0, 0);
    }
    gSlotGraphView->mColor = 2;
    if (gSlotGraphView->mShowSlotCurves != 0) {
        gSlotGraphView->mPenExtraWidth = 2;
        gSlotGraphView->mPenExtraHeight = 2;
        DrawSlotGraphUpperCurve(gSlotGraphView->mSlotUpper[gSlotGraphView->mSelectedSlot], 0,
                                gSlotGraphView->mPointCount, gSlotGraphView->mPointSpacing, 0);
        DrawSlotGraphLowerCurve(gSlotGraphView->mSlotLower[gSlotGraphView->mSelectedSlot], 0,
                                gSlotGraphView->mPointCount, gSlotGraphView->mPointSpacing, 0);
    }
    gSlotGraphView->mPenExtraWidth = 1;
    gSlotGraphView->mPenExtraHeight = 1;
    if (gSlotGraphView->mShowCurrentCurves != 0) {
        gSlotGraphView->mColor = 5;
        if (gSlotGraphView->mCurrentShift >= 0) {
            DrawSlotGraphUpperCurve(gSlotGraphView->mCurrentUpper, 0, gSlotGraphView->mPointCount,
                                    gSlotGraphView->mPointSpacing, gSlotGraphView->mCurrentShift);
        } else {
            DrawSlotGraphUpperCurve(gSlotGraphView->mCurrentUpper, -gSlotGraphView->mCurrentShift,
                                    gSlotGraphView->mPointCount, gSlotGraphView->mPointSpacing,
                                    gSlotGraphView->mCurrentShift);
        }
        if (gSlotGraphView->mCurrentShift >= 0) {
            DrawSlotGraphLowerCurve(gSlotGraphView->mCurrentLower, 0, gSlotGraphView->mPointCount,
                                    gSlotGraphView->mPointSpacing, gSlotGraphView->mCurrentShift);
        } else {
            DrawSlotGraphLowerCurve(gSlotGraphView->mCurrentLower, -gSlotGraphView->mCurrentShift,
                                    gSlotGraphView->mPointCount, gSlotGraphView->mPointSpacing,
                                    gSlotGraphView->mCurrentShift);
        }
    }
    gSlotGraphView->mColor = 2;
}
