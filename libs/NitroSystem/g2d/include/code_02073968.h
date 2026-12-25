#pragma once

#include "types.h"
#include "screen_data_unpack.h"

struct Unk0214cf5cB;

void NNS_G2dUnpackNCG(struct Unk0214cf5cB *data);
BOOL GetUnpackedCharData(NNSG2dBinaryFileHeader *file, struct Unk0214cf5cB **data);
void NNS_G2dUnpackBGNCG(struct Unk0214cf5cB *data);
