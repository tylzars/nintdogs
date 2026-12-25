#include "Hotel/hotel_dog_picking.h"
#include "Text/text_box_drawing.h"
#include "Menu/item_group_scene.h"
#include "Dog/dog_slot_lookup.h"
#include "Menu/console_scene_switching.h"
#include "layout_label_position.h"
#include "Save/dog_save_records.h"
#include "Item/item_icons_and_counts.h"

u16 *GetHotelSelectTagText(s32 tag, s32 occurrence) {
    struct HotelSelectScene *view;
    u16 *name;
    s32 source;
    s32 homeIndex;
    s32 hotelIndex;

    view = GetHotelSelectSceneWork(gConsole);
    name = NULL;
    if (tag != 0x30002) {
        return name;
    }
    source = view->mPickSource;
    switch (source) {
        default:
            return name;
        case PICK_SOURCE_HOME:
            return view->mHomeDogNames[view->mHomeDogIndex].mChars;
        case PICK_SOURCE_HOTEL:
            return view->mHotelDogNames[view->mHotelDogIndex].mChars;
        case PICK_SOURCE_BOTH:
            homeIndex = view->mHomeDogIndex;
            if (homeIndex >= 0) {
                return view->mHomeDogNames[homeIndex].mChars;
            }
            hotelIndex = view->mHotelDogIndex;
            if (hotelIndex >= 0) {
                name = view->mHotelDogNames[hotelIndex].mChars;
            }
            return name;
    }
}

u16 *GetHotelSwapTagText(s32 tag, s32 occurrence) {
    struct HotelSelectScene *view;
    u16 *name;

    view = GetHotelSelectSceneWork(gConsole);
    name = NULL;
    if (tag == 0x30002) {
        name = occurrence == 0 ? view->mHomeDogNames[view->mHomeDogIndex].mChars
                               : view->mHotelDogNames[view->mHotelDogIndex].mChars;
    }
    return name;
}

BOOL TryPickHomeDog(struct HotelSelectScene *scene, s32 rect) {
    BOOL isPicked;

    isPicked = FALSE;
    switch (rect) {
        case 0:
            scene->mHomeDogIndex = 0;
            isPicked = TRUE;
            break;
        case 1:
            scene->mHomeDogIndex = 1;
            isPicked = TRUE;
            break;
        case 2:
            scene->mHomeDogIndex = 2;
            isPicked = TRUE;
            break;
    }
    if (scene->mHomeDogIndex >= scene->mHomeDogCount) {
        isPicked = FALSE;
        scene->mHomeDogIndex = HOTEL_SELECT_NO_DOG;
    }
    return isPicked;
}

BOOL TryPickHotelDog(struct HotelSelectScene *scene, s32 rect) {
    BOOL isPicked;

    isPicked = FALSE;
    switch (rect) {
        case 3:
            scene->mHotelDogIndex = 0;
            isPicked = TRUE;
            break;
        case 4:
            scene->mHotelDogIndex = 1;
            isPicked = TRUE;
            break;
        case 5:
            scene->mHotelDogIndex = 2;
            isPicked = TRUE;
            break;
        case 6:
            scene->mHotelDogIndex = 3;
            isPicked = TRUE;
            break;
        case 7:
            scene->mHotelDogIndex = 4;
            isPicked = TRUE;
            break;
    }
    if (scene->mHotelDogIndex >= scene->mHotelDogCount) {
        isPicked = FALSE;
        scene->mHotelDogIndex = HOTEL_SELECT_NO_DOG;
    }
    return isPicked;
}

void SetupHotelSelectDogs(struct HotelSelectScene *scene) {
    NceData *nceData;
    struct CellLayout *cellLayout;
    struct LabelLayout *labelLayout;
    struct CellLayer *layerData;
    s32 i;

    layerData = GetConsoleLayer_inline(2);
    nceData = layerData->mImages;
    cellLayout = layerData->mCellLayout;
    labelLayout = layerData->mLabelLayout;
    for (i = 0; i < scene->mHomeDogCount; i++) {
        struct DogSaveData *homeDog;
        s32 homePalette;
        s32 boxLayer = 0;
        s32 printLayer = 0;
        s32 sourceIndex = 0;

        homeDog = GetNthHomeDog(i);
        homePalette = 0;
        if (homeDog != NULL) {
            FindOrCreateObjTextBox(0, nceData, cellLayout, scene->mHomeDogCells[i].mNameCellId, 0);
            ClearTextBoxByKey(boxLayer, scene->mHomeDogCells[i].mNameCellId);
            PrintTextBox(printLayer, labelLayout, scene->mHomeDogCells[i].mNameCellId,
                         scene->mHomeDogCells[i].mNameLabelId, homeDog->mName);
            if (scene->mPickSource == PICK_SOURCE_HOTEL) {
                homePalette = 2;
            }
            LoadDogIconImage(GetConsoleArchiveHeap(), homeDog->mBreed, homeDog->mVariant, &scene->mHomeDogIcons[i]);
            QueueCellImageUpload(2, scene->mHomeDogCells[i].mIconCellId,
                                 GetCellPalette(2, scene->mHomeDogCells[i].mIconCellId),
                                 scene->mHomeDogIcons[i].mCellLayout, scene->mHomeDogIcons[i].mNceData,
                                 scene->mHomeDogIcons[i].mPalette, sourceIndex, homePalette);
        }
    }
    for (i = 0; i < scene->mHotelDogCount; i++) {
        struct DogSaveData *hotelDog;
        s32 hotelPalette;
        s32 hotelBoxLayer = 0;
        s32 hotelPrintLayer = 0;
        s32 hotelSourceIndex = 0;

        hotelDog = GetNthHotelDog(i);
        hotelPalette = 0;
        if (hotelDog != NULL) {
            s32 entry = i + 3;

            FindOrCreateObjTextBox(0, nceData, cellLayout, scene->mHomeDogCells[entry].mNameCellId, 0);
            ClearTextBoxByKey(hotelBoxLayer, scene->mHomeDogCells[entry].mNameCellId);
            PrintTextBox(hotelPrintLayer, labelLayout, scene->mHomeDogCells[entry].mNameCellId,
                         scene->mHomeDogCells[entry].mNameLabelId, hotelDog->mName);
            if (scene->mPickSource == PICK_SOURCE_HOME) {
                hotelPalette = 2;
            }
            LoadDogIconImage(GetConsoleArchiveHeap(), hotelDog->mBreed, hotelDog->mVariant, &scene->mHotelDogIcons[i]);
            QueueCellImageUpload(2, scene->mHomeDogCells[entry].mIconCellId,
                                 GetCellPalette(2, scene->mHomeDogCells[entry].mIconCellId),
                                 scene->mHotelDogIcons[i].mCellLayout, scene->mHotelDogIcons[i].mNceData,
                                 scene->mHotelDogIcons[i].mPalette, hotelSourceIndex, hotelPalette);
        }
    }
}
