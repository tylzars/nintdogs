#pragma once

#include "sound_archive_setup.h"

struct ItemObject;

struct DogAcceArcFile {
    /* 00 */ FSFile mFile;
    /* 44 */ u8 *mBuffer;
    /* 48 */ char *mArcName;
    /* 4c */ FSArchive *mArchive;
    /* 50 */ s32 *mHeap;
};

void InitBallAItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBallDItem(struct ItemObject *item, NNSFndHeapHandle heap);
void RemoveBallItem(struct ItemObject *item);
void EnterBallState(struct ItemObject *item);
