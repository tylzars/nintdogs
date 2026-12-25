#include "ov001/code_0215ae1c.h"
#include "code_02085c58.h"
#include "code_020861e0.h"
#include "code_0206cbc4.h"
#include "main/code_020ca670.h"
#include "main/code_020cad58.h"
#include "main/code_020cba04.h"
#include "main/code_020cbdac.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "vram_transfer_queue.h"
#include "code_020033f8.h"
#include "code_0205ece8.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_02085d14.h"
#include "frame_heap_create_allocate_and_free.h"
#include "main/code_020c78f4.h"
#include "main/code_020f8f04.h"
#include "uncompress_to_halfwords.h"

#define TRAINING_BOOK_DISC 0x65
#define TRAINING_BOOK_AGILITY 0x66
#define TRAINING_BOOK_CONTEST 0x67
#define TRAINING_BOOK_TRICK 0x68
#define TRAINING_BOOK_CARE 0x69
#define TRAINING_BOOK_NET 0x6a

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
                          label->mColor, NULL, 6);
    label = GetLayoutLabel(gTrainingBook->mLabelLayout, 2);
    CopyTrainingLabelPos(&labelX, &labelY, label);
    DrawTaggedTextWrapper(&printer, gFont, &canvas, labelX, labelY, label->mCharSpacing, label->mLineSpacing, digits[1],
                          label->mColor, NULL, 6);
    label = GetLayoutLabel(gTrainingBook->mLabelLayout, 3);
    CopyTrainingLabelPos(&labelX, &labelY, label);
    labelY.mBlockAlign = 0;
    labelY.mLineAlign = TEXT_LINE_ALIGN_START;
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
    if (prevBook->mPrevButtonDown) {
        prevBook->mCellStates[13].mVisible = FALSE;
        gTrainingBook->mCellStates[15].mVisible = TRUE;
    } else {
        prevBook->mCellStates[13].mVisible = TRUE;
        gTrainingBook->mCellStates[15].mVisible = FALSE;
    }
    nextBook = gTrainingBook;
    if (nextBook->mNextButtonDown) {
        nextBook->mCellStates[12].mVisible = FALSE;
        gTrainingBook->mCellStates[14].mVisible = TRUE;
    } else {
        nextBook->mCellStates[12].mVisible = TRUE;
        gTrainingBook->mCellStates[14].mVisible = FALSE;
    }
    prevIdleBook = gTrainingBook;
    prevIdleBook->mCellStates[13].mShiftX = FROM_FIXED12(prevIdleBook->mPrevButtonShiftX);
    prevDownBook = gTrainingBook;
    prevDownBook->mCellStates[15].mShiftX = FROM_FIXED12(prevDownBook->mPrevButtonShiftX);
    nextIdleBook = gTrainingBook;
    nextIdleBook->mCellStates[12].mShiftX = FROM_FIXED12(nextIdleBook->mNextButtonShiftX);
    nextDownBook = gTrainingBook;
    nextDownBook->mCellStates[14].mShiftX = FROM_FIXED12(nextDownBook->mNextButtonShiftX);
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
                book->mCellStates[gTrainingCategoryCells[(u32) category][cell]].mVisible = TRUE;
                current = gTrainingBook;
                if (current->mState == TRAINING_STATE_TURN_PAGE) {
                    if (cell == 0) {
                        current->mCellStates[gTrainingCategoryCells[(u32) category][cell]].mShiftX =
                            FROM_FIXED12(current->mSlideX);
                    } else if (current->mSlideDirection == TRAINING_TURN_PREV) {
                        current->mCellStates[gTrainingCategoryCells[(u32) category][cell]].mShiftX =
                            FROM_FIXED12(current->mSlideX) - 0x100;
                    } else {
                        current->mCellStates[gTrainingCategoryCells[(u32) category][cell]].mShiftX =
                            FROM_FIXED12(current->mSlideX) + 0x100;
                    }
                } else {
                    current->mCellStates[gTrainingCategoryCells[(u32) category][cell]].mShiftX =
                        FROM_FIXED12(current->mSlideX);
                }
            } else {
                book->mCellStates[gTrainingCategoryCells[(u32) category][cell]].mVisible = FALSE;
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
    if (category == TRAINING_BOOK_DISC) {
        gTrainingBook->mCategory = TRAINING_CATEGORY_DISC;
    } else if (category == TRAINING_BOOK_AGILITY) {
        gTrainingBook->mCategory = TRAINING_CATEGORY_AGILITY;
    } else if (category == TRAINING_BOOK_CONTEST) {
        gTrainingBook->mCategory = TRAINING_CATEGORY_CONTEST;
    } else if (category == TRAINING_BOOK_TRICK) {
        gTrainingBook->mCategory = TRAINING_CATEGORY_TRICK;
    } else if (category == TRAINING_BOOK_CARE) {
        gTrainingBook->mCategory = TRAINING_CATEGORY_CARE;
    } else if (category == TRAINING_BOOK_NET) {
        gTrainingBook->mCategory = TRAINING_CATEGORY_NET;
    }
    gTrainingBook->mDone = FALSE;
    gTrainingBook->mState = TRAINING_STATE_WAIT_FADE;
    gTrainingBook->mNextState = gTrainingBook->mState;
    gTrainingBook->mPage = 0;
    gTrainingBook->mNextPage = gTrainingBook->mPage;
    gTrainingBook->mUnk_14 = 0;
    gTrainingBook->mSlideDirection = TRAINING_TURN_NONE;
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
        gTrainingBook->mCellStates[i].mVisible = TRUE;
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
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, bgScreen->mData, bgScreen->mDataSize);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0, textScreen->mData, textScreen->mDataSize);
    NNS_GfdRegisterNewVramTransferTask(0x15, 0, bgChars->mRawData, bgChars->mSzByte);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0, objPalette->mRawData, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, bgPalette->mRawData, 0x1c0);
    PrintTrainingPageText();
    for (i = 0; i < 14; i++) {
        gTrainingBook->mPictures[i] = NULL;
        gTrainingBook->mPicturePalettes[i] = NULL;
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
