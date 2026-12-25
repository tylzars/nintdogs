#include "main/data_02145ac8.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02085d14.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "itcm/code_01ffab98.h"
#include "code_0209d0ac.h"
#include "main/code_020cfe78.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02100c38.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020a2428.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_02100dd8.h"
#include "code_0205ece8.h"
#include "code_0206cbc4.h"
#include "code_02071e20.h"
#include "code_0207e124.h"
#include "code_0209ea14.h"
#include "frame_heap_create_allocate_and_free.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020ed8a0.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_021024a8.h"
#include "sound_archive_open_and_lookup.h"
#include "registers.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020ce6d0.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f6cd8.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "vram_transfer_queue.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_02106324.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_02103da8.h"
#include "main/code_02104380.h"
#include "main/code_0211ae24.h"
#include "main/code_0211b514.h"
#include "main/code_0211b6c8.h"
#include "main/code_0211e344.h"
#include "main/code_0211fe38.h"
#include "main/code_02120804.h"
#include "main/code_0212101c.h"
#include "main/code_02121b24.h"
#include "main/code_02121608.h"
#include "main/code_021228f4.h"
#include "main/code_02124520.h"
#include "code_0209f674.h"
#include "code_020a16b8.h"
#include "code_020a2184.h"
#include "main/code_02121e38.h"
#include "code_020a3908.h"
#include "code_020a479c.h"
#include "code_020a5334.h"
#include "main/code_021099f4.h"
#include "main/code_0210a4f4.h"
#include "main/code_02109f60.h"
#include "main/code_020f66a4.h"
#include "main/code_0210b1c0.h"
#include "main/code_020fda08.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "main/code_020f7694.h"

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

struct SceneHandlers *gConsoleSceneHandlers[43] = {&gNullSceneHandlers,
                                                   &gIdleSceneHandlers,
                                                   &gScriptScene,
                                                   &gHomeSceneHandlers,
                                                   &gHomeClockSceneHandlers,
                                                   &gMainMenuSceneHandlers,
                                                   &gMapSceneHandlers,
                                                   &gItemListSceneHandlers,
                                                   &gInfoSceneHandlers,
                                                   &gTouchNoteSceneHandlers,
                                                   &gItem2DSceneHandlers,
                                                   &gItemGroupSceneHandlers,
                                                   &gAccessoryListSceneHandlers,
                                                   &gDogSelectSceneHandlers,
                                                   &gWallpaperSceneHandlers,
                                                   &gOptionTopSceneHandlers,
                                                   &gOptionSystemSceneHandlers,
                                                   &gOwnerInfoSceneHandlers,
                                                   &gOwnerIconSceneHandlers,
                                                   &gOptionBirthSceneHandlers,
                                                   &gFriendInfoSceneHandlers,
                                                   &gBestRecordsSceneHandlers,
                                                   &gCompeSelectSceneHandlers,
                                                   &gShopSceneHandlers,
                                                   &gRecycleGroupSceneHandlers,
                                                   &gShopDetailSceneHandlers,
                                                   &gKennelTopSceneHandlers,
                                                   &gDogColorSelectSceneHandlers,
                                                   &gDogHotelTopSceneHandlers,
                                                   &gHotelSelectSceneHandlers,
                                                   &gDogInfoSceneHandlers,
                                                   &gDogReportSceneHandlers,
                                                   &gTrickListSceneHandlers,
                                                   &gFriendListSceneHandlers,
                                                   &gTitleSceneDesc,
                                                   &gOpeningSceneHandlers,
                                                   &gMessageTestSceneDesc,
                                                   &gLiveTestSceneHandlers,
                                                   &gKeyboardSceneHandlers,
                                                   &gFightSceneHandlers,
                                                   &gAgiMapSceneHandlers,
                                                   &gIdleSceneHandlers,
                                                   &gIdleSceneHandlers};
