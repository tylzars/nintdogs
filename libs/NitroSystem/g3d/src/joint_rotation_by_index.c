#include "joint_rotation_by_index.h"

const struct RotPivotRow gRotPivotIndices[9] = {{4, {5, 7, 8}}, {3, {5, 6, 8}}, {3, {4, 6, 7}},
                                                {1, {2, 7, 8}}, {0, {2, 6, 8}}, {0, {1, 6, 7}},
                                                {1, {2, 4, 5}}, {0, {2, 3, 5}}, {0, {1, 3, 4}}};

BOOL getRotDataByIdx_(MtxFx33 *out, const s16 *rot3Table, const s16 *rot5Table, u32 rotIndex) {
    s32 *elements;
    const s16 *rotEntry;
    u32 fixedIndex;
    s32 value;
    s32 secondValue;
    s16 lowBits;

    // Bit 15 selects the three-value table (a pivot element and two values); otherwise five values hold two rows,
    // with the sixth element packed into their low three bits.
    elements = out->mElements;
    if (rotIndex & 0x8000) {
        elements[0] = elements[1] = elements[2] = elements[3] = elements[4] = elements[5] = elements[6] = elements[7] =
            elements[8] = 0;
        rotEntry = &rot3Table[(rotIndex & 0x7fff) * 3];
        fixedIndex = rotEntry[0] & 0xf;
        value = rotEntry[1];
        secondValue = rotEntry[2];
        elements[fixedIndex] = (rotEntry[0] & 0x10) ? -FIXED12_UNIT : FIXED12_UNIT;
        elements[gRotPivotIndices[fixedIndex].mFirstElement] = value;
        elements[gRotPivotIndices[fixedIndex].mOtherElements[0]] = secondValue;
        elements[gRotPivotIndices[fixedIndex].mOtherElements[1]] = (rotEntry[0] & 0x20) ? -secondValue : secondValue;
        elements[gRotPivotIndices[fixedIndex].mOtherElements[2]] = (rotEntry[0] & 0x40) ? -value : value;
        return FALSE;
    } else {
        rotEntry = &rot5Table[(rotIndex & 0x7fff) * 5];
        value = rotEntry[4];
        elements[4] = value >> 3;
        lowBits = value & 7;
        value = rotEntry[0];
        elements[0] = value >> 3;
        lowBits = (lowBits << 3) | (value & 7);
        value = rotEntry[1];
        elements[1] = value >> 3;
        lowBits = (lowBits << 3) | (value & 7);
        value = rotEntry[2];
        elements[2] = value >> 3;
        lowBits = (lowBits << 3) | (value & 7);
        value = rotEntry[3];
        elements[3] = value >> 3;
        lowBits = (lowBits << 3) | (value & 7);
        elements[5] = (lowBits << 19) >> 19;
        return TRUE;
    }
}
