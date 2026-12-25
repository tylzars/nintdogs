#include "ov001/code_0215ae1c.h"
#include "code_02085c58.h"
#include "code_020861e0.h"
#include "code_0206cbc4.h"
#include "code_020142a4.h"
#include "code_0209be34.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cad58.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020d21e4.h"
#include "main/code_020d6808.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "ov001/code_0215a0a0_ov001.h"
#include "vram_transfer_queue.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_0205ece8.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_02085d14.h"
#include "frame_heap_create_allocate_and_free.h"
#include "graphic_resource_unpack.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020f8f04.h"
#include "screen_data_unpack.h"
#include "uncompress_to_halfwords.h"

static inline void CopyTrainingLabelPos(struct TextAnchor *xOut, struct TextAnchor *yOut, struct LayoutLabel *label) {
    xOut->mPosition = label->mX;
    xOut->mBlockAlign = label->mBlockAlignX;
    xOut->mLineAlign = label->mLineAlignX;
    yOut->mPosition = label->mY;
    yOut->mBlockAlign = label->mBlockAlignY;
    yOut->mLineAlign = label->mLineAlignY;
}

static inline void CenterTrainingLabel(struct TextAnchor *posY, s32 height) {
    posY->mPosition -= height / 2;
}
const u8 gTrainingPageCounts[6] = {4, 9, 6, 12, 14, 9};
const u8 gTrainingCategoryCells[6][2] = {{1, 7}, {0, 6}, {2, 8}, {3, 9}, {5, 11}, {4, 10}};
const u8 gTrainingFrameCounts[6][14] = {
    {1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}, {1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0},
    {1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0}, {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0},
    {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1}, {1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0},
};
const u8 gTrainingPictureIds[6][14] = {
    {0, 1, 2, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}, {0, 1, 2, 2, 3, 4, 5, 6, 7, 0, 0, 0, 0, 0},
    {0, 1, 1, 2, 3, 4, 0, 0, 0, 0, 0, 0, 0, 0}, {0, 0, 1, 2, 3, 4, 5, 6, 7, 8, 8, 0, 0, 0},
    {0, 0, 1, 2, 2, 3, 3, 4, 5, 5, 5, 6, 6, 7}, {0, 0, 1, 1, 2, 2, 2, 2, 3, 0, 0, 0, 0, 0},
};

void PrintTrainingPageText(void) {
    struct TextAnchor labelX;
    struct TextAnchor labelY;
    volatile u16 fill;
    struct TagResult printer;
    struct TextCanvas canvas = {NULL, 0x100, 0xc0, 0, NULL};
    u16 digits[2][3];
    struct LayoutLabel *label;
    u16 *text;
    struct Font *font;

    canvas.mCharBase = gTrainingBook->mTextChars;
    canvas.mFont = gFont;
    fill = 0;
    MIi_CpuClear16(fill, canvas.mCharBase, 0x6000);
    label = GetLayoutLabel(gTrainingBook->mLabelLayout, 0);
    CopyTrainingLabelPos(&labelX, &labelY, label);
    font = gFont;
    text = GetMessageTextById(gMessageFiles->mMessages[10],
                              gTrainingBook->mCategory * 100 + 0x2af8 + gTrainingBook->mPage * 5, 0);
    DrawTaggedTextProportional(&printer, font, &canvas, labelX, labelY, label->mCharSpacing, label->mLineSpacing, text,
                               (u8) label->mColor, 0);
    FormatDecimal(gTrainingPageCounts[gTrainingBook->mCategory], digits[0]);
    FormatDecimal(gTrainingBook->mPage + 1, digits[1]);
    label = GetLayoutLabel(gTrainingBook->mLabelLayout, 1);
    CopyTrainingLabelPos(&labelX, &labelY, label);
    DrawTaggedTextWrapper(&printer, gFont, &canvas, labelX, labelY, label->mCharSpacing, label->mLineSpacing, digits[0],
                          label->mColor, 0, 6);
    label = GetLayoutLabel(gTrainingBook->mLabelLayout, 2);
    CopyTrainingLabelPos(&labelX, &labelY, label);
    DrawTaggedTextWrapper(&printer, gFont, &canvas, labelX, labelY, label->mCharSpacing, label->mLineSpacing, digits[1],
                          label->mColor, 0, 6);
    label = GetLayoutLabel(gTrainingBook->mLabelLayout, 3);
    CopyTrainingLabelPos(&labelX, &labelY, label);
    labelY.mBlockAlign = 0;
    labelY.mLineAlign = 0;
    text = GetMessageTextById(gMessageFiles->mMessages[10],
                              gTrainingBook->mCategory * 100 + 0x2af8 + gTrainingBook->mPage * 5, 1);
    CenterTrainingLabel(&labelY, GetTextHeight(gFont, text, label->mLineSpacing));
    DrawTaggedTextProportional(&printer, gFont, &canvas, labelX, labelY, label->mCharSpacing, label->mLineSpacing, text,
                               1, 0);
    NNS_GfdRegisterNewVramTransferTask(0x16, 0, gTrainingBook->mTextChars, 0x6000);
}

void UpdateTrainingPageButtons(void) {
    struct TrainingBook *prevBook;
    struct TrainingBook *nextBook;
    struct TrainingBook *prevIdleBook;
    struct TrainingBook *prevDownBook;
    struct TrainingBook *nextIdleBook;
    struct TrainingBook *nextDownBook;

    prevBook = gTrainingBook;
    if (prevBook->mPrevButtonDown != 0) {
        prevBook->mCellStates[13].mVisible = 0;
        gTrainingBook->mCellStates[15].mVisible = 1;
    } else {
        prevBook->mCellStates[13].mVisible = 1;
        gTrainingBook->mCellStates[15].mVisible = 0;
    }
    nextBook = gTrainingBook;
    if (nextBook->mNextButtonDown != 0) {
        nextBook->mCellStates[12].mVisible = 0;
        gTrainingBook->mCellStates[14].mVisible = 1;
    } else {
        nextBook->mCellStates[12].mVisible = 1;
        gTrainingBook->mCellStates[14].mVisible = 0;
    }
    prevIdleBook = gTrainingBook;
    prevIdleBook->mCellStates[13].mShiftX = prevIdleBook->mPrevButtonShiftX >> 0xc;
    prevDownBook = gTrainingBook;
    prevDownBook->mCellStates[15].mShiftX = prevDownBook->mPrevButtonShiftX >> 0xc;
    nextIdleBook = gTrainingBook;
    nextIdleBook->mCellStates[12].mShiftX = nextIdleBook->mNextButtonShiftX >> 0xc;
    nextDownBook = gTrainingBook;
    nextDownBook->mCellStates[14].mShiftX = nextDownBook->mNextButtonShiftX >> 0xc;
}

void UpdateTrainingCategoryCells(void) {
    s32 category;
    s32 cell;
    struct TrainingBook *book;
    struct TrainingBook *current;

    for (category = 0; category < 6; category++) {
        for (cell = 0; cell < 2; cell++) {
            book = gTrainingBook;
            if (book->mCategory == category) {
                book->mCellStates[gTrainingCategoryCells[(u32) category][cell]].mVisible = 1;
                current = gTrainingBook;
                if (current->mState == 3) {
                    if (cell == 0) {
                        current->mCellStates[gTrainingCategoryCells[(u32) category][cell]].mShiftX =
                            current->mSlideX >> 0xc;
                    } else if (current->mSlideDirection == 0) {
                        current->mCellStates[gTrainingCategoryCells[(u32) category][cell]].mShiftX =
                            (current->mSlideX >> 0xc) - 0x100;
                    } else {
                        current->mCellStates[gTrainingCategoryCells[(u32) category][cell]].mShiftX =
                            (current->mSlideX >> 0xc) + 0x100;
                    }
                } else {
                    current->mCellStates[gTrainingCategoryCells[(u32) category][cell]].mShiftX =
                        current->mSlideX >> 0xc;
                }
            } else {
                book->mCellStates[gTrainingCategoryCells[(u32) category][cell]].mVisible = 0;
            }
        }
    }
}

static inline void *LoadTrainingSubFile(NNSFndHeapHandle heap, char *name) {
    u8 dir[10];
    char path[64];

    snprintf(dir, 0x40, "Sub/");
    snprintf(path, 0x40, "TrainingBook/%s%s", dir, name);
    return LoadFileToHeap(heap, path);
}

static inline void *LoadTrainingFileFromDir(NNSFndHeapHandle heap, char *name, char *subDir) {
    u8 dir[10];
    char path[64];

    snprintf(dir, 0x40, subDir);
    snprintf(path, 0x40, "TrainingBook/%s%s", dir, name);
    return LoadFileToHeap(heap, path);
}

void InitTrainingBook(NNSFndHeapHandle heap, s32 category) {
    s32 i;
    s32 j;
    void *objPaletteFile;
    void *bgPaletteFile;
    void *bgCharFile;
    void *textCharFile;
    void *bgScreenFile;
    void *textScreenFile;
    u32 objSize;
    char path[64];
    NNSG2dPaletteData *objPalette;
    NNSG2dPaletteData *bgPalette;
    struct NNSG2dCharacterData *bgChars;
    struct NNSG2dCharacterData *textChars;
    struct ScreenMapData *bgScreen;
    struct ScreenMapData *textScreen;

    gTrainingBook = HeapAlloc(heap, 0xc1e4);
    gTrainingBook->mHeap = heap;
    if (category == 0x65) {
        gTrainingBook->mCategory = TRAINING_CATEGORY_DISC;
    } else if (category == 0x66) {
        gTrainingBook->mCategory = TRAINING_CATEGORY_AGILITY;
    } else if (category == 0x67) {
        gTrainingBook->mCategory = TRAINING_CATEGORY_CONTEST;
    } else if (category == 0x68) {
        gTrainingBook->mCategory = TRAINING_CATEGORY_TRICK;
    } else if (category == 0x69) {
        gTrainingBook->mCategory = TRAINING_CATEGORY_CARE;
    } else if (category == 0x6a) {
        gTrainingBook->mCategory = TRAINING_CATEGORY_NET;
    }
    gTrainingBook->mDone = FALSE;
    gTrainingBook->mState = 0;
    gTrainingBook->mNextState = gTrainingBook->mState;
    gTrainingBook->mPage = 0;
    gTrainingBook->mNextPage = gTrainingBook->mPage;
    gTrainingBook->mUnk_14 = 0;
    gTrainingBook->mSlideDirection = -1;
    gTrainingBook->mSlideX = 0;
    gTrainingBook->mTextAlpha = 0x10000;
    gTrainingBook->mPrevButtonShiftX = -0x28000;
    if (gTrainingBook->mPage < gTrainingPageCounts[gTrainingBook->mCategory] - 1) {
        gTrainingBook->mNextButtonShiftX = 0;
    } else {
        gTrainingBook->mNextButtonShiftX = 0x28000;
    }
    gTrainingBook->mPrevButtonDown = FALSE;
    gTrainingBook->mNextButtonDown = FALSE;
    for (i = 0; i < 16; i++) {
        gTrainingBook->mCellStates[i].mVisible = 1;
        gTrainingBook->mCellStates[i].mPriority = 2;
        gTrainingBook->mCellStates[i].mOffsetX = 0;
        gTrainingBook->mCellStates[i].mOffsetY = 0;
        gTrainingBook->mCellStates[i].mShiftX = 0;
        gTrainingBook->mCellStates[i].mShiftY = 0;
    }
    UpdateTrainingPageButtons();
    gTrainingBook->mButtonRects = LoadTrainingSubFile(gTrainingBook->mHeap, "training.bnbl");
    gTrainingBook->mCellLayout = LoadTrainingSubFile(gTrainingBook->mHeap, "training.bncl");
    gTrainingBook->mImages = LoadTrainingSubFile(gTrainingBook->mHeap, "training_obj.nce.bncd");
    gTrainingBook->mLabelLayout = LoadTrainingSubFile(gTrainingBook->mHeap, "training.bnll");
    objPaletteFile = LoadTrainingSubFile(gTrainingBook->mHeap, "training_obj.NCLR");
    bgPaletteFile = LoadTrainingSubFile(gTrainingBook->mHeap, "training_bg.NCLR");
    bgCharFile = LoadTrainingSubFile(gTrainingBook->mHeap, "training_bg.NCGR");
    textCharFile = LoadTrainingSubFile(gTrainingBook->mHeap, "training_txt_bg.NCGR");
    bgScreenFile = LoadTrainingSubFile(gTrainingBook->mHeap, "training_bg.NSCR");
    textScreenFile = LoadTrainingSubFile(gTrainingBook->mHeap, "training_txt_bg.NSCR");
    GetUnpackedPaletteData(objPaletteFile, &objPalette);
    GetUnpackedPaletteData(bgPaletteFile, &bgPalette);
    GetUnpackedCharData(bgCharFile, &bgChars);
    GetUnpackedCharData(textCharFile, &textChars);
    NNS_G2dGetUnpackedScreenData(bgScreenFile, &bgScreen);
    NNS_G2dGetUnpackedScreenData(textScreenFile, &textScreen);
    objSize = GetLayoutObjDataSize(gTrainingBook->mImages);
    NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData(gTrainingBook->mImages), objSize);
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, bgScreen->mData.mUnk_00, bgScreen->mDataSize);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0, textScreen->mData.mUnk_00, textScreen->mDataSize);
    NNS_GfdRegisterNewVramTransferTask(0x15, 0, bgChars->mRawData, bgChars->mSzByte);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0, objPalette->mRawData, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, bgPalette->mRawData, 0x1c0);
    PrintTrainingPageText();
    for (i = 0; i < 14; i++) {
        gTrainingBook->mPictures[i] = NULL;
        gTrainingBook->mPicturePalettes[i] = 0;
    }
    for (i = 0; i < gTrainingPageCounts[gTrainingBook->mCategory]; i++) {
        for (j = 0; j < gTrainingFrameCounts[gTrainingBook->mCategory][i]; j++) {
            if ((gTrainingBook->mPictures + gTrainingPictureIds[gTrainingBook->mCategory][i])[j] == NULL) {
                (gTrainingBook->mPictures + gTrainingPictureIds[gTrainingBook->mCategory][i])[j] =
                    HeapAllocAligned(gTrainingBook->mHeap, 0x10000, 4);
            }
        }
    }
    for (i = 0; i < gTrainingPageCounts[gTrainingBook->mCategory]; i++) {
        for (j = 0; j < gTrainingFrameCounts[gTrainingBook->mCategory][i]; j++) {
            if ((gTrainingBook->mPicturePalettes + gTrainingPictureIds[gTrainingBook->mCategory][i])[j] == NULL) {
                struct TrainingPrefixes prefixes = {{"disc_", "agility_", "contest_", "trick_", "care_", "net_"}};

                snprintf(path, 0x40, "%s%02d_%02d_LZ.bin", prefixes.mPrefixes[gTrainingBook->mCategory],
                         gTrainingPictureIds[gTrainingBook->mCategory][i] + 1, j + 1);
                NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) gTrainingBook->mHeap, 0x4e544248);
                UncompressToHalfwords(LoadTrainingFileFromDir(gTrainingBook->mHeap, path, "Main/"),
                                      (gTrainingBook->mPictures + gTrainingPictureIds[gTrainingBook->mCategory][i])[j]);
                NNS_FndFreeByStateToFrmHeap((NNSFndHeapHandle) gTrainingBook->mHeap, 0x4e544248);
                snprintf(path, 0x40, "%s%02d_%02d.ntfp", prefixes.mPrefixes[gTrainingBook->mCategory],
                         gTrainingPictureIds[gTrainingBook->mCategory][i] + 1, j + 1);
                (gTrainingBook->mPicturePalettes + gTrainingPictureIds[gTrainingBook->mCategory][i])[j] =
                    LoadTrainingFileFromDir(gTrainingBook->mHeap, path, "Main/");
            }
        }
    }
    gTrainingBook->mPictureState = 0;
    gTrainingBook->mNextPictureState = gTrainingBook->mPictureState;
    gTrainingBook->mPictureBlend = 0;
    gTrainingBook->mPictureShownFrames = 0;
    for (i = 0; i < 2; i++) {
        (&gTrainingBook->mPictureId)[i] = 0;
        (&gTrainingBook->mNextPictureId)[i] = 0;
        (&gTrainingBook->mPendingPictureId)[i] = -1;
    }
    gTrainingBook->mPictureUploadPending = FALSE;
    NNS_GfdRegisterNewVramTransferTask(
        0xc, 0, (gTrainingBook->mPictures + gTrainingPictureIds[gTrainingBook->mCategory][0])[0], 0xc000);
    NNS_GfdRegisterNewVramTransferTask(
        0xf, 0, (gTrainingBook->mPicturePalettes + gTrainingPictureIds[gTrainingBook->mCategory][0])[0], 0x100);
    ResetKeepButtons();
}

struct TrainingBook *gTrainingBook;
