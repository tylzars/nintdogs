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

    canvas.mCharBase = gTrainingBook->mUnk_34;
    canvas.mFont = gFont;
    fill = 0;
    MIi_CpuClear16(fill, canvas.mCharBase, 0x6000);
    label = GetLayoutLabel(gTrainingBook->mUnk_c168, 0);
    CopyTrainingLabelPos(&labelX, &labelY, label);
    font = gFont;
    text = GetMessageTextById(gMessageFiles->mMessages[10],
                              gTrainingBook->mUnk_00 * 100 + 0x2af8 + gTrainingBook->mUnk_0c * 5, 0);
    DrawTaggedTextProportional(&printer, font, &canvas, labelX, labelY, label->mCharSpacing, label->mLineSpacing, text,
                               (u8) label->mColor, 0);
    FormatDecimal(gTrainingPageCounts[gTrainingBook->mUnk_00], digits[0]);
    FormatDecimal(gTrainingBook->mUnk_0c + 1, digits[1]);
    label = GetLayoutLabel(gTrainingBook->mUnk_c168, 1);
    CopyTrainingLabelPos(&labelX, &labelY, label);
    DrawTaggedTextWrapper(&printer, gFont, &canvas, labelX, labelY, label->mCharSpacing, label->mLineSpacing, digits[0],
                          label->mColor, 0, 6);
    label = GetLayoutLabel(gTrainingBook->mUnk_c168, 2);
    CopyTrainingLabelPos(&labelX, &labelY, label);
    DrawTaggedTextWrapper(&printer, gFont, &canvas, labelX, labelY, label->mCharSpacing, label->mLineSpacing, digits[1],
                          label->mColor, 0, 6);
    label = GetLayoutLabel(gTrainingBook->mUnk_c168, 3);
    CopyTrainingLabelPos(&labelX, &labelY, label);
    labelY.mBlockAlign = 0;
    labelY.mLineAlign = 0;
    text = GetMessageTextById(gMessageFiles->mMessages[10],
                              gTrainingBook->mUnk_00 * 100 + 0x2af8 + gTrainingBook->mUnk_0c * 5, 1);
    CenterTrainingLabel(&labelY, GetTextHeight(gFont, text, label->mLineSpacing));
    DrawTaggedTextProportional(&printer, gFont, &canvas, labelX, labelY, label->mCharSpacing, label->mLineSpacing, text,
                               1, 0);
    NNS_GfdRegisterNewVramTransferTask(0x16, 0, gTrainingBook->mUnk_34, 0x6000);
}

void UpdateTrainingPageButtons(void) {
    struct Unkov001_0215c540 *prevBook;
    struct Unkov001_0215c540 *nextBook;
    struct Unkov001_0215c540 *prevIdleBook;
    struct Unkov001_0215c540 *prevDownBook;
    struct Unkov001_0215c540 *nextIdleBook;
    struct Unkov001_0215c540 *nextDownBook;

    prevBook = gTrainingBook;
    if (prevBook->mUnk_2c != 0) {
        prevBook->mUnk_c034[13].mVisible = 0;
        gTrainingBook->mUnk_c034[15].mVisible = 1;
    } else {
        prevBook->mUnk_c034[13].mVisible = 1;
        gTrainingBook->mUnk_c034[15].mVisible = 0;
    }
    nextBook = gTrainingBook;
    if (nextBook->mUnk_30 != 0) {
        nextBook->mUnk_c034[12].mVisible = 0;
        gTrainingBook->mUnk_c034[14].mVisible = 1;
    } else {
        nextBook->mUnk_c034[12].mVisible = 1;
        gTrainingBook->mUnk_c034[14].mVisible = 0;
    }
    prevIdleBook = gTrainingBook;
    prevIdleBook->mUnk_c034[13].mShiftX = prevIdleBook->mUnk_24 >> 0xc;
    prevDownBook = gTrainingBook;
    prevDownBook->mUnk_c034[15].mShiftX = prevDownBook->mUnk_24 >> 0xc;
    nextIdleBook = gTrainingBook;
    nextIdleBook->mUnk_c034[12].mShiftX = nextIdleBook->mUnk_28 >> 0xc;
    nextDownBook = gTrainingBook;
    nextDownBook->mUnk_c034[14].mShiftX = nextDownBook->mUnk_28 >> 0xc;
}

void UpdateTrainingCategoryCells(void) {
    s32 category;
    s32 cell;
    struct Unkov001_0215c540 *book;
    struct Unkov001_0215c540 *current;

    for (category = 0; category < 6; category++) {
        for (cell = 0; cell < 2; cell++) {
            book = gTrainingBook;
            if (book->mUnk_00 == category) {
                book->mUnk_c034[gTrainingCategoryCells[(u32) category][cell]].mVisible = 1;
                current = gTrainingBook;
                if (current->mUnk_02 == 3) {
                    if (cell == 0) {
                        current->mUnk_c034[gTrainingCategoryCells[(u32) category][cell]].mShiftX =
                            current->mUnk_1c >> 0xc;
                    } else if (current->mUnk_18 == 0) {
                        current->mUnk_c034[gTrainingCategoryCells[(u32) category][cell]].mShiftX =
                            (current->mUnk_1c >> 0xc) - 0x100;
                    } else {
                        current->mUnk_c034[gTrainingCategoryCells[(u32) category][cell]].mShiftX =
                            (current->mUnk_1c >> 0xc) + 0x100;
                    }
                } else {
                    current->mUnk_c034[gTrainingCategoryCells[(u32) category][cell]].mShiftX = current->mUnk_1c >> 0xc;
                }
            } else {
                book->mUnk_c034[gTrainingCategoryCells[(u32) category][cell]].mVisible = 0;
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
    struct Unkov006_02162ef8C *bgScreen;
    struct Unkov006_02162ef8C *textScreen;

    gTrainingBook = HeapAlloc(heap, 0xc1e4);
    gTrainingBook->mUnk_c1e0 = heap;
    if (category == 0x65) {
        gTrainingBook->mUnk_00 = TRAINING_CATEGORY_DISC;
    } else if (category == 0x66) {
        gTrainingBook->mUnk_00 = TRAINING_CATEGORY_AGILITY;
    } else if (category == 0x67) {
        gTrainingBook->mUnk_00 = TRAINING_CATEGORY_CONTEST;
    } else if (category == 0x68) {
        gTrainingBook->mUnk_00 = TRAINING_CATEGORY_TRICK;
    } else if (category == 0x69) {
        gTrainingBook->mUnk_00 = TRAINING_CATEGORY_CARE;
    } else if (category == 0x6a) {
        gTrainingBook->mUnk_00 = TRAINING_CATEGORY_NET;
    }
    gTrainingBook->mUnk_08 = FALSE;
    gTrainingBook->mUnk_02 = 0;
    gTrainingBook->mUnk_04 = gTrainingBook->mUnk_02;
    gTrainingBook->mUnk_0c = 0;
    gTrainingBook->mUnk_10 = gTrainingBook->mUnk_0c;
    gTrainingBook->mUnk_14 = 0;
    gTrainingBook->mUnk_18 = -1;
    gTrainingBook->mUnk_1c = 0;
    gTrainingBook->mUnk_20 = 0x10000;
    gTrainingBook->mUnk_24 = -0x28000;
    if (gTrainingBook->mUnk_0c < gTrainingPageCounts[gTrainingBook->mUnk_00] - 1) {
        gTrainingBook->mUnk_28 = 0;
    } else {
        gTrainingBook->mUnk_28 = 0x28000;
    }
    gTrainingBook->mUnk_2c = FALSE;
    gTrainingBook->mUnk_30 = FALSE;
    for (i = 0; i < 16; i++) {
        gTrainingBook->mUnk_c034[i].mVisible = 1;
        gTrainingBook->mUnk_c034[i].mPriority = 2;
        gTrainingBook->mUnk_c034[i].mOffsetX = 0;
        gTrainingBook->mUnk_c034[i].mOffsetY = 0;
        gTrainingBook->mUnk_c034[i].mShiftX = 0;
        gTrainingBook->mUnk_c034[i].mShiftY = 0;
    }
    UpdateTrainingPageButtons();
    gTrainingBook->mUnk_c15c = LoadTrainingSubFile(gTrainingBook->mUnk_c1e0, "training.bnbl");
    gTrainingBook->mUnk_c160 = LoadTrainingSubFile(gTrainingBook->mUnk_c1e0, "training.bncl");
    gTrainingBook->mUnk_c164 = LoadTrainingSubFile(gTrainingBook->mUnk_c1e0, "training_obj.nce.bncd");
    gTrainingBook->mUnk_c168 = LoadTrainingSubFile(gTrainingBook->mUnk_c1e0, "training.bnll");
    objPaletteFile = LoadTrainingSubFile(gTrainingBook->mUnk_c1e0, "training_obj.NCLR");
    bgPaletteFile = LoadTrainingSubFile(gTrainingBook->mUnk_c1e0, "training_bg.NCLR");
    bgCharFile = LoadTrainingSubFile(gTrainingBook->mUnk_c1e0, "training_bg.NCGR");
    textCharFile = LoadTrainingSubFile(gTrainingBook->mUnk_c1e0, "training_txt_bg.NCGR");
    bgScreenFile = LoadTrainingSubFile(gTrainingBook->mUnk_c1e0, "training_bg.NSCR");
    textScreenFile = LoadTrainingSubFile(gTrainingBook->mUnk_c1e0, "training_txt_bg.NSCR");
    GetUnpackedPaletteData(objPaletteFile, &objPalette);
    GetUnpackedPaletteData(bgPaletteFile, &bgPalette);
    GetUnpackedCharData(bgCharFile, &bgChars);
    GetUnpackedCharData(textCharFile, &textChars);
    NNS_G2dGetUnpackedScreenData(bgScreenFile, &bgScreen);
    NNS_G2dGetUnpackedScreenData(textScreenFile, &textScreen);
    objSize = GetLayoutObjDataSize(gTrainingBook->mUnk_c164);
    NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData(gTrainingBook->mUnk_c164), objSize);
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, bgScreen->mUnk_0c.mUnk_00, bgScreen->mUnk_08);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0, textScreen->mUnk_0c.mUnk_00, textScreen->mUnk_08);
    NNS_GfdRegisterNewVramTransferTask(0x15, 0, bgChars->mRawData, bgChars->mSzByte);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0, objPalette->mRawData, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, bgPalette->mRawData, 0x1c0);
    PrintTrainingPageText();
    for (i = 0; i < 14; i++) {
        gTrainingBook->mUnk_c16c[i] = NULL;
        gTrainingBook->mUnk_c1a4[i] = 0;
    }
    for (i = 0; i < gTrainingPageCounts[gTrainingBook->mUnk_00]; i++) {
        for (j = 0; j < gTrainingFrameCounts[gTrainingBook->mUnk_00][i]; j++) {
            if ((gTrainingBook->mUnk_c16c + gTrainingPictureIds[gTrainingBook->mUnk_00][i])[j] == NULL) {
                (gTrainingBook->mUnk_c16c + gTrainingPictureIds[gTrainingBook->mUnk_00][i])[j] =
                    HeapAllocAligned(gTrainingBook->mUnk_c1e0, 0x10000, 4);
            }
        }
    }
    for (i = 0; i < gTrainingPageCounts[gTrainingBook->mUnk_00]; i++) {
        for (j = 0; j < gTrainingFrameCounts[gTrainingBook->mUnk_00][i]; j++) {
            if ((gTrainingBook->mUnk_c1a4 + gTrainingPictureIds[gTrainingBook->mUnk_00][i])[j] == NULL) {
                struct TrainingPrefixes prefixes = {{"disc_", "agility_", "contest_", "trick_", "care_", "net_"}};

                snprintf(path, 0x40, "%s%02d_%02d_LZ.bin", prefixes.mPrefixes[gTrainingBook->mUnk_00],
                         gTrainingPictureIds[gTrainingBook->mUnk_00][i] + 1, j + 1);
                NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) gTrainingBook->mUnk_c1e0, 0x4e544248);
                UncompressToHalfwords(LoadTrainingFileFromDir(gTrainingBook->mUnk_c1e0, path, "Main/"),
                                      (gTrainingBook->mUnk_c16c + gTrainingPictureIds[gTrainingBook->mUnk_00][i])[j]);
                NNS_FndFreeByStateToFrmHeap((NNSFndHeapHandle) gTrainingBook->mUnk_c1e0, 0x4e544248);
                snprintf(path, 0x40, "%s%02d_%02d.ntfp", prefixes.mPrefixes[gTrainingBook->mUnk_00],
                         gTrainingPictureIds[gTrainingBook->mUnk_00][i] + 1, j + 1);
                (gTrainingBook->mUnk_c1a4 + gTrainingPictureIds[gTrainingBook->mUnk_00][i])[j] =
                    LoadTrainingFileFromDir(gTrainingBook->mUnk_c1e0, path, "Main/");
            }
        }
    }
    gTrainingBook->mUnk_c134 = 0;
    gTrainingBook->mUnk_c138 = gTrainingBook->mUnk_c134;
    gTrainingBook->mUnk_c13c = 0;
    gTrainingBook->mUnk_c140 = 0;
    for (i = 0; i < 2; i++) {
        (&gTrainingBook->mUnk_c144)[i] = 0;
        (&gTrainingBook->mUnk_c14c)[i] = 0;
        (&gTrainingBook->mUnk_c154)[i] = -1;
    }
    gTrainingBook->mUnk_c1dc = FALSE;
    NNS_GfdRegisterNewVramTransferTask(
        0xc, 0, (gTrainingBook->mUnk_c16c + gTrainingPictureIds[gTrainingBook->mUnk_00][0])[0], 0xc000);
    NNS_GfdRegisterNewVramTransferTask(
        0xf, 0, (gTrainingBook->mUnk_c1a4 + gTrainingPictureIds[gTrainingBook->mUnk_00][0])[0], 0x100);
    ResetKeepButtons();
}

struct Unkov001_0215c540 *gTrainingBook;
