#include "Sound/sound_effect_players.h"
#include "sound_archive_sequence_start.h"
#include "Sound/sound_setup_and_voices.h"
#include "Trick/voice_recognizer.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Sound/area_sound_table.h"
#include "Sound/item_sound_kind_table.h"
#include "sound_heap_load_state.h"
#include "group_sequence_load_wrappers.h"
#include "Dog/dog_sound_reactions.h"
#include "sound_heap_allocation_and_levels.h"
#include "Sound/record_player_sounds.h"

struct JingleWork gJingle;
struct MusicWork gMusic;

const struct ItemSoundKind gCarASoundKind = {93,
                                             29,
                                             8,
                                             -1,
                                             {{3, 2, 0, 0, 400},
                                              {4, 3, 0, 0, 600},
                                              {4, 3, 0, 0, 600},
                                              {-1, -1, 0, 0, 0},
                                              {4, 2, 20, 0, 0},
                                              {4, 2, 20, 0, 0},
                                              {4, 2, 20, 0, 0},
                                              {4, 2, 20, 0, 0},
                                              {-1, -1, 0, 0, 0},
                                              {-1, -1, 0, 0, 0},
                                              {-1, -1, 0, 0, 0},
                                              {4, 4, 20, 0, 200}}};

const struct ItemSoundKind gCarBSoundKind = {93,
                                             29,
                                             26,
                                             -1,
                                             {{3, 2, 0, 0, 400},
                                              {4, 3, 0, 0, 600},
                                              {4, 3, 0, 0, 600},
                                              {-1, -1, 0, 0, 0},
                                              {4, 2, 20, 0, 0},
                                              {4, 2, 20, 0, 0},
                                              {4, 2, 20, 0, 0},
                                              {4, 2, 20, 0, 0},
                                              {-1, -1, 0, 0, 0},
                                              {-1, -1, 0, 0, 0},
                                              {-1, -1, 0, 0, 0},
                                              {4, 4, 20, 0, 200}}};

const struct ItemSoundKind gCarCSoundKind = {93,
                                             29,
                                             32,
                                             -1,
                                             {{3, 2, 0, 0, 400},
                                              {4, 3, 0, 0, 600},
                                              {4, 3, 0, 0, 600},
                                              {-1, -1, 0, 0, 0},
                                              {4, 2, 20, 0, 0},
                                              {4, 2, 20, 0, 0},
                                              {4, 2, 20, 0, 0},
                                              {4, 2, 20, 0, 0},
                                              {-1, -1, 0, 0, 0},
                                              {-1, -1, 0, 0, 0},
                                              {-1, -1, 0, 0, 0},
                                              {4, 4, 20, 0, 200}}};

const struct ItemSoundKind gBalloonSoundKind = {87,
                                                23,
                                                131,
                                                -1,
                                                {{4, 3, 0, 0, 100},
                                                 {4, 3, 0, 0, 100},
                                                 {4, 3, 0, 0, 100},
                                                 {-1, -1, 0, 0, 0},
                                                 {6, 4, 0, 0, 0},
                                                 {0, 0, 0, 0, 0},
                                                 {5, 3, -20, -250, 0},
                                                 {-1, -1, 0, 0, 0},
                                                 {5, 3, -20, -150, 0}}};

const struct ItemSoundKind gPotASoundKind = {106,
                                             40,
                                             127,
                                             -1,
                                             {{3, 2, 0, 0, 0},
                                              {3, 2, 0, 0, 0},
                                              {3, 2, 0, 0, 0},
                                              {-1, -1, 0, 0, 0},
                                              {6, 4, 0, 0, 0},
                                              {0, 0, 0, 0, 0},
                                              {3, 3, 0, 0, 0},
                                              {5, 4, 20, 0, 10}}};

const struct ItemSoundKind gPotDSoundKind = {103,
                                             37,
                                             127,
                                             -1,
                                             {{3, 2, 0, 0, 0},
                                              {3, 2, 0, 0, 0},
                                              {3, 2, 0, 0, 0},
                                              {-1, -1, 0, 0, 0},
                                              {6, 4, 0, 0, 0},
                                              {0, 0, 0, 0, 0},
                                              {3, 3, 0, 0, 0},
                                              {5, 4, 20, 0, 10}}};

const struct ItemSoundKind gPotCSoundKind = {104,
                                             38,
                                             127,
                                             -1,
                                             {{3, 2, 0, 0, 0},
                                              {3, 2, 0, 0, 0},
                                              {3, 2, 0, 0, 0},
                                              {-1, -1, 0, 0, 0},
                                              {6, 4, 0, 0, 0},
                                              {0, 0, 0, 0, 0},
                                              {3, 3, 0, 0, 0},
                                              {5, 4, 20, 0, 10}}};

const struct ItemSoundKind gPotBSoundKind = {105,
                                             39,
                                             127,
                                             -1,
                                             {{3, 2, 0, 0, 0},
                                              {3, 2, 0, 0, 0},
                                              {3, 2, 0, 0, 0},
                                              {-1, -1, 0, 0, 0},
                                              {6, 4, 0, 0, 0},
                                              {0, 0, 0, 0, 0},
                                              {3, 3, 0, 0, 0},
                                              {5, 4, 20, 0, 10}}};

const struct ItemSoundKind gRopeSoundKind = {108,
                                             42,
                                             127,
                                             -1,
                                             {{5, 5, -100, -200, 400},
                                              {4, 3, 0, 0, 0},
                                              {5, 3, -10, 0, 10},
                                              {-1, -1, 0, 0, 0},
                                              {6, 4, 0, 0, 0},
                                              {-1, -1, 0, 0, 0},
                                              {3, 4, 0, 0, 0}}};

const struct ItemSoundKind gSpongeSoundKind = {109,
                                               43,
                                               127,
                                               -1,
                                               {{4, 3, 0, 0, 0},
                                                {4, 3, 0, 0, 0},
                                                {4, 3, 0, 0, 0},
                                                {-1, -1, 0, 0, 0},
                                                {6, 3, 0, 0, 0},
                                                {-1, -1, 0, 0, 0},
                                                {6, 4, 60, 0, 10}}};

const struct ItemSoundKind gShowerSoundKind = {110,
                                               44,
                                               127,
                                               -1,
                                               {{4, 3, 0, 0, 0},
                                                {4, 3, 0, 0, 0},
                                                {4, 3, 0, 0, 0},
                                                {-1, -1, 0, 0, 0},
                                                {6, 4, 0, 0, 0},
                                                {-1, -1, 0, 0, 0},
                                                {-1, -1, 0, 0, 0}}};

const struct ItemSoundKind gBrushSoundKind = {89,
                                              25,
                                              127,
                                              -1,
                                              {{4, 3, 0, 0, 100},
                                               {4, 3, 0, 0, 100},
                                               {4, 3, 0, 0, 100},
                                               {-1, -1, 0, 0, 0},
                                               {6, 4, 0, 0, 0},
                                               {0, 0, 0, 0, 0},
                                               {4, 4, 30, 0, 10}}};

const struct ItemSoundKind gBoneSoundKind = {
    2, 92, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gBallASoundKind = {
    86, 22, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gTissueAndCameraSoundKind = {
    1, 91, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gBottleSoundKind = {
    88, 24, 127, -1, {{5, 6, 0, 0, 100}, {5, 6, 0, 0, 100}, {5, 6, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gToyRobotSoundKind = {
    107, 41, 126, -1, {{3, 2, 0, 0, 100}, {3, 2, 0, 0, 100}, {3, 2, 0, 0, 500}, {-1, -1, 0, 0, 0}, {5, 4, 10, 0, 20}}};

const struct ItemSoundKind gTBearAndTdogSoundKind = {
    12, 102, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gShoeBAndCSoundKind = {
    5, 95, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gBiscuitSoundKind = {
    17, 107, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gJerkySoundKind = {
    18, 108, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gPhotoFrameAndBookSoundKind = {
    3, 93, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gEarthSoundKind = {
    9, 99, 127, -1, {{5, 2, 0, 0, 100}, {5, 4, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gFrisbeeSoundKind = {
    91, 27, 127, -1, {{3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {-1, -1, 0, 0, 0}, {4, 3, 0, 0, 0}}};

const struct ItemSoundKind gShoeASoundKind = {
    4, 94, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gFrisbeeKSoundKind = {
    23, 113, 127, -1, {{3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {-1, -1, 0, 0, 0}, {4, 3, 0, 0, 0}}};

const struct ItemSoundKind gFrisbeeNSoundKind = {
    24, 114, 127, -1, {{3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {-1, -1, 0, 0, 0}, {4, 3, 0, 0, 0}}};

const struct ItemSoundKind gFrisbeeHAndISoundKind = {
    91, 27, 127, -1, {{3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {-1, -1, 0, 0, 0}, {4, 3, 0, 0, 0}}};

const struct ItemSoundKind gShuttleSoundKind = {
    10, 100, 127, -1, {{5, 2, 0, 0, 100}, {5, 4, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gMoaiSoundKind = {
    8, 98, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gStringSoundKind = {
    111, 45, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gHeliBSoundKind = {
    92, 28, 33, -1, {{4, 2, 0, 0, 100}, {3, 2, 0, 0, 0}, {6, 3, -10, 0, 800}, {-1, -1, 0, 0, 0}, {4, 2, 40, 0, 0}}};

const struct ItemSoundKind gToyBirdSoundKind = {
    112, 46, 134, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gFrisbeeOSoundKind = {
    1, 91, 127, -1, {{3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {-1, -1, 0, 0, 0}, {4, 3, 0, 0, 0}}};

const struct ItemSoundKind gMeteoSoundKind = {
    11, 101, 127, -1, {{5, 2, 0, 0, 100}, {5, 4, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gFrisbeeMSoundKind = {
    113, 47, 127, -1, {{3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {-1, -1, 0, 0, 0}, {4, 3, 0, 0, 0}}};

const struct ItemSoundKind gHeliSoundKind = {
    92, 28, 127, -1, {{4, 2, 0, 0, 100}, {3, 2, 0, 0, 0}, {6, 3, -10, 0, 800}, {-1, -1, 0, 0, 0}, {4, 3, 40, 0, 0}}};

const struct ItemSoundKind gGoldSoundKind = {
    16, 106, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gTwigSoundKind = {
    0, 90, 127, -1, {{5, 2, 0, 0, 100}, {5, 4, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gBallBSoundKind = {
    83, 20, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gBallCSoundKind = {
    84, 21, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gFrisbeeJSoundKind = {
    22, 112, 127, -1, {{3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {-1, -1, 0, 0, 0}, {4, 3, 0, 0, 0}}};

const struct ItemSoundKind gBallDSoundKind = {
    85, 89, 127, -1, {{5, 2, 0, 0, 100}, {5, 4, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gShoeDAndESoundKind = {
    6, 96, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gAlienSoundKind = {
    14, 104, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gDiamondSoundKind = {
    15, 105, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gBoxISoundKind = {
    7, 97, 127, -1, {{5, 2, 0, 0, 100}, {5, 4, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gTDollSoundKind = {
    13, 103, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct ItemSoundKind gTrophySoundKind = {
    26, 116, -1, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}}};

const struct ItemSoundKind gWaterAndMilkSoundKind = {
    19, 109, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}}};

const struct ItemSoundKind gFoodASoundKind = {
    20, 110, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}}};

const struct ItemSoundKind gFoodBAndCSoundKind = {
    21, 111, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}}};

const struct ItemSoundKind gMBoxESoundKind = {95, 30, 127, -1, {{1, 0, 10, 0, 20}}};

const struct ItemSoundKind gMBoxSoundKind = {94, 30, 127, -1, {{1, 0, 10, 0, 20}}};

const struct ItemSoundKind gRecordPersonality83SoundKind = {114, 48, 12, 0x1d10};

const struct ItemSoundKind gRecordSE94SoundKind = {114, 48, 61, 0x1d10};

const struct ItemSoundKind gRecordAction88SoundKind = {114, 48, 18, 0x1248};

const struct ItemSoundKind gRecordAction90SoundKind = {114, 48, 22, 0x1f68};

const struct ItemSoundKind gRecordAction89SoundKind = {114, 48, 19, 0x1d88};

const struct ItemSoundKind gRecordPersonality84SoundKind = {114, 48, 14, 0x1fa4};

const struct ItemSoundKind gRecordAction87SoundKind = {114, 48, 16, 0x2184};

const struct ItemSoundKind gRecordWhiteSoundKind = {115, 48, 63, 0x12c};

const struct ItemSoundKind gRecordSE92SoundKind = {114, 48, 59, 0x1a7c};

const struct ItemSoundKind gRecordSE93SoundKind = {114, 48, 60, 0x1194};

const struct ItemSoundKind gPianoSoundKind = {97, 31, 127, -1};

const struct ItemSoundKind gRecordAction85SoundKind = {114, 48, 9, 0xf3c};

const struct ItemSoundKind gBubbleSoundKind = {90, 26, 138, -1};

const struct ItemSoundKind gRecordAction86SoundKind = {114, 48, 10, 0x1860};

const struct ItemSoundKind gRecordSE91SoundKind = {114, 48, 58, 0x297c};

const struct ItemSoundKind gRecordPersonality80SoundKind = {114, 48, 11, 0x1770};

const struct ItemSoundKind gRecordPersonality82SoundKind = {114, 48, 15, 0x24cc};

const struct ItemSoundKind gRecordPersonality81SoundKind = {114, 48, 13, 0x1554};

const s16 gJingleSeqNos[64] = {0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b,
                               0x8b, 0x8b, 0x8b, 0x8c, 0x88, 0x81, 0x8a, 0x82, 0x8e, 0x89, 0x89, 0x89, 0x89,
                               0x89, 0x89, 0x89, 0x89, 0x89, 0x87, 0x87, 0x87, 0x80, 0x8a, 0x8a, 0x8a, 0x86,
                               0x88, 0x8a, 0x8a, 0x90, 0x83, 0x8a, 0x8e, 0x81, 0x8a, 0x84, 0x85, 0x8d, 0x80,
                               0x8b, 0x8b, 0x8b, 0x8b, 0x88, 0x8b, 0x8d, 0x84, 0x8c, 0x8e, 0x90, 0x83};

void PlayJingle(s32 seqNo) {
    s32 level;
    struct SoundWork *work;
    struct JingleWork *jingle;
    NNSSndHeap *heap;

    work = &gSoundWork;
    heap = work->mSubHeap;
    jingle = &gJingle;
    if (seqNo == -1) {
        return;
    }
    level = work->mSeqHeapLevel;
    if (level != -1) {
        NNS_SndHeapLoadState(heap, level);
    }
    work->mSeqHeapLevel = NNS_SndHeapSaveState(heap);
    NNS_SndArcLoadSeq(seqNo, heap);
    NNS_SndArcPlayerStartSeq(&jingle->mJingleHandle, seqNo);
    jingle->mIsRestorePending = TRUE;
}

void PlayJingleByIndex(s32 index) {
    s32 level;
    struct SoundWork *work;
    struct JingleWork *jingle;
    s32 seqNo;
    NNSSndHeap *heap;

    seqNo = gJingleSeqNos[index];
    work = &gSoundWork;
    heap = work->mSubHeap;
    jingle = &gJingle;
    if (seqNo == -1) {
        return;
    }
    level = work->mSeqHeapLevel;
    if (level != -1) {
        NNS_SndHeapLoadState(heap, level);
    }
    work->mSeqHeapLevel = NNS_SndHeapSaveState(heap);
    NNS_SndArcLoadSeq(seqNo, heap);
    NNS_SndArcPlayerStartSeq(&jingle->mJingleHandle, seqNo);
    jingle->mIsRestorePending = TRUE;
}

// hands new values of the music sequence variables to the dogs as notes
void UpdateMusicDogNotes(void) {
    struct MusicWork *music;
    s16 dogNo;
    s32 oldNote;
    void *dog;
    s32 note;

    music = &gMusic;
    if (music->mIsReactionLimited) {
        return;
    }
    if (music->mMusicHandle == NULL) {
        return;
    }
    for (dogNo = 0; dogNo < 3; dogNo++) {
        oldNote = music->mLastSeqVariables[dogNo];
        NNS_SndPlayerReadVariable(&music->mMusicHandle, dogNo, &music->mLastSeqVariables[dogNo]);
        note = music->mLastSeqVariables[dogNo];
        if (oldNote != note && note > 0 && (dog = GetDogObject(dogNo)) != NULL) {
            RequestDogNoteEvent(dog, music->mLastSeqVariables[dogNo] + DOG_NOTE_MIN);
        }
    }
}

// moves the volume of the tracks in the mask over a number of frames
void MoveMusicTrackVolume(struct NNSSndSeqPlayer **handle, s32 trackMask, s32 volume, s32 frames) {
    struct MusicWork *music;
    s16 track;
    u32 trackBit;
    s32 goal;
    s32 current;
    s32 divisor;

    music = &gMusic;
    if (frames == 0) {
        NNS_SndPlayerSetTrackVolume(handle, trackMask, volume);
        return;
    }
    goal = TO_FIXED12(volume);
    for (track = 0; track < 0x10; track++) {
        trackBit = (u16) (1 << track);
        current = FROM_FIXED12(music->mTrackVolumes[track]);
        if ((trackMask & trackBit) != 0) {
            if (current == volume) {
                NNS_SndPlayerSetTrackVolume(handle, trackBit, volume);
                music->mTrackVolumes[track] = goal;
                music->mMovingTrackMask &= ~trackBit;
                music->mTrackVolumesPerFrame[track] = 0;
                NNS_SndPlayerSetTrackVolume(handle, trackBit, volume);
            } else {
                divisor = frames;
                music->mMovingTrackMask |= trackBit;
                music->mTrackVolumesPerFrame[track] = TO_FIXED12(volume - current) / divisor;
                music->mTrackVolumeTargets[track] = volume;
            }
        }
    }
}

void InitMusic(void) {
    struct MusicWork *music;
    struct MusicModeState *mode;
    struct JingleWork *jingle;
    s16 dog;
    s16 track;

    music = &gMusic;
    mode = &gMusicMode;
    jingle = &gJingle;
    NNS_SndHandleInit(&music->mMusicHandle);
    NNS_SndHandleInit(&gMusic.mItemMusicHandle);
    NNS_SndHandleInit(&gMusic.mRecordNoiseHandle);
    NNS_SndHandleInit(&jingle->mJingleHandle);
    music->mMusicVolume = 0x7f;
    music->mFadeFrameCount = 0;
    music->mIsFading = FALSE;
    for (dog = 0; dog < 3; dog++) {
        music->mLastSeqVariables[dog] = -1;
    }
    music->mMusicVolumePercent = 0x64;
    music->mUnmutePercent = 0x64;
    music->mIsLoweredForMessage = FALSE;
    music->mScreenOffSeqArcNo = 0;
    music->mItemMusicVolume = 0x7f;
    music->mItemMusicPercent = 0x64;
    music->mItemMusicSeqNo = 0;
    music->mIsItemMusicPending = FALSE;
    music->mIsItemMusicOn = FALSE;
    music->mRecordStartPos = 0;
    music->mSpeedOffset = 0;
    music->mIsRecordPlaying = FALSE;
    music->mRecordPlayPos = -1;
    music->mRecordSeqPos = -1;
    music->mIsEndNoiseOn = FALSE;
    music->mIsEndNoiseRequested = FALSE;
    music->mIsScratching = FALSE;
    music->mIsScratchRequested = FALSE;
    music->mPitchCentTable = NULL;
    music->mSilentFrames = 0;
    music->mIsReactionLimited = FALSE;
    music->mPausedSeqPos = -1;
    music->mIsLoweredForVoice = FALSE;
    music->mMovingTrackMask = 0;
    for (track = 0; track < 0x10; track++) {
        music->mTrackVolumes[track] = 0x7f000;
        music->mTrackVolumeTargets[track] = 0;
        music->mTrackVolumesPerFrame[track] = 0x1000;
    }
    music->mIsTrackMixOn = FALSE;
    music->mUnk_104 = 0;
    mode->mIsTrack3On = FALSE;
    mode->mIsTrack5On = FALSE;
    mode->mMode = MUSIC_MODE_NONE;
    jingle->mMusicDivisor = 4;
    jingle->mRestoreFrameCount = 0x3c;
    jingle->mIsRestorePending = FALSE;
    jingle->mCanPlayFieldEnterJingle = FALSE;
}

struct MusicModeState gMusicMode;

static inline BOOL MoveMusicVolume_inline(s32 volume, s32 frames) {
    struct MusicWork *music;
    s32 fadeFrames;
    s32 elapsed;

    music = &gMusic;
    if (music->mMusicHandle != NULL) {
        music->mMusicVolume = volume;
        if (music->mIsFading) {
            fadeFrames = music->mFadeFrameCount;
            elapsed = music->mFadeFrames;
            music->mFadeFrames = 0;
            music->mIsFading = FALSE;
            frames = fadeFrames - elapsed;
        }
        NNS_SndPlayerMoveVolume(&music->mMusicHandle, volume, frames);
        return TRUE;
    }
    return FALSE;
}

static inline BOOL MoveMusicPercent_inline2(s32 percent, s32 frames) {
    struct MusicWork *music;
    s32 scaled;
    s32 fadeFrames;
    s32 elapsed;

    music = &gMusic;
    music->mMusicVolumePercent = percent;
    if (music->mMusicHandle != NULL) {
        if (music->mIsFading) {
            fadeFrames = music->mFadeFrameCount;
            elapsed = music->mFadeFrames;
            music->mFadeFrames = 0;
            music->mIsFading = FALSE;
            frames = fadeFrames - elapsed;
        }
        scaled = music->mMusicVolume * percent;
        NNS_SndPlayerMoveVolume(&music->mMusicHandle, scaled / 0x64, frames);
        return TRUE;
    }
    return FALSE;
}

static inline BOOL MoveItemMusicPercent_inline2(s32 percent, s32 frames) {
    struct MusicWork *music;
    struct NNSSndSeqPlayer **handle;
    s32 scaled;

    music = &gMusic;
    handle = &music->mItemMusicHandle;
    music->mItemMusicPercent = percent;
    if (*handle != NULL) {
        scaled = music->mItemMusicVolume * percent;
        NNS_SndPlayerMoveVolume(handle, scaled / 0x64, frames);
        return TRUE;
    }
    return FALSE;
}

static inline BOOL StopMusic_inline(s32 frames) {
    struct MusicWork *music;
    BOOL stoppedRecord;
    struct NNSSndSeqPlayer *handle;

    music = &gMusic;
    stoppedRecord = StopRecordSound(frames);
    handle = music->mMusicHandle;
    gMusicMode.mMode = MUSIC_MODE_NONE;
    if (handle != NULL && !stoppedRecord) {
        NNS_SndPlayerStopSeq(&music->mMusicHandle, frames);
        music->mIsTrackMixOn = FALSE;
        return TRUE;
    }
    return FALSE;
}

BOOL PlayMusic(s32 seqNo) {
    switch (seqNo) {
        case MUSIC_SEQ_DS_FREE_TIME_UP:
            StopAreaSound(AREA_SOUND_TIME_UP, 0);
            StopAreaSound(6, 0);
            PlayAreaSound(AREA_SOUND_DS_FREE_TIME_UP_MUSIC);
            MoveAreaSoundVolume(0, 0x6e, 0x78);
            break;
        case MUSIC_SEQ_DS_POINT_FREE_BG3:
            PlayAreaSound(AREA_SOUND_DS_POINT_FREE_BG3_MUSIC);
            break;
    }
    return PlayMusicEx(seqNo, 0x7f, 0);
}

BOOL PlayMusicEx(s32 seqNo, s32 volume, s32 frames) {
    struct MusicWork *music;
    struct MusicModeState *mode;

    music = &gMusic;
    mode = &gMusicMode;
    if (seqNo == MUSIC_SEQ_COMPE && gSoundWork.mIsOnWalk) {
        return FALSE;
    }
    if (music->mMusicHandle != NULL) {
        if (seqNo == GetSndSeqNo(&music->mMusicHandle)) {
            if (seqNo == MUSIC_SEQ_DS_POINT_FREE_BG3) {
                NNS_SndPlayerStopSeq(&music->mMusicHandle, 0);
            } else if (seqNo == MUSIC_SEQ_DS_POINT_SOUND_BG2) {
                NNS_SndPlayerStopSeq(&music->mMusicHandle, 0);
            } else {
                return FALSE;
            }
        } else {
            NNS_SndPlayerStopSeq(&music->mMusicHandle, 0);
        }
    }
    RestoreSoundHeapLevel(2);
    NNS_SndArcLoadSeq(seqNo, gSoundWork.mHeap);
    SaveSoundHeapLevel(3);
    music->mMusicVolume = volume;
    NNS_SndArcPlayerStartSeq(&music->mMusicHandle, seqNo);
    if (gSoundWork.mIsMuted) {
        MoveMusicPercent_inline2(0, 0);
    } else {
        NNS_SndPlayerMoveVolume(&music->mMusicHandle, volume, frames);
        if (frames > 0xa) {
            music->mIsFading = TRUE;
            music->mFadeFrames = 0;
            music->mFadeFrameCount = frames;
        }
        if (music->mIsLoweredForMessage) {
            gMusic.mMusicVolumePercent = 0x3c;
            gMusic.mUnmutePercent = 0x3c;
        } else {
            gMusic.mMusicVolumePercent = 0x64;
            gMusic.mUnmutePercent = 0x64;
        }
    }
    SetTrackVolume_inline(&music->mMusicHandle, MUSIC_TRACK_ALL, 0x7f);
    if (seqNo == MUSIC_SEQ_WALK) {
        SetTrackVolume_inline(&music->mMusicHandle, MUSIC_TRACK_WALK_STOP, 0);
        SetTrackVolume_inline(&music->mMusicHandle, MUSIC_TRACK_WALK_ITEM, 0);
        NNS_SndPlayerSetTrackMuteEx(&music->mMusicHandle, 0x10, 1);
        mode->mIsTrack3On = FALSE;
        mode->mIsTrack5On = FALSE;
        mode->mMode = MUSIC_MODE_WALK_UNSET;
    } else {
        mode->mMode = MUSIC_MODE_NONE;
        if (seqNo == MUSIC_SEQ_BATH) {
            SetTrackVolume_inline(&music->mMusicHandle, MUSIC_TRACK_BATH, 0);
            music->mIsTrackMixOn = TRUE;
            music->mUnk_104 = 0;
        }
    }
    gJingle.mCanPlayFieldEnterJingle = TRUE;
    return TRUE;
}

BOOL PlayAreaMusic(void) {
    s32 seqNo;

    seqNo = gAreaSounds[gSoundWork.mAreaId].mMusicSeqNo;
    RestoreSoundHeapLevel(2);
    NNS_SndArcLoadSeq(seqNo, gSoundWork.mHeap);
    SaveSoundHeapLevel(3);
    gMusic.mMusicVolume = 0x5a;
    NNS_SndArcPlayerStartSeq(&gMusic.mMusicHandle, seqNo);
    NNS_SndPlayerMoveVolume(&gMusic.mMusicHandle, 0x5a, 0);
    return TRUE;
}

BOOL StopMusic(s32 frames) {
    return StopMusic_inline(frames);
}

BOOL MoveMusicVolume(s32 volume) {
    return MoveMusicVolume_inline(volume, 0x1e);
}

BOOL MoveMusicVolumeEx(s32 volume, s32 frames) {
    return MoveMusicVolume_inline(volume, frames);
}

BOOL MoveMusicPercent(s32 percent) {
    return MoveMusicPercent_inline2(percent, 0x1e);
}

BOOL MoveMusicPercentEx(s32 percent, s32 frames) {
    return MoveMusicPercent_inline2(percent, frames);
}

// changes the tracks and tempo of the music, or swaps it, for a mode
BOOL SetMusicMode(s16 mode) {
    struct MusicModeState *state;
    struct MusicWork *music;
    BOOL isTrack3On;

    state = &gMusicMode;
    music = &gMusic;
    if (mode == state->mMode) {
        return FALSE;
    }
    if (music->mMusicHandle != NULL) {
        switch (mode) {
            case MUSIC_MODE_WALK:
                gMusicMode.mMode = mode;
                gSoundWork.mIsOnWalk = TRUE;
                isTrack3On = state->mIsTrack3On;
                if (isTrack3On || state->mIsTrack5On) {
                    if (isTrack3On) {
                        MoveMusicTrackVolume(&music->mMusicHandle, MUSIC_TRACK_WALK_STOP, 0, 0x3c);
                        NNS_SndPlayerSetTempoRatio(&music->mMusicHandle, 0x100);
                        state->mIsTrack3On = FALSE;
                    }
                    if (state->mIsTrack5On) {
                        MoveMusicTrackVolume(&music->mMusicHandle, MUSIC_TRACK_WALK_ITEM, 0, 0x3c);
                        NNS_SndPlayerSetTempoRatio(&music->mMusicHandle, 0x100);
                        SetSndTrackParam1a(&music->mMusicHandle, 0x7ca2, 0);
                        state->mIsTrack5On = FALSE;
                    }
                } else {
                    NNS_SndPlayerWriteVariable(&music->mMusicHandle, 0xc, mode);
                }
                return TRUE;
            case MUSIC_MODE_WALK_RANDOM_STOP:
            case MUSIC_MODE_WALK_MARK_STOP:
                state->mMode = mode;
                MoveMusicTrackVolume(&music->mMusicHandle, MUSIC_TRACK_WALK_STOP, 0x7f, 0x3c);
                NNS_SndPlayerSetTempoRatio(&music->mMusicHandle, 0xf0);
                state->mIsTrack3On = TRUE;
                return TRUE;
            case MUSIC_MODE_WALK_ITEM:
                state->mMode = mode;
                MoveMusicTrackVolume(&music->mMusicHandle, MUSIC_TRACK_WALK_ITEM, 0x7f, 0x3c);
                NNS_SndPlayerSetTempoRatio(&music->mMusicHandle, 0xe6);
                SetSndTrackParam1a(&music->mMusicHandle, 0x7ca2, 0x46);
                state->mIsTrack5On = TRUE;
                return TRUE;
            case MUSIC_MODE_WALK_START:
                state->mMode = MUSIC_MODE_WALK;
                NNS_SndPlayerWriteVariable(&music->mMusicHandle, 0xc, 2);
                return TRUE;
            case MUSIC_MODE_MEET_RESULT_2:
                StopMusic_inline(0);
                PlayMusicEx(MUSIC_SEQ_MEET_RESULT_2, 0x7f, 0);
                return TRUE;
            case MUSIC_MODE_MEET_RESULT_0:
                StopMusic_inline(0);
                PlayMusicEx(MUSIC_SEQ_MEET_RESULT_0, 0x7f, 0);
                return TRUE;
            case MUSIC_MODE_WALK_UNSET:
            case 6:
            default:
                break;
        }
    }
    return FALSE;
}

void LowerMusicForMessage(void) {
    struct MusicWork *music;
    s32 areaId;

    music = &gMusic;
    areaId = gSoundWork.mAreaId;
    if (!gSoundWork.mIsMuted) {
        PlayCommonSound(COMMON_SOUND_MESSAGE_OPEN);
    }
    if (gSoundWork.mScreenSoundKind == 3) {
        return;
    }
    if (gSoundWork.mIsMuted) {
        return;
    }
    if (areaId == FIELD_ID_KENNEL_2) {
        return;
    }
    if (areaId == FIELD_ID_DOG_HOTEL) {
        return;
    }
    if (gItemSoundWork.mRecordKind == ITEM_KIND_RECORD_WHITE) {
        return;
    }
    MoveMusicPercent_inline2(0x3c, 0x1e);
    MoveItemMusicPercent_inline2(0x3c, 0x1e);
    gMusic.mUnmutePercent = 0x3c;
    music->mIsLoweredForMessage = TRUE;
}

void RestoreMusicForMessage(void) {
    struct MusicWork *music;
    s32 areaId;

    music = &gMusic;
    areaId = gSoundWork.mAreaId;
    if (!gSoundWork.mIsMuted) {
        PlayCommonSound(COMMON_SOUND_MESSAGE_CLOSE);
    }
    if (gSoundWork.mScreenSoundKind == 3) {
        return;
    }
    if (gSoundWork.mIsMuted) {
        return;
    }
    if (areaId == FIELD_ID_KENNEL_2) {
        return;
    }
    if (areaId == FIELD_ID_DOG_HOTEL) {
        return;
    }
    if (gItemSoundWork.mRecordKind == ITEM_KIND_RECORD_WHITE) {
        return;
    }
    MoveMusicPercent_inline2(0x64, 0x3c);
    MoveItemMusicPercent_inline2(0x64, 0x3c);
    gMusic.mUnmutePercent = 0x64;
    music->mIsLoweredForMessage = FALSE;
}

static inline BOOL MoveItemMusicVolume_inline(s32 volume, s32 frames) {
    struct MusicWork *music;
    struct NNSSndSeqPlayer **handle;
    s32 scaled;

    music = &gMusic;
    handle = &music->mItemMusicHandle;
    music->mItemMusicVolume = volume;
    if (*handle != NULL) {
        scaled = volume * music->mItemMusicPercent;
        NNS_SndPlayerMoveVolume(handle, scaled / 0x64, frames);
        return TRUE;
    }
    return FALSE;
}

void UpdateMusic(void) {
    struct JingleWork *jingle;
    struct MusicWork *music;
    s16 track;
    u16 trackBit;
    s32 goal;
    s32 change;
    s32 current;

    jingle = &gJingle;
    music = &gMusic;
    if (jingle->mIsRestorePending && jingle->mJingleHandle == NULL) {
        if (music->mMusicHandle != NULL) {
            NNS_SndPlayerMoveVolume(&music->mMusicHandle, music->mMusicVolume, jingle->mRestoreFrameCount);
        }
        jingle->mIsRestorePending = FALSE;
    }
    if (music->mMovingTrackMask != 0) {
        for (track = 0; track < 0x10; track++) {
            trackBit = 1 << track;
            if (music->mMovingTrackMask & trackBit) {
                goal = music->mTrackVolumeTargets[track];
                change = music->mTrackVolumesPerFrame[track];
                music->mTrackVolumes[track] += change;
                current = FROM_FIXED12(music->mTrackVolumes[track]);
                if ((change > 0 && current >= goal) || (change < 0 && current <= goal)) {
                    music->mTrackVolumes[track] = TO_FIXED12(goal);
                    current = goal;
                    music->mMovingTrackMask &= ~trackBit;
                } else if (change == 0) {
                    music->mMovingTrackMask &= ~trackBit;
                }
                NNS_SndPlayerSetTrackVolume(&music->mMusicHandle, trackBit, current);
            }
        }
    }
    if (music->mIsFading) {
        music->mFadeFrames++;
        if (music->mFadeFrames > music->mFadeFrameCount) {
            music->mFadeFrames = 0;
            music->mFadeFrameCount = 0;
            music->mIsFading = FALSE;
        }
    }
    if (GetVoiceStatus() == -0xb) {
        if (!music->mIsLoweredForVoice) {
            MoveMusicPercent_inline2(0x1e, 0x14);
            MoveItemMusicPercent_inline2(0x1e, 0x14);
            music->mIsLoweredForVoice = TRUE;
        }
    } else if (music->mIsLoweredForVoice) {
        MoveMusicPercent_inline2(0x64, 0x3c);
        MoveItemMusicPercent_inline2(0x64, 0x3c);
        music->mIsLoweredForVoice = FALSE;
    }
    UpdateRecordSound();
}

BOOL PlayJingleAndLowerMusic(s32 seqNo, s32 volume) {
    struct MusicWork *music;
    struct JingleWork *jingle;
    NNSSndHeap *subHeap;
    NNSSndHeap *heap;

    music = &gMusic;
    jingle = &gJingle;
    switch (seqNo) {
        case MUSIC_SEQ_FIELD_ENTER_JINGLE:
            if (!jingle->mCanPlayFieldEnterJingle) {
                return FALSE;
            }
            StopSeqPlayersBySeqNoAndArc(SEQ_ARC_COMMON, 0x40, 0);
            jingle->mCanPlayFieldEnterJingle = FALSE;
        case MUSIC_SEQ_NEW_ITEM_JINGLE:
        case MUSIC_SEQ_TRICK_JINGLE:
            subHeap = gSoundWork.mSubHeap;
            if (gSoundWork.mAreaId != FIELD_ID_SANPO) {
                ResetSoundSubHeap();
            }
            NNS_SndArcLoadSeq(seqNo, subHeap);
            break;
        default:
            heap = gSoundWork.mHeap;
            RestoreSoundHeapLevel(3);
            NNS_SndArcLoadSeq(seqNo, heap);
            SaveSoundHeapLevel(4);
            break;
    }
    NNS_SndArcPlayerStartSeq(&jingle->mJingleHandle, seqNo);
    NNS_SndPlayerMoveVolume(&jingle->mJingleHandle, volume, 0);
    jingle->mIsRestorePending = TRUE;
    if (music->mMusicHandle != NULL) {
        NNS_SndPlayerMoveVolume(&music->mMusicHandle, music->mMusicVolume / jingle->mMusicDivisor, 0);
    }
    return TRUE;
}

BOOL RequestItemMusic(s32 seqNo) {
    struct MusicWork *music;
    struct NNSSndSeqPlayer **handle;
    s16 dog;

    music = &gMusic;
    handle = &gMusic.mItemMusicHandle;
    if (music->mIsItemMusicOn && *handle != NULL) {
        if (seqNo == GetSndSeqNo(handle)) {
            return FALSE;
        }
        NNS_SndPlayerStopSeq(handle, 0);
    } else if (!music->mIsItemMusicOn) {
        for (dog = 0; dog < 3; dog++) {
            music->mLastSeqVariables[dog] = -1;
        }
        music->mItemMusicSeqNo = seqNo;
        music->mIsItemMusicOn = TRUE;
        music->mIsItemMusicPending = TRUE;
        MoveMusicPercent_inline2(0x28, 0x3c);
        return TRUE;
    }
    return FALSE;
}

BOOL StopItemMusic(s32 frames) {
    struct MusicWork *music;

    music = &gMusic;
    if (music->mIsItemMusicOn) {
        NNS_SndPlayerStopSeq(&music->mItemMusicHandle, frames);
        music->mIsItemMusicOn = FALSE;
        MoveMusicPercent_inline2(0x64, 0x3c);
        return TRUE;
    }
    return FALSE;
}

void UpdateItemMusic(Vec3 *pos) {
    struct MusicWork *music;
    struct NNSSndSeqPlayer **handle;
    s32 nearDistance;
    s32 farDistance;
    s32 distance;
    s32 volume;

    music = &gMusic;
    handle = &music->mItemMusicHandle;
    if (!music->mIsItemMusicOn) {
        return;
    }
    nearDistance = gAreaSounds[gSoundWork.mAreaId].mNearDistance;
    farDistance = gAreaSounds[gSoundWork.mAreaId].mFarDistance;
    if (music->mIsItemMusicPending) {
        NNS_SndArcPlayerStartSeq(handle, music->mItemMusicSeqNo);
        SetTrackVolume_inline(handle, MUSIC_TRACK_ALL, 0x7f);
        music->mItemMusicVolume = 0x7f;
        if (gSoundWork.mIsMuted) {
            MoveItemMusicPercent_inline2(0, 0);
        } else {
            music->mItemMusicPercent = 0x64;
        }
        music->mIsItemMusicPending = FALSE;
    }
    if (*handle != NULL) {
        distance = pos != NULL ? ComputeSoundDistance(pos) : 0;
        if ((u32) distance <= nearDistance) {
            volume = 0x7f;
        } else if ((u32) distance >= farDistance) {
            volume = 0;
        } else {
            volume = (farDistance - distance) * 0x7f / (farDistance - nearDistance);
        }
        NNS_SndPlayerSetVolume(handle, volume);
        if (pos == NULL) {
            return;
        }
        NNS_SndPlayerSetTrackPan(handle, 0xffff, ComputeSoundPan(pos));
        return;
    }
    music->mIsItemMusicOn = FALSE;
}

void SetItemMusicSpeed(s32 speed) {
    struct MusicWork *music;
    struct NNSSndSeqPlayer **handle;

    music = &gMusic;
    handle = &music->mItemMusicHandle;
    if (*handle == NULL) {
        return;
    }
    if (!music->mIsItemMusicOn) {
        return;
    }
    if (GetSndSeqNo(handle) != 0x7e) {
        return;
    }
    if (speed < 0x50) {
        NNS_SndPlayerStopSeq(handle, 0x1e);
        music->mIsItemMusicOn = FALSE;
        return;
    }
    NNS_SndPlayerSetTempoRatio(handle, speed >> 3);
}

BOOL MoveItemMusicVolume(s32 volume, s32 frames) {
    return MoveItemMusicVolume_inline(volume, frames);
}

BOOL MoveItemMusicPercent(s32 percent, s32 frames) {
    return MoveItemMusicPercent_inline2(percent, frames);
}

void SetItemMusicTempo(s32 tempo) {
    NNS_SndPlayerSetTempoRatio(&gMusic.mItemMusicHandle, tempo);
}

static inline BOOL DoesRecordMatchDog_inline(s32 recordNo, s32 dogValue) {
    BOOL isMatch;

    isMatch = FALSE;
    switch (recordNo) {
        case 0:
            if (dogValue == 1) {
                isMatch = TRUE;
            }
            break;
        case 1:
            if (dogValue == 3) {
                isMatch = TRUE;
            }
            break;
        case 2:
            if (dogValue == 0) {
                isMatch = TRUE;
            }
            break;
        case 3:
            if (dogValue == 4) {
                isMatch = TRUE;
            }
            break;
        case 4:
            if (dogValue == 2) {
                isMatch = TRUE;
            }
            break;
    }
    return isMatch;
}

void StartRecordSoundAt(s32 kind, s32 position) {
    struct MusicWork *music;
    s32 seqNo;
    s16 dogNo;
    struct DogObject *dog;
    void *otherDog;

    music = &gMusic;
    seqNo = gItemSoundKinds[kind]->mSeqNo;
    music->mIsReactionLimited = FALSE;
    music->mRecordSeqPos = position;
    if (seqNo == 0x12) {
        if (GetVoiceStatus() != -0xb) {
            if (!IsItemMusicActive_inline()) {
                RaiseAllDogsStat(5);
            }
        }
    } else if (seqNo == 0x16) {
        if (position > 0x3b) {
            RequestRecordDogAction();
        } else {
            for (dogNo = 0; dogNo < 3; dogNo++) {
                dog = GetDogObject(dogNo);
                if (dog != NULL) {
                    RequestDogSoundReaction(dog);
                }
            }
        }
    } else {
        for (dogNo = 0; dogNo < 3; dogNo++) {
            otherDog = GetDogObject(dogNo);
            if (otherDog != NULL) {
                if (DoesRecordMatchDog_inline(seqNo - 0xb, GetDogSoundEmitter(otherDog)->mVolumeIndex)) {
                    RequestDogSoundReaction(otherDog);
                }
            }
        }
    }
    NNS_SndPlayerStopSeq(&music->mRecordNoiseHandle, 0);
    StartRecordSound(kind, position, 0x7f);
}

static inline BOOL MoveMusicPercent_inline3(s32 percent, s32 frames) {
    struct MusicWork *music;
    s32 scaled;
    s32 fadeFrames;
    s32 elapsed;
    enum { MUSIC_PERCENT_SILENT } storedPercent;
    void *handle;

    music = &gMusic;
    storedPercent = percent;
    handle = music->mMusicHandle;
    if (frames != 0) {
        scaled = 0;
    }
    music->mMusicVolumePercent = storedPercent;
    if (handle != NULL) {
        if (music->mIsFading) {
            fadeFrames = music->mFadeFrameCount;
            elapsed = music->mFadeFrames;
            music->mFadeFrames = 0;
            music->mIsFading = FALSE;
            frames = fadeFrames - elapsed;
        }
        scaled = music->mMusicVolume * percent;
        NNS_SndPlayerMoveVolume(&music->mMusicHandle, scaled / 0x64, frames);
        return TRUE;
    }
    return FALSE;
}

BOOL RestartRecordSound(void) {
    struct MusicWork *music;
    s32 volume;
    s32 kind;
    BOOL isStarted;

    music = &gMusic;
    volume = music->mMusicVolume;
    kind = gItemSoundWork.mRecordKind;
    music->mIsReactionLimited = TRUE;
    isStarted = StartRecordSound(kind, 0, volume);
    if (gSoundWork.mIsMuted) {
        MoveMusicPercent_inline2(0, 0);
    } else if (isStarted) {
        if (IsItemMusicActive_inline()) {
            MoveMusicPercent_inline3(0x28, 0);
        }
    }
    return isStarted;
}
