#include "code_02079fe8.h"
#include "sound_archive_open_and_lookup.h"

u16 GetMatColAnmuAlphaValue_(const NNSG3dResMatCAnm *pAnm, u32 info, u32 frame) {
    const u8 *values;
    u32 sampleNext;
    u32 lastStep;

    if (info & 0x20000000) {
        return info;
    }
    // info: a constant (bit 29) or the offset of the values, kept for every, every second or every fourth frame up
    // to the frame in bits 16 to 28.
    values = PTR_AT(const u8, pAnm, info & 0xffff);
    if (!(info & 0xc0000000)) {
        return values[frame];
    }
    lastStep = (info & 0x1fff0000) >> 16;
    if (info & 0x40000000) {
        if (frame & 1) {
            if (frame > lastStep) {
                return (&values[lastStep >> 1])[1];
            }
            return (values[frame >> 1] + (&values[frame >> 1])[1]) >> 1;
        }
        return values[frame >> 1];
    }
    if (frame & 3) {
        if (frame > lastStep) {
            return (&values[lastStep >> 2])[frame & 3];
        }
        if (frame & 1) {
            if (frame & 2) {
                sampleNext = frame >> 2;
                frame = sampleNext + 1;
            } else {
                frame >>= 2;
                sampleNext = frame + 1;
            }
            lastStep = values[sampleNext];
            frame = values[frame];
            return (frame * 3 + lastStep) >> 2;
        }
        return (values[frame >> 2] + (&values[frame >> 2])[1]) >> 1;
    }
    return values[frame >> 2];
}
