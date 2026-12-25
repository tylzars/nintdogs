#include "Menu/console_scene_tables.h"
#include "Menu/accessory_list_scene.h"
#include "Shop/shop_detail_scene_setup.h"
#include "Shop/item_shop_scene.h"
#include "Menu/default_console_scene.h"
#include "Text/keyboard_request_text.h"
#include "Hotel/kennel_top_scene.h"
#include "Menu/main_menu_scene.h"
#include "Menu/info_screen_scene.h"
#include "Menu/touch_note_scene.h"
#include "Shop/dog_color_select_scene.h"
#include "Menu/console_scene_switching.h"
#include "Walk/map_select_scene.h"
#include "Menu/home_clock_scene.h"
#include "Menu/wallpaper_scene.h"
#include "Contest/contest_select_scene.h"
#include "Menu/option_top_scene.h"
#include "Menu/option_system_scene.h"
#include "Menu/owner_info_scene.h"
#include "Menu/owner_icon_scene.h"
#include "Menu/option_birthday_fades.h"
#include "Menu/dog_report_scene.h"
#include "Wireless/friend_info_scene.h"
#include "Menu/best_records_setup.h"
#include "Shop/recycle_group_scene.h"
#include "Hotel/dog_hotel_top_scene.h"
#include "Menu/dog_info_setup.h"
#include "Trick/trick_list_scene.h"
#include "Menu/friend_list_scene.h"
#include "Title/title_scene.h"
#include "Walk/npc_dog_messages.h"
#include "Menu/keyboard_layout_setup.h"
#include "Contest/agility_map_scene.h"
#include "Script/script_message_branches.h"

struct ArchiveName gConsoleArchiveNames[73] = {
    {1, "icon_item_toy"},
    {2, "icon_item_care"},
    {3, "icon_item_music"},
    {4, "icon_item_sports"},
    {5, "icon_item_accessories"},
    {6, "icon_item_clock"},
    {7, "icon_item_dust"},
    {8, "keyboard"},
    {9, "script"},
    {10, "cns_item_group"},
    {11, "cns_item_list"},
    {12, "cns_item_detail"},
    {13, "cns_main_menu"},
    {14, "cns_item_list_accessories"},
    {15, "dog_select"},
    {16, "wallpaper"},
    {17, "cns_option_group"},
    {18, "cns_option_system"},
    {19, "cns_op_p_info"},
    {20, "cns_op_p_icon"},
    {21, "cns_op_birth"},
    {22, "cns_friend_info"},
    {23, "cns_op_rec"},
    {24, "keep"},
    {25, "faith"},
    {26, "showerMode"},
    {27, "cns_home"},
    {28, "cns_home_clock"},
    {29, "shop_normal"},
    {30, "shop_discount"},
    {31, "shop_recycle"},
    {32, "shop_reform"},
    {33, "shop_kennel"},
    {34, "shop_group"},
    {35, "shop_detail"},
    {36, "shop_detail_normal"},
    {37, "shop_detail_discount"},
    {38, "shop_detail_recycle"},
    {39, "shop_detail_reform"},
    {40, "shop_detail_kennel"},
    {41, "kennel_portal"},
    {42, "kennel_choice"},
    {43, "map_00"},
    {44, "map_01"},
    {45, "hotel_portal"},
    {46, "hotel_select"},
    {47, "shop_mainbg_normal"},
    {48, "shop_mainbg_normal_blur"},
    {49, "shop_mainbg_discount"},
    {50, "shop_mainbg_discount_blur"},
    {51, "shop_mainbg_recycle"},
    {52, "shop_mainbg_recycle_blur"},
    {53, "shop_mainbg_reform"},
    {54, "hotel_mainbg"},
    {55, "hotel_mainbg_blur"},
    {56, "reform_mainbg_north"},
    {57, "reform_mainbg_country"},
    {58, "reform_mainbg_one_room_j"},
    {59, "reform_mainbg_japanese"},
    {60, "reform_mainbg_one_room_n"},
    {61, "reform_mainbg_american"},
    {62, "reform_mainbg_space"},
    {63, "reform_mainbg_desk"},
    {64, "cns_dog_info_top"},
    {65, "cns_dog_info_compe"},
    {66, "trick_list"},
    {67, "friend_list"},
    {68, "title_00"},
    {69, "title_01"},
    {70, "title_02"},
    {71, "title_03"},
    {72, "reform_mainbg_beach"},
    {0, "???"},
};

struct SceneHandlers *gConsoleSceneHandlers[43] = {
    &gNullSceneHandlers,          &gIdleSceneHandlers,        &gScriptSceneHandlers,      &gHomeSceneHandlers,
    &gHomeClockSceneHandlers,     &gMainMenuSceneHandlers,    &gMapSceneHandlers,         &gItemListSceneHandlers,
    &gInfoSceneHandlers,          &gTouchNoteSceneHandlers,   &gItem2DSceneHandlers,      &gItemGroupSceneHandlers,
    &gAccessoryListSceneHandlers, &gDogSelectSceneHandlers,   &gWallpaperSceneHandlers,   &gOptionTopSceneHandlers,
    &gOptionSystemSceneHandlers,  &gOwnerInfoSceneHandlers,   &gOwnerIconSceneHandlers,   &gOptionBirthSceneHandlers,
    &gFriendInfoSceneHandlers,    &gBestRecordsSceneHandlers, &gCompeSelectSceneHandlers, &gShopSceneHandlers,
    &gRecycleGroupSceneHandlers,  &gShopDetailSceneHandlers,  &gKennelTopSceneHandlers,   &gDogColorSelectSceneHandlers,
    &gDogHotelTopSceneHandlers,   &gHotelSelectSceneHandlers, &gDogInfoSceneHandlers,     &gDogReportSceneHandlers,
    &gTrickListSceneHandlers,     &gFriendListSceneHandlers,  &gTitleSceneHandlers,       &gOpeningSceneHandlers,
    &gMessageTestSceneHandlers,   &gLiveTestSceneHandlers,    &gKeyboardSceneHandlers,    &gFightSceneHandlers,
    &gAgiMapSceneHandlers,        &gIdleSceneHandlers,        &gIdleSceneHandlers};
