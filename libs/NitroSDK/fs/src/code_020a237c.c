#include "code_020a237c.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020d21e4.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_020a2428.h"

void NopHotelSelectSceneBeforeTransfer(void) {}

void NopHotelSelectSceneAfterTransfer(void) {}

void SetupHotelSelectSceneEnter(struct HotelSelectScene *scene) {
    s32 choice;

    RequestCircleGrowWipe(0x14, scene->mTouchX, scene->mTouchY);
    choice = scene->mHotelAction;
    switch (choice) {
        case HOTEL_ACTION_SWAP:
            scene->mMessageId = 0x2526;
            break;
        case HOTEL_ACTION_BOARD:
            scene->mMessageId = 0x2526;
            break;
        case HOTEL_ACTION_PICK_UP:
            scene->mMessageId = 0x2530;
            break;
        case HOTEL_ACTION_ERASE:
            scene->mMessageId = 0x2544;
            break;
    }
    OpenMessageWindow(8, scene->mMessageId, 0, 0, 1);
}
