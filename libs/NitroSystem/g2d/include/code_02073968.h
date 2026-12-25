#pragma once

#include "types.h"
#include "screen_data_unpack.h"

struct NNSG2dCharacterData;

void NNS_G2dUnpackNCG(struct NNSG2dCharacterData *data);
BOOL GetUnpackedCharData(NNSG2dBinaryFileHeader *file, struct NNSG2dCharacterData **data);
void NNS_G2dUnpackBGNCG(struct NNSG2dCharacterData *data);
