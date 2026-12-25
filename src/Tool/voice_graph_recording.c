#include "Tool/voice_graph_recording.h"
#include "vector_length_and_normalize.h"
#include "dma_word_fill_copy.h"
#include "Trick/voice_recognizer.h"
#include "Trick/voice_recognize_thread.h"
#include "Input/mic_and_key_input.h"
#include "Tool/voice_graph_screen.h"
#include "Tool/voice_graph_canvas.h"
#include "Input/key_state_and_streams.h"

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

            drawX = TO_FIXED12(prevX);
            drawY = TO_FIXED12(prevY);
            delta.x = TO_FIXED12(pointX) - drawX;
            delta.y = TO_FIXED12(pointY) - drawY;
            delta.z = 0;
            length = VEC_Mag(&delta);
            if (length > 0x1000) {
                step = 0;
                VEC_Normalize(&delta, &delta);
                for (; step < length; step += 0x1000) {
                    drawX += delta.x;
                    drawY += delta.y;
                    DrawSlotGraphPen(FROM_FIXED12(drawX), FROM_FIXED12(drawY), 0, delta.x > 0 ? FALSE : TRUE,
                                     delta.y > 0 ? FALSE : TRUE);
                }
            } else if (length != 0) {
                DrawSlotGraphPen(pointX, pointY, 0, delta.x > 0 ? FALSE : TRUE, delta.y > 0 ? FALSE : TRUE);
            }
        } else {
            DrawSlotGraphPen(pointX, pointY, 0, TRUE, TRUE);
            DrawSlotGraphPen(pointX, pointY, 0, FALSE, FALSE);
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

            drawX = TO_FIXED12(prevX);
            drawY = TO_FIXED12(prevY);
            delta.x = TO_FIXED12(pointX) - drawX;
            delta.y = TO_FIXED12(pointY) - drawY;
            delta.z = 0;
            length = VEC_Mag(&delta);
            if (length > 0x1000) {
                step = 0;
                VEC_Normalize(&delta, &delta);
                for (; step < length; step += 0x1000) {
                    drawX += delta.x;
                    drawY += delta.y;
                    DrawSlotGraphPen(FROM_FIXED12(drawX), FROM_FIXED12(drawY), 0, delta.x > 0 ? FALSE : TRUE,
                                     delta.y > 0 ? FALSE : TRUE);
                }
            } else if (length != 0) {
                DrawSlotGraphPen(pointX, pointY, 0, delta.x > 0 ? FALSE : TRUE, delta.y > 0 ? FALSE : TRUE);
            }
        } else {
            DrawSlotGraphPen(pointX, pointY, 0, TRUE, TRUE);
            DrawSlotGraphPen(pointX, pointY, 0, FALSE, FALSE);
        }
        prevX = pointX;
        prevY = pointY;
    }
}

void UpdateSlotGraphScreen(void) {
    s32 i;

    MI_DmaFill32(3, gSlotGraphView->mPixels, 0x11111111, sizeof(gSlotGraphView->mPixels));
    if ((u16) (gKeyState.mDown & KEY_X) != 0) {
        if ((u16) (gKeyState.mPressed & KEY_R) != 0) {
            if (!gSlotGraphView->mMicRunning) {
                StartMicRecording();
                gSlotGraphView->mMicRunning = TRUE;
                gSlotGraphView->mMicMode = SLOT_GRAPH_MIC_RECORD;
            }
        } else if ((u16) (gKeyState.mReleased & 0x100) != 0) {
            if (gSlotGraphView->mMicRunning) {
                StopMicRecording(gSlotGraphView->mSelectedSlot);
                gSlotGraphView->mSlotUpper[gSlotGraphView->mSelectedSlot] =
                    GetEntryUpperEnvelope(gSlotGraphView->mSelectedSlot, 0);
                gSlotGraphView->mSlotLower[gSlotGraphView->mSelectedSlot] =
                    GetEntryLowerEnvelope(gSlotGraphView->mSelectedSlot, 0);
                gSlotGraphView->mMicRunning = FALSE;
                gSlotGraphView->mMicMode = SLOT_GRAPH_MIC_IDLE;
            }
        }
    } else {
        if ((u16) (gKeyState.mPressed & KEY_R) != 0) {
            if (!gSlotGraphView->mMicRunning) {
                StartMicListening();
                gSlotGraphView->mMicRunning = TRUE;
                gSlotGraphView->mMicMode = SLOT_GRAPH_MIC_LISTEN;
            } else {
                StopMicListening();
                gSlotGraphView->mMicRunning = FALSE;
                gSlotGraphView->mMicMode = SLOT_GRAPH_MIC_IDLE;
            }
        }
        if (gSlotGraphView->mMicMode == SLOT_GRAPH_MIC_LISTEN) {
            i = gMicRecognizer != NULL ? gMicRecognizer->mLastResult : -1;
            if (i >= 0 && i < SLOT_GRAPH_SLOT_COUNT) {
                gSlotGraphView->mSelectedSlot = i;
            }
        }
    }
    if ((u16) (gKeyState.mPressed & KEY_UP) != 0) {
        gSlotGraphView->mSelectedSlot = (gSlotGraphView->mSelectedSlot + 1) % SLOT_GRAPH_SLOT_COUNT;
        gSlotGraphView->mVariant = 0;
    }
    if ((u16) (gKeyState.mPressed & KEY_DOWN) != 0) {
        gSlotGraphView->mSelectedSlot--;
        if (gSlotGraphView->mSelectedSlot < 0) {
            gSlotGraphView->mSelectedSlot += SLOT_GRAPH_SLOT_COUNT;
        }
        gSlotGraphView->mVariant = 0;
    }
    if ((u16) (gKeyState.mPressed & KEY_L) != 0) {
        gSlotGraphView->mVariant = (gSlotGraphView->mVariant + 1) % GetEntryPatternCount();
        gSlotGraphView->mSlotUpper[gSlotGraphView->mSelectedSlot] =
            GetEntryUpperEnvelope(gSlotGraphView->mSelectedSlot, gSlotGraphView->mVariant);
        gSlotGraphView->mSlotLower[gSlotGraphView->mSelectedSlot] =
            GetEntryLowerEnvelope(gSlotGraphView->mSelectedSlot, gSlotGraphView->mVariant);
    }
    if ((u16) (gKeyState.mPressed & KEY_RIGHT) != 0) {
        if (gSlotGraphView->mCurrentShift < gSlotGraphView->mPointCount) {
            gSlotGraphView->mCurrentShift++;
        }
    }
    if ((u16) (gKeyState.mPressed & KEY_LEFT) != 0) {
        if (gSlotGraphView->mCurrentShift > -gSlotGraphView->mPointCount) {
            gSlotGraphView->mCurrentShift--;
        }
    }
    if ((u16) (gKeyState.mPressed & KEY_Y) != 0) {
        gSlotGraphView->mCurrentShift = 0;
        if ((u16) (gKeyState.mDown & KEY_L) != 0 && EraseFirstDogVoiceEntry(gSlotGraphView->mSelectedSlot)) {
            gSlotGraphView->mVariant = 0;
            gSlotGraphView->mSlotUpper[gSlotGraphView->mSelectedSlot] =
                GetEntryUpperEnvelope(gSlotGraphView->mSelectedSlot, 0);
            gSlotGraphView->mSlotLower[gSlotGraphView->mSelectedSlot] =
                GetEntryLowerEnvelope(gSlotGraphView->mSelectedSlot, 0);
        }
    }
    if ((u16) (gKeyState.mPressed & KEY_A) != 0) {
        gSlotGraphView->mShowSlotCurves = gSlotGraphView->mShowSlotCurves == FALSE;
    }
    if ((u16) (gKeyState.mPressed & KEY_B) != 0) {
        gSlotGraphView->mShowCurrentCurves = gSlotGraphView->mShowCurrentCurves == FALSE;
    }
    if ((u16) (gKeyState.mPressed & KEY_SELECT) != 0) {
        NopVoiceSlot(gSlotGraphView->mSelectedSlot);
    }
    gSlotGraphView->mCurrentUpper = GetInputUpperEnvelope();
    gSlotGraphView->mCurrentLower = GetInputLowerEnvelope();
    for (i = 0; i < SLOT_GRAPH_SLOT_COUNT; i++) {
        gSlotGraphView->mSliceCounts[i] = GetEnvelopeSliceCount();
    }
    gSlotGraphView->mPenX[0] = 0;
    gSlotGraphView->mPenY = 0x5f;
    gSlotGraphView->mColor = 3;
    for (i = 0; i < 256; i++) {
        DrawSlotGraphPen(i, 0x5f, 0, FALSE, FALSE);
    }
    gSlotGraphView->mColor = 2;
    if (gSlotGraphView->mShowSlotCurves) {
        gSlotGraphView->mPenExtraWidth = 2;
        gSlotGraphView->mPenExtraHeight = 2;
        DrawSlotGraphUpperCurve(gSlotGraphView->mSlotUpper[gSlotGraphView->mSelectedSlot], 0,
                                gSlotGraphView->mPointCount, gSlotGraphView->mPointSpacing, 0);
        DrawSlotGraphLowerCurve(gSlotGraphView->mSlotLower[gSlotGraphView->mSelectedSlot], 0,
                                gSlotGraphView->mPointCount, gSlotGraphView->mPointSpacing, 0);
    }
    gSlotGraphView->mPenExtraWidth = 1;
    gSlotGraphView->mPenExtraHeight = 1;
    if (gSlotGraphView->mShowCurrentCurves) {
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
