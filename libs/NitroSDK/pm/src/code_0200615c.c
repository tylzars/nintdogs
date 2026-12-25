#include "code_0200615c.h"
#include "console_type_detection.h"
#include "registers.h"
#include "linked_list_add_remove_and_walk.h"

#define INPUT_REPEAT_DELAY_FRAMES 0x14
#define INPUT_REPEAT_INTERVAL_FRAMES 8

#define KEY_REPEAT_STATE_IDLE 0
#define KEY_REPEAT_STATE_DELAY 1
#define KEY_REPEAT_STATE_REPEATING 2

struct KeyState gKeyState;

struct KeyStream gKeyStream;

void ClearListLink(struct NNSFndLink *link) {
    link->mPrevObject = NULL;
    link->mNextObject = NULL;
}

void UpdateKeyState(s32 keys, struct KeyState *keyState) {
    s32 repeatState;

    if (keyState->mRecording != 0) {
        WriteKeyBitsToStream(keys);
    }
    keyState->mPressed = keys & (keys ^ keyState->mDown);
    keyState->mReleased = (keys ^ 0xffff) & (keys ^ keyState->mDown);
    keyState->mDown = keys;
    keyState->mRepeat = 0;
    repeatState = keyState->mRepeatState;
    switch (repeatState) {
        default:
            return;
        case KEY_REPEAT_STATE_IDLE:
            if ((keys & keyState->mRepeatMask) == 0) {
                return;
            }
            keyState->mRepeatState = KEY_REPEAT_STATE_DELAY;
            keyState->mRepeatFrames = 0;
            keyState->mRepeat = keys & keyState->mRepeatMask;
            return;
        case KEY_REPEAT_STATE_DELAY:
            if ((keys & keyState->mRepeatMask) != 0) {
                keyState->mRepeatFrames++;
                if (keyState->mRepeatFrames < keyState->mRepeatDelay) {
                    return;
                }
                keyState->mRepeatState = KEY_REPEAT_STATE_REPEATING;
                keyState->mRepeatFrames = 0;
                keyState->mRepeat = keys & keyState->mRepeatMask;
            } else {
                keyState->mRepeatState = KEY_REPEAT_STATE_IDLE;
            }
            return;
        case KEY_REPEAT_STATE_REPEATING:
            if ((keys & keyState->mRepeatMask) != 0) {
                keyState->mRepeatFrames++;
                if (keyState->mRepeatFrames >= keyState->mRepeatInterval) {
                    keyState->mRepeatFrames = 0;
                    keyState->mRepeat = keys & keyState->mRepeatMask;
                }
            } else {
                keyState->mRepeatState = KEY_REPEAT_STATE_IDLE;
            }
            return;
    }
}

void ResetKeyState(void) {
    gKeyState.mPressed = 0;
    gKeyState.mDown = 0;
    gKeyState.mReleased = 0;
    gKeyState.mRepeat = 0;
    gKeyState.mRepeatState = KEY_REPEAT_STATE_IDLE;
    gKeyState.mRepeatFrames = 0;
    gKeyState.mRepeatMask = 0;
    gKeyState.mRepeatDelay = INPUT_REPEAT_DELAY_FRAMES;
    gKeyState.mRepeatInterval = INPUT_REPEAT_INTERVAL_FRAMES;
    gKeyState.mUnk_12 = 0;
    gKeyState.mUnk_14 = 0;
    gKeyState.mUnk_18 = 0;
    gKeyState.mUnk_1c = 0;
    gKeyState.mRecording = 0;
    gKeyState.mReplaying = 0;
}

void ReadKeysIntoKeyState(void) {
    s32 keys;

    if (gKeyState.mReplaying != 0) {
        keys = ReadKeyBitsFromStream();
    } else {
        keys = (u16) (((reg_PAD_KEYINPUT | SYSTEM_WORK_PTR->mButtonXY) ^ 0x2fff) & 0x2fff);
    }
    UpdateKeyState(keys, &gKeyState);
}

void SetKeyRepeat(s32 mask, s32 delay, s32 interval) {
    gKeyState.mRepeatMask = mask;
    gKeyState.mRepeatDelay = delay;
    gKeyState.mRepeatInterval = interval;
}

// Moves the stream position, kept inside the buffer on whole entries.
void SeekKeyStream(s32 count, s32 origin) {
    u32 newPosition;
    u32 elementSize;
    u32 start;
    u32 end;

    elementSize = gKeyStream.mElementSize;
    switch (origin) {
        default:
            if (origin == KEY_STREAM_SEEK_HIGHEST_WRITTEN) {
                newPosition = gKeyStream.mHighestWritten - count * elementSize;
            }
            break;
        case KEY_STREAM_SEEK_START:
            newPosition = count * elementSize + gKeyStream.mStart;
            break;
        case KEY_STREAM_SEEK_CURRENT:
            newPosition = count * elementSize + gKeyStream.mPosition;
            break;
    }
    start = gKeyStream.mStart;
    if (newPosition < start) {
        newPosition = start;
    }
    end = gKeyStream.mEnd;
    if (end < newPosition + elementSize) {
        newPosition = start + elementSize * ((end - start) / elementSize);
    }
    gKeyStream.mPosition = newPosition;
}

// Packs the key bits picked by the mask into one byte.
static inline u8 PackKeyBits(u32 keys) {
    u32 keyBit;
    u8 packedBit;
    u8 packed;
    u16 keyMask;

    keyMask = gKeyStream.mKeyMask;
    keyBit = 1;
    packedBit = 1;
    packed = 0;
    for (; keyBit < 0x10000; keyBit <<= 1) {
        if ((u16) keyBit & keyMask) {
            if ((u16) keyBit & keys) {
                packed |= packedBit;
            }
            packedBit <<= 1;
            if (packedBit == 0) {
                break;
            }
        }
    }
    return packed;
}

void WriteKeyBitsToStream(s32 keys) {
    s32 elementSize;
    u32 position;

    elementSize = gKeyStream.mElementSize;
    if (gKeyStream.mPosition + elementSize > gKeyStream.mEnd) {
        return;
    }
    if (elementSize == 1) {
        *(u8 *) gKeyStream.mPosition = PackKeyBits(keys);
    } else {
        *(u16 *) gKeyStream.mPosition = keys;
    }
    SeekKeyStream(1, KEY_STREAM_SEEK_CURRENT);
    position = gKeyStream.mPosition;
    if (position > gKeyStream.mHighestWritten) {
        gKeyStream.mHighestWritten = position;
    }
}

// Puts the bits of a packed byte back on the keys of the mask.
static inline u16 UnpackKeyBits(u8 packed) {
    u32 keyBit;
    u8 packedBit;
    u16 keys;
    u16 keyMask;

    keyMask = gKeyStream.mKeyMask;
    keyBit = 1;
    packedBit = 1;
    keys = 0;
    for (; keyBit < 0x10000; keyBit <<= 1) {
        if ((u16) keyBit & keyMask) {
            if (packedBit & packed) {
                keys |= (u16) keyBit;
            }
            packedBit <<= 1;
            if (packedBit == 0) {
                break;
            }
        }
    }
    return keys;
}

s32 ReadKeyBitsFromStream(void) {
    s32 elementSize;
    s32 position;
    u16 keys;

    elementSize = gKeyStream.mElementSize;
    position = gKeyStream.mPosition;
    if (position + elementSize > gKeyStream.mEnd) {
        return 0;
    }
    if (elementSize == 1) {
        keys = UnpackKeyBits(*(u8 *) position);
    } else {
        keys = *(u16 *) position;
    }
    SeekKeyStream(1, KEY_STREAM_SEEK_CURRENT);
    return keys;
}
