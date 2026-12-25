#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "cell_data_unpack.h"
#include "code_020015c8.h"
#include "code_020016e8.h"
#include "code_02001830.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02068b0c.h"
#include "code_02068b6c.h"
#include "code_02068bb4.h"
#include "code_02068bfc.h"
#include "code_02068c14.h"
#include "code_02068c90.h"
#include "code_02068cc0.h"
#include "code_02068cf0.h"
#include "code_02068d00.h"
#include "code_02068d10.h"
#include "code_0206da94.h"
#include "code_02071e20.h"
#include "code_02073968.h"
#include "code_02073acc.h"
#include "code_0207c208.h"
#include "code_0206b374.h"
#include "fixed_divide_and_square_root.h"
#include "graphic_resource_unpack.h"
#include "hblank_interrupt_and_texture_palette_size.h"
#include "heap_expanded_allocator.h"
#include "real_time_clock_requests.h"
#include "screen_data_unpack.h"
#include "texture_vram_key_and_range_save.h"
#include "touch_panel_calibration_and_sampling.h"
#include "touch_panel_init_and_replies.h"
#include "touch_panel_sampling.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "vram_bank_display_setup.h"
#include "vram_bank_display_setup_4.h"
#include "main/code_020b89fc.h"
#include "code_02068744.h"
#include "code_0206b9f4.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "sound_archive_open_and_lookup.h"
#include "code_0206b7ec.h"
#include "code_0206cbc4.h"
#include "console_type_detection.h"
#include "formatted_print_to_buffer_and_stream.h"
#include "registers.h"

#define INPUT_REPEAT_DELAY_FRAMES 0x14
#define INPUT_REPEAT_INTERVAL_FRAMES 8
struct KeyState gKeyState;

struct KeyStream gKeyStream;

void ClearListLink(struct NNSFndLink *link) {
    link->mPrevObject = 0;
    link->mNextObject = 0;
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
        case 0:
            if ((keys & keyState->mRepeatMask) == 0) {
                return;
            }
            keyState->mRepeatState = 1;
            keyState->mRepeatFrames = 0;
            keyState->mRepeat = keys & keyState->mRepeatMask;
            return;
        case 1:
            if ((keys & keyState->mRepeatMask) != 0) {
                keyState->mRepeatFrames++;
                if (keyState->mRepeatFrames < keyState->mRepeatDelay) {
                    return;
                }
                keyState->mRepeatState = 2;
                keyState->mRepeatFrames = 0;
                keyState->mRepeat = keys & keyState->mRepeatMask;
            } else {
                keyState->mRepeatState = 0;
            }
            return;
        case 2:
            if ((keys & keyState->mRepeatMask) != 0) {
                keyState->mRepeatFrames++;
                if (keyState->mRepeatFrames >= keyState->mRepeatInterval) {
                    keyState->mRepeatFrames = 0;
                    keyState->mRepeat = keys & keyState->mRepeatMask;
                }
            } else {
                keyState->mRepeatState = 0;
            }
            return;
    }
}

void ResetKeyState(void) {
    gKeyState.mPressed = 0;
    gKeyState.mDown = 0;
    gKeyState.mReleased = 0;
    gKeyState.mRepeat = 0;
    gKeyState.mRepeatState = 0;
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
