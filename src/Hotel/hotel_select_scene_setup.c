#include "Hotel/hotel_select_scene_setup.h"
#include "System/overlay_and_font_loading.h"
#include "Menu/dog_select_scene.h"
#include "Hotel/hotel_select_scene.h"
#include "Menu/message_window_slides.h"
#include "Field/field_state_control.h"

void NopHotelSelectSceneBeforeTransfer(void) {}

void NopHotelSelectSceneAfterTransfer(void) {}

void SetupHotelSelectSceneEnter(struct HotelSelectScene *scene) {
    s32 choice;

    RequestCircleGrowWipe(0x14, scene->mTouchX, scene->mTouchY);
    choice = scene->mHotelAction;
    switch (choice) {
        case HOTEL_ACTION_SWAP:
            scene->mMessageId = MESSAGE_ID_HOTEL_SWAP_OR_BOARD;
            break;
        case HOTEL_ACTION_BOARD:
            scene->mMessageId = MESSAGE_ID_HOTEL_SWAP_OR_BOARD;
            break;
        case HOTEL_ACTION_PICK_UP:
            scene->mMessageId = MESSAGE_ID_HOTEL_PICK_UP;
            break;
        case HOTEL_ACTION_ERASE:
            scene->mMessageId = MESSAGE_ID_HOTEL_ERASE;
            break;
    }
    OpenMessageWindow(MESSAGE_FILE_SHOP, scene->mMessageId, 0, NULL, TRUE);
}
