#include "data_02139014.h"
#include "main/code_020208f4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ff8058.h"
#include "registers.h"
#include "code_02074848.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "data_02134fa8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02067c84.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02090d30.h"
#include "code_020142a4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "main/code_020dbb00.h"
#include "main/data_0213aa1c.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "main/code_020ce6d0.h"
#include "ov004/code_0216c0c4.h"
#include "ov004/code_021643d4.h"
#include "code_0206cbc4.h"
#include "main/code_020cfe78.h"
#include "itcm/code_01ffab98.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "code_0205ece8.h"
#include "code_02066fe4.h"
#include "code_0206810c.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a60fc.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"

struct DogPairReactionRow gDogPairReactions[15] = {
    {{-1, 1, -1, -1, 1, -1, 1, 1, 1, 1, 1, 0, 1, 1, -1}}, {{-1, 0, -1, -1, 0, -1, -1, 0, 0, 0, 0, 0, 0, 0, 0}},
    {{0, 0, -1, -1, 0, -1, 0, 0, 0, 0, 0, 0, 0, 0, 0}},   {{-1, 1, -1, -1, 1, -1, 1, 1, 1, 1, 1, 1, 1, 1, -1}},
    {{-1, 0, -1, -1, 0, -1, -1, 0, 0, 0, 0, 0, 0, 0, 0}}, {{-1, 0, -1, -1, 0, -1, 0, 0, 0, 0, 0, 0, 0, 0, 0}},
    {{-1, 1, -1, -1, 1, -1, -1, 1, 0, 1, 1, 0, 1, 1, 0}}, {{-1, 0, -1, -1, 0, -1, -1, 0, 0, 0, 0, 0, 0, 0, 0}},
    {{0, 0, 0, -1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}},     {{-1, 1, -1, -1, 1, -1, -1, 1, -1, 1, 1, 1, 1, 1, -1}},
    {{-1, 0, -1, -1, 0, -1, -1, 0, 0, 0, 0, 0, 0, 0, 0}}, {{0, 0, 0, -1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}},
    {{-1, 1, 0, -1, 1, -1, -1, 1, 0, 1, 1, 0, 1, 1, 0}},  {{-1, 0, -1, -1, 0, -1, -1, 0, 0, 0, 0, 0, 0, 0, 0}},
    {{0, 0, 0, -1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}},
};

u8 gDogReactionWeights[48] = {0xa, 0,    0x5a, 0,   0xa, 0x5a, 5,   5, 0x5a, 0xa, 0,   0x5a, 0,    0xa, 0x5a, 5,
                              5,   0x5a, 0x5a, 5,   5,   0x5a, 0xa, 0, 0x5a, 0,   0xa, 0xa,  0x5a, 0,   5,    0x5a,
                              5,   0,    0x5a, 0xa, 0xa, 0x5a, 0,   5, 0x5a, 5,   0,   0x5a, 0xa,  0,   0,    0};

struct DogKindLikingRow gDogKindRelations[5] = {
    {{2, 2, 1, 1, 0}}, {{2, 2, 0, 0, 1}}, {{1, 0, 2, 2, 1}}, {{1, 0, 2, 2, 1}}, {{0, 1, 1, 1, 2}}};

struct DogBreedLikingRow gDogBreedRelations[19] = {{{3, 1, 2, 2, 2, 1, 0, 2, 1, 2, 2, 0, 2, 0, 2, 1, 2, 2, 0}},
                                                   {{1, 3, 2, 2, 2, 2, 0, 0, 2, 0, 1, 1, 1, 2, 1, 1, 1, 2, 1}},
                                                   {{2, 2, 3, 1, 1, 0, 2, 2, 2, 1, 2, 2, 2, 1, 1, 0, 0, 0, 2}},
                                                   {{2, 2, 1, 3, 0, 0, 2, 1, 1, 1, 2, 2, 1, 0, 0, 2, 1, 0, 2}},
                                                   {{2, 2, 1, 0, 3, 0, 2, 0, 0, 2, 2, 1, 0, 0, 0, 1, 1, 0, 2}},
                                                   {{1, 2, 0, 0, 0, 3, 1, 1, 2, 2, 0, 1, 0, 0, 0, 1, 1, 0, 1}},
                                                   {{0, 0, 2, 2, 2, 1, 3, 2, 1, 2, 2, 0, 0, 2, 2, 2, 0, 1, 0}},
                                                   {{2, 0, 2, 1, 0, 1, 2, 3, 0, 0, 2, 1, 1, 1, 0, 1, 1, 1, 2}},
                                                   {{1, 2, 2, 1, 0, 2, 1, 0, 3, 0, 1, 2, 2, 1, 0, 0, 2, 1, 2}},
                                                   {{2, 0, 1, 1, 2, 2, 2, 0, 0, 3, 2, 1, 1, 2, 1, 1, 1, 2, 2}},
                                                   {{2, 1, 2, 2, 2, 0, 2, 2, 1, 2, 3, 2, 0, 0, 1, 2, 2, 2, 1}},
                                                   {{0, 1, 2, 2, 1, 1, 0, 1, 2, 1, 2, 3, 0, 1, 2, 0, 0, 2, 0}},
                                                   {{2, 1, 2, 1, 0, 0, 0, 1, 2, 1, 0, 0, 3, 0, 0, 2, 2, 2, 1}},
                                                   {{0, 2, 1, 0, 0, 0, 2, 1, 1, 2, 0, 1, 0, 3, 0, 1, 2, 0, 0}},
                                                   {{2, 1, 1, 0, 0, 0, 2, 0, 0, 1, 1, 2, 0, 0, 3, 2, 2, 0, 2}},
                                                   {{1, 1, 0, 2, 1, 1, 2, 1, 0, 1, 2, 0, 2, 1, 2, 3, 0, 1, 2}},
                                                   {{2, 1, 0, 1, 1, 1, 0, 1, 2, 1, 2, 0, 2, 2, 2, 0, 3, 0, 0}},
                                                   {{2, 2, 0, 0, 0, 0, 1, 1, 1, 2, 2, 2, 2, 0, 0, 1, 0, 3, 2}},
                                                   {{0, 1, 2, 2, 2, 1, 0, 2, 2, 2, 1, 0, 1, 0, 2, 2, 0, 2, 3}}};
