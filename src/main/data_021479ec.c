#include "main/data_021479ec.h"
#include "main/code_0210a4f4.h"
#include "main/code_0210b1c0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020e8bd4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_021099f4.h"
#include "main/code_02109f60.h"
#include "main/code_0210b39c.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "screen_data_unpack.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "code_02099660.h"
#include "code_02099c68.h"

char gCarStem[] = "Car";

char gBoneStem5[] = "Bone";

char gDiceStem[] = "Dice";

char gMoaiStem[] = "Moai";

char gPotDStem[] = "PotD";

char gGoldStem[] = "Gold";

char gTwigStem[] = "Twig";

char gWigAStem[] = "WigA";

char gWigBStem[] = "WigB";

char gMilkStem[] = "Milk";

char gFoodStem[] = "Food";

char gPotCStem[] = "PotC";

char gBearStem[] = "Bear";

char gRopeStem[] = "Rope";

char gPotAStem[] = "PotA";

char gDollStem[] = "Doll";

char gBoneStem4[] = "Bone";

char gBoneStem7[] = "Bone";

char gNULLStem[] = "NULL";

char gPotBStem[] = "PotB";

char gBoneStem6[] = "Bone";

char gGlassStem20[] = "Glass";

char gHeadUStem[] = "HeadU";

char gLabAStem13[] = "Lab_a";

char gLabAStem5[] = "Lab_a";

char gLabAStem10[] = "Lab_a";

char gHeadSStem[] = "HeadS";

char gLabAStem4[] = "Lab_a";

char gGlassStem17[] = "Glass";

char gHeadRStem[] = "HeadR";

char gJerkyStem[] = "Jerky";

char gHeadHStem[] = "HeadH";

char gWaterStem[] = "Water";

char gHeadJStem[] = "HeadJ";

char gLabAStem1[] = "Lab_a";

char gLabAStem8[] = "Lab_a";

char gMeteoStem[] = "Meteo";

char gGlassStem18[] = "Glass";

char gDiceBStem[] = "DiceB";

char gLabAStem0[] = "Lab_a";

char gHeadOStem[] = "HeadO";

char gFoodBStem[] = "FoodB";

char gHeadTStem[] = "HeadT";

char gVideoStem104[] = "Video";

char gHeadLStem[] = "HeadL";

char gVideoStem105[] = "Video";

char gShoeBStem[] = "ShoeB";

char gLabAStem19[] = "Lab_a";

char gVideoStem103[] = "Video";

char gDiceCStem[] = "DiceC";

char gHeadCStem[] = "HeadC";

char gGlassStem16[] = "Glass";

char gHeadPStem[] = "HeadP";

char gShoeCStem[] = "ShoeC";

char gLabAStem12[] = "Lab_a";

char gHeadNStem[] = "HeadN";

char gGlassStem21[] = "Glass";

char gVideoStem101[] = "Video";

char gGlassStem56[] = "Glass";

char gLabAStem21[] = "Lab_a";

char gLabAStem20[] = "Lab_a";

char gHeadFStem[] = "HeadF";

char gBrushStem[] = "Brush";

char gFoodCStem[] = "FoodC";

char gShoeDStem[] = "ShoeD";

char gHeadQStem[] = "HeadQ";

char gShoeAStem[] = "ShoeA";

char gLabAStem3[] = "Lab_a";

char gLabAStem2[] = "Lab_a";

char gLabAStem11[] = "Lab_a";

char gHeadEStem[] = "HeadE";

char gHeadDStem[] = "HeadD";

char gAlienStem[] = "Alien";

char gLabAStem7[] = "Lab_a";

char gEarthStem[] = "Earth";

char gLabAStem18[] = "Lab_a";

char gLabAStem14[] = "Lab_a";

char gHeadBStem[] = "HeadB";

char gVideoStem102[] = "Video";

char gGlassStem19[] = "Glass";

char gLabAStem17[] = "Lab_a";

char gHeadMStem[] = "HeadM";

char gVideoStem106[] = "Video";

char gHeadKStem[] = "HeadK";

char gLabAStem6[] = "Lab_a";

char gHeadGStem[] = "HeadG";

char gShoeEStem[] = "ShoeE";

char gLabAStem9[] = "Lab_a";

char gHeadIStem[] = "HeadI";

char gCollerStem14[] = "Coller";

char gCollerStem12[] = "Coller";

char gCollerStem53[] = "Coller";

char gBaloonStem[] = "Baloon";

char gRibbonStem25[] = "Ribbon";

char gCollerStem10[] = "Coller";

char gBubbleStem[] = "Bubble";

char gRibbonStem28[] = "Ribbon";

char gStringStem[] = "String";

char gRibbonStem24[] = "Ribbon";

char gRibbonStem29[] = "Ribbon";

char gRibbonStem30[] = "Ribbon";

char gCollerStem13[] = "Coller";

char gCollerStem9[] = "Coller";

char gTissueStem[] = "Tissue";

char gCameraStem[] = "Camera";

char gBottleStem[] = "Bottle";

char gRibbonStem26[] = "Ribbon";

char gRibbonStem22[] = "Ribbon";

char gRibbonStem23[] = "Ribbon";

char gCollerStem6[] = "Coller";

char gRibbonStem27[] = "Ribbon";

char gCollerStem52[] = "Coller";

char gCollerStem11[] = "Coller";

char gCollerStem7[] = "Coller";

char gCollerStem1[] = "Coller";

char gCollerStem0[] = "Coller";

char gCollerStem2[] = "Coller";

char gCollerStem8[] = "Coller";

char gCollerStem15[] = "Coller";

char gCollerStem5[] = "Coller";

char gCollerStem4[] = "Coller";

char gCollerStem3[] = "Coller";

char gDogDollStem[] = "DogDoll";

char gShuttleStem[] = "Shuttle";

char gDiamondStem[] = "Diamond";

char g3DBookAStem[] = "3DBookA";

char gBiscuitStem[] = "Biscuit";

char gFrisbeeStem[] = "Frisbee";

char gShampooStem[] = "Shampoo";

char gClock00Stem[] = "Clock00";

char gClock01Stem[] = "Clock01";

char gClock02Stem[] = "Clock02";

char gClock03Stem[] = "Clock03";

char gClock04Stem[] = "Clock04";

char gClock05Stem[] = "Clock05";

char gClock06Stem[] = "Clock06";

char gClock07Stem[] = "Clock07";

char gFlowerCStem[] = "FlowerC";

char gToyBirdStem[] = "ToyBird";

char gFlowerBStem[] = "FlowerB";

char gFrisbeeBStem[] = "FrisbeeB";

char gFrisbeeFStem[] = "FrisbeeF";

char gIcnPianoStem[] = "icnPiano";

char gIcnOrgelStem70[] = "icnOrgel";

char gIcnOrgelStem71[] = "icnOrgel";

char gIcnOrgelStem73[] = "icnOrgel";

char gFrisbeeLStem[] = "FrisbeeL";

char gIcnOrgelStem74[] = "icnOrgel";

char gFrisbeeCStem[] = "FrisbeeC";

char gFrisbeeDStem[] = "FrisbeeD";

char gFrisbeeEStem[] = "FrisbeeE";

char gRecordSEStem91[] = "RecordSE";

char gFrisbeeHStem[] = "FrisbeeH";

char gFrisbeeIStem[] = "FrisbeeI";

char gRecordSEStem92[] = "RecordSE";

char gRecordSEStem93[] = "RecordSE";

char gFrisbeeJStem[] = "FrisbeeJ";

char gFrisbeeOStem[] = "FrisbeeO";

char gRecordSEStem94[] = "RecordSE";

char gFrisbeeNStem[] = "FrisbeeN";

char gFrisbeeMStem[] = "FrisbeeM";

char gHibiscusStem[] = "Hibiscus";

char gCarKuppaStem[] = "CarKuppa";

char gCarPeachStem[] = "CarPeach";

char gFrisbeeKStem[] = "FrisbeeK";

char gWindupToyStem[] = "WindupToy";

char gBrushLongStem[] = "BrushLong";

char gSoundBallStem[] = "SoundBall";

char gIconDummyStem127[] = "icon_dummy";

char gIconDummyStem135[] = "icon_dummy";

char gIconDummyStem108[] = "icon_dummy";

char gIconDummyStem109[] = "icon_dummy";

char gIconDummyStem111[] = "icon_dummy";

char gPhotoFrameStem[] = "PhotoFrame";

char gIconDummyStem128[] = "icon_dummy";

char gIconDummyStem113[] = "icon_dummy";

char gIconDummyStem5[] = "icon_dummy";

char gIconDummyStem4[] = "icon_dummy";

char gIconDummyStem0[] = "icon_dummy";

char gIconDummyStem1[] = "icon_dummy";

char gIconDummyStem3[] = "icon_dummy";

char gIconDummyStem130[] = "icon_dummy";

char gIconDummyStem118[] = "icon_dummy";

char gIconDummyStem136[] = "icon_dummy";

char gIconDummyStem114[] = "icon_dummy";

char gIconDummyStem31[] = "icon_dummy";

char gIconDummyStem6[] = "icon_dummy";

char gIconDummyStem131[] = "icon_dummy";

char gSoccerBallStem[] = "SoccerBall";

char gIconDummyStem120[] = "icon_dummy";

char gIconDummyStem132[] = "icon_dummy";

char gIconDummyStem122[] = "icon_dummy";

char gIconDummyStem124[] = "icon_dummy";

char gIconDummyStem133[] = "icon_dummy";

char gIconDummyStem125[] = "icon_dummy";

char gIconDummyStem126[] = "icon_dummy";

char gIconDummyStem134[] = "icon_dummy";

char gIconDummyStem115[] = "icon_dummy";

char gHelicopterStem[] = "Helicopter";

char gIconDummyStem107[] = "icon_dummy";

char gIconDummyStem110[] = "icon_dummy";

char gIconDummyStem112[] = "icon_dummy";

char gIconDummyStem2[] = "icon_dummy";

char gIconDummyStem129[] = "icon_dummy";

char gIconDummyStem117[] = "icon_dummy";

char gIconDummyStem7[] = "icon_dummy";

char gIconDummyStem116[] = "icon_dummy";

char gIconDummyStem119[] = "icon_dummy";

char gTennisBallStem[] = "TennisBall";

char gIconDummyStem121[] = "icon_dummy";

char gIconDummyStem123[] = "icon_dummy";

char gShampooLongStem[] = "ShampooLong";

char gFrisbeeLastStem[] = "FrisbeeLast";

char gRecordWhiteStem[] = "RecordWhite";

char gTenGallonHatStem[] = "TenGallonHat";

char gRecordActionStem85[] = "RecordAction";

char gMushroomBallStem[] = "MushroomBall";

char gRecordActionStem86[] = "RecordAction";

char gRecordActionStem87[] = "RecordAction";

char gRecordActionStem88[] = "RecordAction";

char gRecordActionStem89[] = "RecordAction";

char gRecordActionStem90[] = "RecordAction";

char gCombatHelicopterStem[] = "CombatHelicopter";

char gRecordPersonalityStem80[] = "RecordPersonality";

char gRecordPersonalityStem82[] = "RecordPersonality";

char gRecordPersonalityStem83[] = "RecordPersonality";

char gRecordPersonalityStem81[] = "RecordPersonality";

char gRecordPersonalityStem84[] = "RecordPersonality";

struct ItemEntry gItemTable[228] = {
    {0, 8, 6, 0x0fbc, gTwigStem, 0, 9, 9, 52, 1, 0x40, 0, 0, 50},
    {0, 20, 6, 0x0fbb, gTissueStem, 0, 21, 21, 35, 2, 0x40, 0, 0, 100},
    {0, 27, 6, 0x0fce, gPhotoFrameStem, 0, 28, 28, 18, 1, 0x40, 0, 0, 200},
    {0, 23, 6, 0x0fbe, gCameraStem, 0, 24, 24, 23, 1, 0x40, 0, 0, 240},
    {0, 13, 6, 0x0fac, gBottleStem, 0, 14, 14, 25, 1, 0x40, 0, 0, 80},
    {0, 14, 6, 0x0fae, gShoeAStem, 0, 15, 15, 35, 3, 0x40, 0, 0, 600},
    {0, 17, 6, 0x0fc7, gShoeDStem, 0, 18, 18, 30, 2, 0x40, 0, 0, 600},
    {0, 18, 6, 0x0fc8, gShoeEStem, 0, 19, 19, 30, 2, 0x40, 0, 0, 600},
    {0, 15, 6, 0x0faf, gShoeBStem, 0, 16, 16, 40, 1, 0x40, 0, 0, 900},
    {0, 16, 6, 0x0fb0, gShoeCStem, 0, 17, 17, 40, 1, 0x40, 0, 0, 900},
    {0, 52, 6, 0x0fcd, gDollStem, 0, 54, 54, 38, 4, 0x40, 0, 0, 3000},
    {0, 50, 6, 0x0fa8, gDogDollStem, 0, 52, 52, 30, 1, 0x40, 0, 0, 5000},
    {0, 24, 6, 0x0fcc, gBearStem, 0, 25, 25, 40, 4, 0x40, 0, 0, 6000},
    {0, 21, 6, 0x0fbd, gMoaiStem, 0, 22, 22, 28, 1, 0x40, 0, 0, 10000},
    {0, 19, 6, 0x0fb1, gEarthStem, 0, 20, 20, 33, 1, 0x40, 0, 0, 3000},
    {0, 9, 6, 0x0fa7, gShuttleStem, 0, 10, 10, 45, 2, 0x40, 0, 0, 5000},
    {0, 22, 6, 0x0fbf, gMeteoStem, 0, 23, 23, 38, 1, 0x40, 0, 0, 15000},
    {0, 51, 6, 0x0fa9, gAlienStem, 0, 53, 53, 35, -2, 0x40, 0, 0, 60000},
    {0, 26, 6, 0x0fcf, gDiamondStem, 0, 27, 27, 13, 1, 0x40, 0, 0, 100000},
    {0, 25, 6, 0x0fcb, gGoldStem, 0, 26, 26, 25, 2, 0x40, 0, 0, 200000},
    {0, 28, 6, 0x1016, g3DBookAStem, 0, 88, 88, 23, 2, 0x40, 0, 0, 360},
    {0, 32, 6, 0x0fc5, gPotDStem, 0, 87, 87, 34, 2, 0x40, 0, 0, 200},
    {0, 29, 6, 0x0fc4, gPotAStem, 0, 84, 84, 28, 1, 0x40, 0, 0, 2000},
    {0, 30, 6, 0x0fc3, gPotBStem, 0, 85, 85, 37, 1, 0x40, 0, 0, 10000},
    {0, 31, 6, 0x0fc2, gPotCStem, 0, 86, 86, 40, 1, 0x40, 0, 0, 20000},
    {0, 58, 1, 0x1006, gBiscuitStem, 0, 37, 95, 18, 1, 0x8, 0, 30, 10},
    {0, 59, 1, 0x1012, gJerkyStem, 0, 38, 96, 18, 1, 0x8, 0, 50, 20},
    {0, 56, 1, 0x100d, gWaterStem, 0, 65535, 100, 33, 1, 0x1, 0, 60, 20},
    {0, 57, 1, 0x100e, gMilkStem, 0, 65535, 101, 22, 1, 0x2, 0, 100, 40},
    {0, 53, 1, 0x1005, gFoodStem, 0, 65535, 97, 21, 0, 0x1, 0, 150, 60},
    {0, 54, 1, 0x100b, gFoodBStem, 0, 65535, 98, 16, 1, 0x2, 0, 300, 120},
    {0, 55, 1, 0x100c, gFoodCStem, 0, 65535, 99, 27, 2, 0x4, 0, 500, 200},
    {0, 60, 1, 0x1007, gShampooStem, 0, 65535, 102, 20, 0, 0x1, 0, 130, 50},
    {0, 61, 1, 0x100a, gShampooLongStem, 0, 65535, 103, 20, 0, 0x1, 0, 180, 70},
    {0, 62, 1, 0x1008, gBrushLongStem, 0, 41, 112, 22, 3, 0x1, 0, 3000, 1200},
    {0, 63, 1, 0x1009, gBrushStem, 0, 40, 111, 21, 0, 0x1, 0, 4000, 1600},
    {0, 105, 1, 0x1014, gVideoStem105, 0, 65535, 0, 0, 0, 0x80, 0, 0, 0},
    {0, 104, 1, 0x1013, gVideoStem104, 0, 65535, 0, 0, 0, 0x80, 0, 0, 0},
    {0, 106, 1, 0x1015, gVideoStem106, 0, 65535, 0, 0, 0, 0x80, 0, 0, 0},
    {0, 101, 1, 0x100f, gVideoStem101, 0, 65535, 0, 0, 0, 0x80, 0, 0, 0},
    {0, 102, 1, 0x1010, gVideoStem102, 0, 65535, 0, 0, 0, 0x80, 0, 0, 0},
    {0, 103, 1, 0x1011, gVideoStem103, 0, 65535, 0, 0, 0, 0x80, 0, 0, 0},
    {0, 7, 3, 0x0fba, gBoneStem7, 0, 8, 8, 20, 1, 0x40, 0, 0, 160},
    {0, 4, 3, 0x0fa5, gBoneStem4, 0, 5, 5, 20, 1, 0x40, 0, 0, 160},
    {0, 5, 3, 0x0fb8, gBoneStem5, 0, 6, 6, 20, 1, 0x40, 0, 0, 160},
    {0, 6, 3, 0x0fb9, gBoneStem6, 0, 7, 7, 20, 1, 0x40, 0, 0, 160},
    {0, 0, 3, 0x0fa1, gTennisBallStem, 0, 1, 1, 18, 1, 0x40, 0, 0, 200},
    {0, 2, 3, 0x0fa2, gSoundBallStem, 0, 4, 4, 18, 1, 0x40, 0, 0, 300},
    {0, 3, 3, 0x0fad, gMushroomBallStem, 0, 2, 2, 18, 1, 0x40, 0, 0, 400},
    {0, 1, 3, 0x0fa3, gSoccerBallStem, 0, 3, 3, 25, 1, 0x40, 0, 0, 600},
    {0, 10, 3, 0x0fa6, gDiceStem, 0, 11, 11, 37, 1, 0x40, 0, 0, 600},
    {0, 11, 3, 0x0fc9, gDiceBStem, 0, 12, 12, 25, 1, 0x40, 0, 0, 500},
    {0, 12, 3, 0x0fca, gDiceCStem, 0, 13, 13, 20, 1, 0x40, 0, 0, 400},
    {0, 33, 3, 0x0fa4, gFrisbeeStem, 0, 56, 56, 25, 1, 0x1, 0, 600, 240},
    {0, 34, 3, 0x0fb2, gFrisbeeBStem, 0, 57, 57, 25, 1, 0x1, 0, 600, 240},
    {0, 35, 3, 0x0fb3, gFrisbeeCStem, 0, 58, 58, 25, 1, 0x40, 0, 0, 240},
    {0, 36, 3, 0x0fb4, gFrisbeeDStem, 0, 59, 59, 25, 1, 0x40, 0, 0, 400},
    {0, 37, 3, 0x0fb5, gFrisbeeEStem, 0, 60, 60, 25, 1, 0x40, 0, 0, 400},
    {0, 38, 3, 0x0fb6, gFrisbeeFStem, 0, 61, 61, 25, 1, 0x40, 0, 0, 500},
    {0, 47, 3, 0x0fb7, gFrisbeeLastStem, 0, 62, 62, 25, 1, 0x40, 0, 0, 500},
    {0, 39, 3, 0x0fd0, gFrisbeeHStem, 0, 63, 63, 25, 1, 0x40, 0, 0, 600},
    {0, 40, 3, 0x0fd1, gFrisbeeIStem, 0, 64, 64, 25, 1, 0x40, 0, 0, 600},
    {0, 43, 3, 0x0fd4, gFrisbeeLStem, 0, 67, 67, 25, 1, 0x40, 0, 0, 200},
    {0, 42, 3, 0x0fd3, gFrisbeeKStem, 0, 66, 66, 25, 1, 0x40, 0, 0, 200},
    {0, 41, 3, 0x0fd2, gFrisbeeJStem, 0, 65, 65, 34, 1, 0x40, 0, 0, 200},
    {0, 46, 3, 0x0fc1, gFrisbeeOStem, 0, 70, 70, 33, 1, 0x40, 0, 0, 1000},
    {0, 45, 3, 0x0fd5, gFrisbeeNStem, 0, 69, 69, 22, 1, 0x40, 0, 0, 1000},
    {0, 44, 3, 0x0fc0, gFrisbeeMStem, 0, 68, 68, 22, 1, 0x40, 0, 0, 1000},
    {1, 5, 4, 0x1073, gCollerStem5, 0, 65535, 132, 18, 1, 0x1, 0, 1000, 400},
    {1, 4, 4, 0x1072, gCollerStem4, 0, 65535, 131, 18, 1, 0x1, 0, 1000, 400},
    {1, 0, 4, 0x1069, gCollerStem0, 0, 65535, 127, 18, 1, 0x40, 0, 0, 400},
    {1, 1, 4, 0x106a, gCollerStem1, 0, 65535, 128, 18, 1, 0x40, 0, 0, 400},
    {1, 2, 4, 0x106b, gCollerStem2, 0, 65535, 129, 18, 1, 0x40, 0, 0, 400},
    {1, 3, 4, 0x1071, gCollerStem3, 0, 65535, 130, 18, 1, 0x40, 0, 0, 400},
    {1, 7, 4, 0x108a, gCollerStem7, 0, 65535, 134, 18, 1, 0x40, 0, 0, 1000},
    {1, 9, 4, 0x108b, gCollerStem9, 0, 65535, 136, 18, 1, 0x40, 0, 0, 1000},
    {1, 8, 4, 0x108c, gCollerStem8, 0, 65535, 135, 18, 1, 0x40, 0, 0, 1000},
    {1, 10, 4, 0x108d, gCollerStem10, 0, 65535, 137, 18, 1, 0x40, 0, 0, 1000},
    {1, 11, 4, 0x1093, gCollerStem11, 0, 65535, 138, 18, 1, 0x40, 0, 0, 1000},
    {1, 12, 4, 0x1094, gCollerStem12, 0, 65535, 139, 18, 1, 0x40, 0, 0, 1000},
    {1, 13, 4, 0x108e, gCollerStem13, 0, 65535, 140, 18, 1, 0x40, 0, 0, 1000},
    {1, 14, 4, 0x108f, gCollerStem14, 0, 65535, 141, 18, 1, 0x40, 0, 0, 1000},
    {1, 6, 4, 0x1090, gCollerStem6, 0, 65535, 133, 18, 1, 0x40, 0, 0, 1000},
    {1, 15, 4, 0x109b, gCollerStem15, 0, 65535, 142, 18, 1, 0x40, 0, 0, 1000},
    {1, 52, 4, 0x109f, gCollerStem52, 0, 65535, 179, 18, 1, 0x40, 0, 0, 1000},
    {1, 53, 4, 0x10a4, gCollerStem53, 0, 65535, 180, 18, 1, 0x40, 0, 0, 1000},
    {1, 22, 4, 0x106e, gRibbonStem22, 0, 65535, 149, 16, 1, 0x1, 0, 600, 240},
    {1, 23, 4, 0x1074, gRibbonStem23, 0, 65535, 150, 16, 1, 0x1, 0, 600, 240},
    {1, 26, 4, 0x1077, gRibbonStem26, 0, 65535, 153, 16, 1, 0x40, 0, 0, 400},
    {1, 28, 4, 0x1079, gRibbonStem28, 0, 65535, 155, 16, 1, 0x40, 0, 0, 400},
    {1, 25, 4, 0x1076, gRibbonStem25, 0, 65535, 152, 18, 1, 0x40, 0, 0, 700},
    {1, 24, 4, 0x1075, gRibbonStem24, 0, 65535, 151, 18, 1, 0x40, 0, 0, 700},
    {1, 27, 4, 0x1078, gRibbonStem27, 0, 65535, 154, 16, 1, 0x40, 0, 0, 1000},
    {1, 29, 4, 0x107a, gRibbonStem29, 0, 65535, 156, 16, 1, 0x40, 0, 0, 1800},
    {1, 30, 4, 0x107b, gRibbonStem30, 0, 65535, 157, 16, 1, 0x40, 0, 0, 1800},
    {1, 33, 4, 0x107f, gFlowerCStem, 0, 65535, 160, 16, 1, 0x40, 0, 0, 1000},
    {1, 31, 4, 0x1070, gHibiscusStem, 0, 65535, 158, 16, 1, 0x40, 0, 0, 1000},
    {1, 32, 4, 0x1080, gFlowerBStem, 0, 65535, 159, 16, 1, 0x40, 0, 0, 1000},
    {1, 19, 4, 0x1095, gGlassStem19, 0, 65535, 146, 20, 1, 0x40, 0, 0, 900},
    {1, 20, 4, 0x1096, gGlassStem20, 0, 65535, 147, 20, 1, 0x40, 0, 0, 1200},
    {1, 16, 4, 0x106d, gGlassStem16, 0, 65535, 143, 20, 1, 0x40, 0, 0, 1500},
    {1, 17, 4, 0x107e, gGlassStem17, 0, 65535, 144, 20, 1, 0x40, 0, 0, 1900},
    {1, 21, 4, 0x1097, gGlassStem21, 0, 65535, 148, 20, 1, 0x40, 0, 0, 700},
    {1, 18, 4, 0x107d, gGlassStem18, 0, 65535, 145, 18, 1, 0x40, 0, 0, 900},
    {1, 56, 4, 0x10a3, gGlassStem56, 0, 65535, 183, 18, 1, 0x40, 0, 0, 900},
    {1, 34, 4, 0x106c, gTenGallonHatStem, 0, 65535, 161, 24, 1, 0x40, 0, 0, 1400},
    {1, 35, 4, 0x1091, gHeadBStem, 0, 65535, 162, 28, 0, 0x40, 0, 0, 800},
    {1, 47, 4, 0x109c, gHeadNStem, 0, 65535, 174, 28, 0, 0x40, 0, 0, 800},
    {1, 36, 4, 0x1098, gHeadCStem, 0, 65535, 163, 21, 2, 0x40, 0, 0, 1000},
    {1, 37, 4, 0x1099, gHeadDStem, 0, 65535, 164, 30, 1, 0x40, 0, 0, 900},
    {1, 40, 4, 0x1083, gHeadGStem, 0, 65535, 167, 32, 2, 0x40, 0, 0, 1600},
    {1, 48, 4, 0x109d, gHeadOStem, 0, 65535, 175, 32, 2, 0x40, 0, 0, 2000},
    {1, 49, 4, 0x109e, gHeadPStem, 0, 65535, 176, 28, 2, 0x40, 0, 0, 2000},
    {1, 44, 4, 0x1087, gHeadKStem, 0, 65535, 171, 30, 2, 0x40, 0, 0, 1000},
    {1, 39, 4, 0x1082, gHeadFStem, 0, 65535, 166, 36, 0, 0x40, 0, 0, 2400},
    {1, 41, 4, 0x1084, gHeadHStem, 0, 65535, 168, 17, 1, 0x40, 0, 0, 3000},
    {1, 42, 4, 0x1085, gHeadIStem, 0, 65535, 169, 33, 1, 0x40, 0, 0, 3000},
    {1, 43, 4, 0x1089, gHeadJStem, 0, 65535, 170, 30, 1, 0x40, 0, 0, 3000},
    {1, 38, 4, 0x1081, gHeadEStem, 0, 65535, 165, 36, 1, 0x40, 0, 0, 1800},
    {1, 45, 4, 0x1086, gHeadLStem, 0, 65535, 172, 36, 1, 0x40, 0, 0, 1000},
    {1, 46, 4, 0x109a, gHeadMStem, 0, 65535, 173, 32, -1, 0x40, 0, 0, 1800},
    {1, 59, 4, 0x10a5, gHeadRStem, 0, 65535, 186, 46, 2, 0x40, 0, 0, 1000},
    {1, 60, 4, 0x10a7, gHeadSStem, 0, 65535, 187, 32, 1, 0x40, 0, 0, 4000},
    {1, 61, 4, 0x10a1, gHeadTStem, 0, 65535, 188, 36, 1, 0x40, 0, 0, 1800},
    {1, 62, 4, 0x10a6, gHeadUStem, 0, 65535, 189, 20, 1, 0x40, 0, 0, 1200},
    {1, 58, 4, 0x10a0, gHeadQStem, 0, 65535, 185, 30, 1, 0x40, 0, 0, 3000},
    {1, 63, 4, 0x10a2, gWigBStem, 0, 65535, 190, 41, -2, 0x40, 0, 0, 2000},
    {1, 50, 4, 0x1088, gWigAStem, 0, 65535, 177, 36, 0, 0x40, 0, 0, 2000},
    {0, 79, 2, 0x1195, gIcnPianoStem, 0, 92, 113, 27, 1, 0x10, 0, 20000, 8000},
    {0, 70, 2, 0x10d0, gIcnOrgelStem70, 0, 74, 74, 20, 1, 0x40, 0, 0, 600},
    {0, 71, 2, 0x10d4, gIcnOrgelStem71, 0, 75, 75, 20, 1, 0x40, 0, 0, 600},
    {0, 74, 2, 0x10d7, gIcnOrgelStem74, 0, 76, 76, 20, 1, 0x40, 0, 0, 600},
    {0, 73, 2, 0x10d6, gIcnOrgelStem73, 0, 78, 78, 20, 1, 0x40, 0, 0, 600},
    {0, 80, 2, 0x1197, gRecordPersonalityStem80, 0, 93, 115, 17, 1, 0x40, 0, 0, 500},
    {0, 81, 2, 0x1198, gRecordPersonalityStem81, 0, 93, 115, 17, 1, 0x40, 0, 0, 500},
    {0, 82, 2, 0x1199, gRecordPersonalityStem82, 0, 93, 115, 17, 1, 0x40, 0, 0, 500},
    {0, 83, 2, 0x119a, gRecordPersonalityStem83, 0, 93, 115, 17, 1, 0x40, 0, 0, 500},
    {0, 84, 2, 0x119b, gRecordPersonalityStem84, 0, 93, 115, 17, 1, 0x40, 0, 0, 500},
    {0, 85, 2, 0x119c, gRecordActionStem85, 0, 93, 116, 17, 1, 0x40, 0, 0, 900},
    {0, 86, 2, 0x119d, gRecordActionStem86, 0, 93, 116, 17, 1, 0x40, 0, 0, 900},
    {0, 87, 2, 0x119e, gRecordActionStem87, 0, 93, 116, 17, 1, 0x40, 0, 0, 900},
    {0, 88, 2, 0x119f, gRecordActionStem88, 0, 93, 116, 17, 1, 0x40, 0, 0, 900},
    {0, 89, 2, 0x11a0, gRecordActionStem89, 0, 93, 116, 17, 1, 0x40, 0, 0, 900},
    {0, 90, 2, 0x11a1, gRecordActionStem90, 0, 93, 116, 17, 1, 0x40, 0, 0, 900},
    {0, 91, 2, 0x11a2, gRecordSEStem91, 0, 93, 117, 17, 1, 0x40, 0, 0, 1000},
    {0, 92, 2, 0x11a3, gRecordSEStem92, 0, 93, 117, 17, 1, 0x40, 0, 0, 1000},
    {0, 93, 2, 0x11a4, gRecordSEStem93, 0, 93, 117, 17, 1, 0x40, 0, 0, 1000},
    {0, 94, 2, 0x11a5, gRecordSEStem94, 0, 93, 117, 17, 1, 0x40, 0, 0, 1000},
    {0, 100, 2, 0x1196, gRecordWhiteStem, 0, 93, 118, 0, 1, 0x80, 0, 0, 0},
    {2, 0, 5, 0x1131, gClock00Stem, 0, 65535, 119, 0, 1, 0x80, 0, 0, 0},
    {2, 1, 5, 0x1132, gClock01Stem, 0, 65535, 120, 25, 1, 0x40, 0, 0, 1600},
    {2, 2, 5, 0x1133, gClock02Stem, 0, 65535, 121, 25, 1, 0x40, 0, 0, 1600},
    {2, 3, 5, 0x1134, gClock03Stem, 0, 65535, 122, 25, 1, 0x40, 0, 0, 1600},
    {2, 4, 5, 0x1135, gClock04Stem, 0, 65535, 123, 25, 1, 0x40, 0, 0, 1600},
    {2, 5, 5, 0x1136, gClock05Stem, 0, 65535, 124, 22, 1, 0x40, 0, 0, 1600},
    {2, 6, 5, 0x1137, gClock06Stem, 0, 65535, 125, 22, 1, 0x40, 0, 0, 1600},
    {2, 7, 5, 0x1138, gClock07Stem, 0, 65535, 126, 25, 1, 0x40, 0, 0, 1600},
    {0, 49, 0, 0x0faa, gBaloonStem, 0, 39, 110, 40, 2, 0x8, 0, 30, 10},
    {0, 69, 0, 0x10cd, gBubbleStem, 0, 29, 109, 30, -3, 0x40, 0, 0, 100},
    {0, 48, 0, 0x0fab, gStringStem, 0, 55, 105, 38, 1, 0x8, 0, 800, 320},
    {0, 78, 0, 0x10d3, gRopeStem, 0, 36, 104, 55, 1, 0x10, 0, 1000, 400},
    {0, 75, 0, 0x10d2, gWindupToyStem, 0, 71, 71, 31, 1, 0x20, 0, 3000, 1200},
    {0, 77, 0, 0x0fc6, gToyBirdStem, 0, 73, 73, 36, 1, 0x20, 0, 4000, 1600},
    {0, 64, 0, 0x10ce, gCarStem, 0, 31, 106, 23, 2, 0x40, 0, 0, 10000},
    {0, 65, 0, 0x10d8, gCarKuppaStem, 0, 32, 107, 26, 2, 0x40, 0, 0, 10000},
    {0, 66, 0, 0x10d9, gCarPeachStem, 0, 33, 108, 23, 2, 0x40, 0, 0, 10000},
    {0, 67, 0, 0x10cf, gHelicopterStem, 0, 34, 34, 47, 1, 0x40, 0, 0, 20000},
    {0, 68, 0, 0x10da, gCombatHelicopterStem, 0, 35, 35, 47, 1, 0x40, 0, 0, 30000},
    {0, 107, 7, 0x0fa1, gIconDummyStem107, 0, 79, 79, 0, 0, 0x40, 0, 0, 0},
    {0, 108, 7, 0x0fa1, gIconDummyStem108, 0, 80, 80, 0, 0, 0x40, 0, 0, 0},
    {0, 109, 7, 0x0fa1, gIconDummyStem109, 0, 81, 81, 0, 0, 0x40, 0, 0, 0},
    {0, 110, 7, 0x0fa1, gIconDummyStem110, 0, 42, 42, 0, 0, 0x40, 0, 0, 0},
    {0, 111, 7, 0x0fa1, gIconDummyStem111, 0, 43, 43, 0, 0, 0x40, 0, 0, 0},
    {0, 112, 7, 0x0fa1, gIconDummyStem112, 0, 82, 82, 0, 0, 0x40, 0, 0, 0},
    {0, 113, 7, 0x0fa1, gIconDummyStem113, 0, 83, 83, 0, 0, 0x40, 0, 0, 0},
    {3, 2, 7, 0x24c4, gIconDummyStem2, 0, 0, 0, 0, 0, 0x100, 0, 50000, 0},
    {3, 5, 7, 0x24c7, gIconDummyStem5, 0, 0, 0, 0, 0, 0x100, 0, 100000, 0},
    {3, 4, 7, 0x24c6, gIconDummyStem4, 0, 0, 0, 0, 0, 0x100, 0, 150000, 0},
    {3, 0, 7, 0x24c2, gIconDummyStem0, 0, 0, 0, 0, 0, 0x100, 0, 500000, 0},
    {3, 1, 7, 0x24c3, gIconDummyStem1, 0, 0, 0, 0, 0, 0x100, 0, 500000, 0},
    {3, 3, 7, 0x24c5, gIconDummyStem3, 0, 0, 0, 0, 0, 0x100, 0, 500000, 0},
    {3, 7, 7, 0x24c8, gIconDummyStem7, 0, 0, 0, 0, 0, 0x100, 0, 2000000, 0},
    {3, 31, 7, 0x24ca, gIconDummyStem31, 0, 0, 0, 0, 0, 0x100, 0, 5000000, 0},
    {3, 6, 7, 0x24c9, gIconDummyStem6, 0, 0, 0, 0, 0, 0x100, 0, 10000000, 0},
    {4, 2, 7, 0x2398, gLabAStem2, 0, 0, 0, 0, 0, 0x200, 0, 55700, 3},
    {4, 1, 7, 0x2397, gLabAStem1, 0, 0, 0, 0, 0, 0x200, 0, 54000, 0},
    {4, 3, 7, 0x2399, gLabAStem3, 0, 0, 0, 0, 0, 0x200, 0, 53500, 0},
    {4, 6, 7, 0x239c, gLabAStem6, 0, 0, 0, 0, 0, 0x200, 0, 59000, 0},
    {4, 12, 7, 0x23a2, gLabAStem12, 0, 0, 0, 0, 0, 0x200, 0, 60000, 0},
    {4, 10, 7, 0x23a0, gLabAStem10, 0, 0, 0, 0, 0, 0x200, 0, 56500, 0},
    {4, 11, 7, 0x23a1, gLabAStem11, 0, 0, 0, 0, 0, 0x200, 0, 58500, 0},
    {4, 8, 7, 0x239e, gLabAStem8, 0, 0, 0, 0, 0, 0x200, 0, 59900, 0},
    {4, 5, 7, 0x239b, gLabAStem5, 0, 0, 0, 0, 0, 0x200, 0, 59500, 2},
    {4, 0, 7, 0x2396, gLabAStem0, 0, 0, 0, 0, 0, 0x200, 0, 51000, 0},
    {4, 17, 7, 0x23a7, gLabAStem17, 0, 0, 0, 0, 0, 0x200, 0, 51800, 1},
    {4, 13, 7, 0x23a3, gLabAStem13, 0, 0, 0, 0, 0, 0x200, 0, 52500, 2},
    {4, 14, 7, 0x23a4, gLabAStem14, 0, 0, 0, 0, 0, 0x200, 0, 55000, 0},
    {4, 20, 7, 0x23aa, gLabAStem20, 0, 0, 0, 0, 0, 0x200, 0, 52000, 0},
    {4, 9, 7, 0x239f, gLabAStem9, 0, 0, 0, 0, 0, 0x200, 0, 53000, 0},
    {4, 21, 7, 0x23ab, gLabAStem21, 0, 0, 0, 0, 0, 0x200, 0, 52800, 0},
    {4, 7, 7, 0x239d, gLabAStem7, 0, 0, 0, 0, 0, 0x200, 0, 58000, 2},
    {4, 4, 7, 0x239a, gLabAStem4, 0, 0, 0, 0, 0, 0x200, 0, 56000, 0},
    {4, 18, 7, 0x23a8, gLabAStem18, 0, 0, 0, 0, 0, 0x200, 0, 72500, 0},
    {4, 19, 7, 0x23a9, gLabAStem19, 0, 0, 0, 0, 0, 0x200, 0, 68000, 1},
    {0, 117, 7, 0x1324, gIconDummyStem117, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 118, 7, 0x1325, gIconDummyStem118, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 119, 7, 0x1326, gIconDummyStem119, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 120, 7, 0x1327, gIconDummyStem120, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 121, 7, 0x1328, gIconDummyStem121, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 122, 7, 0x1329, gIconDummyStem122, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 123, 7, 0x132a, gIconDummyStem123, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 124, 7, 0x132b, gIconDummyStem124, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 125, 7, 0x132c, gIconDummyStem125, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 126, 7, 0x132d, gIconDummyStem126, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 127, 7, 0x132e, gIconDummyStem127, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 128, 7, 0x132f, gIconDummyStem128, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 129, 7, 0x1330, gIconDummyStem129, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 130, 7, 0x1331, gIconDummyStem130, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 131, 7, 0x1332, gIconDummyStem131, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 132, 7, 0x1333, gIconDummyStem132, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 133, 7, 0x1334, gIconDummyStem133, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 134, 7, 0x1335, gIconDummyStem134, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 135, 7, 0x1336, gIconDummyStem135, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 136, 7, 0x1337, gIconDummyStem136, 0, 0, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 114, 7, 0x0fa1, gIconDummyStem114, 0, 89, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 115, 7, 0x0fa1, gIconDummyStem115, 0, 90, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 116, 7, 0x0fa1, gIconDummyStem116, 0, 91, 0, 0, 0, 0x40, 0, 0, 0},
    {0, 0, -1, 0x0000, gNULLStem, 0, 0, 0, 0, 0, 0, 0, 0, 0},
};
