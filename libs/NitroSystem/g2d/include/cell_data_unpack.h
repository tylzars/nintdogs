#pragma once

#include "types.h"

#define CELL_ANIM_PLAY_FROM_SEQUENCE 0
#define CELL_ANIM_PLAY_ONCE 1
#define CELL_ANIM_PLAY_REPEAT 2
#define CELL_ANIM_PLAY_BOUNCE_ONCE 3
#define CELL_ANIM_PLAY_BOUNCE_REPEAT 4
#define CELL_ANIM_TYPE_MASK 0xff
#define TEXT_CANVAS_FLAG_TOP 0x40
#define TEXT_CANVAS_FLAG_MIDDLE 0x80
#define TEXT_CANVAS_FLAG_BOTTOM 0x100
#define TEXT_CANVAS_FLAG_LEFT 0x200
#define TEXT_CANVAS_FLAG_CENTER 0x400
#define TEXT_CANVAS_FLAG_RIGHT 0x800
#define CELL_ANIM_CALLBACK_OFF 0
#define CELL_ANIM_CALLBACK_ON_END 1
#define CELL_ANIM_CALLBACK_ON_FRAME_INDEX 2
#define CELL_ANIM_CALLBACK_EACH_FRAME 3
#define CELL_XFORM_SET_SCALE 2
#define CELL_XFORM_SET_ROT_Z 4
#define CELL_XFORM_SET_MOVE 8

// Bit 0 of NNSG2dCellDataBank.mCellBankAttr: each cell ends with its bounds.
#define CELL_BANK_ATTR_HAS_BOUNDS 1
// Size of a cell without its bounds.
#define CELL_SIZE_WITHOUT_BOUNDS 8

// Two words.
typedef struct NNSG2dCellVramTransferData {
    /* 00 */ u32 mSrcDataOffset;
    /* 04 */ u32 mSzByte;
} NNSG2dCellVramTransferData;

// Header of the VRAM transfer data of a cell bank: mPCellTransferDataArray is an offset from the start of this
// header that NNS_G2dUnpackNCE turns into the address of the table of NNSG2dCellVramTransferData, one per cell.
typedef struct NNSG2dVramTransferData {
    /* 00 */ u32 mSzByteMax;
    /* 04 */ NNSG2dCellVramTransferData *mPCellTransferDataArray;
} NNSG2dVramTransferData;

// A cell bank: its cell count and attributes, the array of cells, the mapping mode and the VRAM transfer data.
// mPCellDataArrayHead is an offset and mPVramTransferData is an offset when not 0, until NNS_G2dUnpackNCE turns them
// into addresses.
typedef struct NNSG2dCellDataBank {
    /* 00 */ u16 mNumCells;
    /* 02 */ u16 mCellBankAttr;
    /* 04 */ u32 mPCellDataArrayHead;
    /* 08 */ u32 mMappingMode;
    /* 0c */ NNSG2dVramTransferData *mPVramTransferData;
} NNSG2dCellDataBank;

typedef struct NNSG2dCellOAMAttrData {
    /* 00 */ u16 mAttr0;
    /* 02 */ u16 mAttr1;
    /* 04 */ u16 mAttr2;
} NNSG2dCellOAMAttrData;

// Cell of a cell bank: the count, the attribute entries, then the bounds (absent when bit 0 of the bank's mCellBankAttr
// is clear).
typedef struct NNSG2dCellDataWithBR {
    /* 00 */ u16 mNumOAMAttrs;
    /* 02 */ u16 mCellAttr;
    /* 04 */ NNSG2dCellOAMAttrData *mPOamAttrArray;
    /* 08 */ s16 mMaxX;
    /* 0a */ s16 mMaxY;
    /* 0c */ s16 mMinX;
    /* 0e */ s16 mMinY;
} NNSG2dCellDataWithBR;

NNSG2dCellOAMAttrData *GetPtrOamArrayHead_(NNSG2dCellDataBank *bank);
NNSG2dCellDataWithBR *NNS_G2dGetCellDataByIdx(NNSG2dCellDataBank *bank, u32 idx);
void NNS_G2dUnpackNCE(NNSG2dCellDataBank *bank);
