#include "main/code_020208f4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020219c8.h"
#include "code_02022438.h"
#include "code_020230ec.h"
#include "code_020239a4.h"
#include "code_02095290.h"
#include "code_0209649c.h"
#include "code_02096a2c.h"
#include "code_020a54c0.h"
#include "itcm/code_01ff8058.h"
#include "registers.h"
#include "code_02074848.h"


u8 data_02134fa8[5][5] = {
    {3, 3, 3, 3, 3},
    {4, 4, 4, 3, 3},
    {5, 5, 5, 4, 4},
    {7, 7, 6, 6, 5},
    {9, 8, 7, 7, 6}
};

struct Unk02023674B data_0213851c[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 3, 3, 0, 0, 776, 661}
};

struct Unk02023674B data_02138530[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 3, 3, 0, 0, 776, 623}
};

struct Unk02023674B data_02138544[2] = {
    {0x40, 5, 3, 1, 2, -1, -1},
    {0x40, 5, 3, 1, 2, 461, 461}
};

struct Unk02023674B data_02138558[2] = {
    {0x40, 5, 3, 1, 3, -1, -1},
    {0x40, 5, 3, 1, 3, 468, 468}
};

struct Unk02023674B data_0213856c[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 4, 3, 0, 0, 1035, 1035}
};

struct Unk02023674B data_02138580[2] = {
    {0, 2, 3, 1, 5, -1, -1},
    {0, 2, 3, 1, 5, 441, 441}
};

struct Unk02023674B data_02138594[2] = {
    {0, 4, 3, 1, 7, -1, -1},
    {0, 4, 3, 1, 7, 434, 434}
};

struct Unk02023674B data_021385a8[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 3, 3, 0, 0, 776, 642}
};

struct Unk02023674B data_021385bc[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 3, 3, 0, 0, 776, 649}
};

struct Unk02023674B data_021385d0[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 3, 3, 0, 0, 776, 655}
};

struct Unk02023674B data_021385e4[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 3, 3, 0, 0, 776, 717}
};

struct Unk02023674B data_021385f8[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 3, 3, 0, 0, 776, 765}
};

struct Unk02023674B data_0213860c[2] = {
    {0, 2, 3, 0, 0, -1, -1},
    {0, 2, 3, 0, 0, 455, 455}
};

struct Unk02023674B data_02138620[2] = {
    {0, 4, 3, 1, 8, -1, -1},
    {0, 4, 3, 1, 8, 435, 435}
};

struct Unk02023674B data_02138634[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 1, 3, 0, 0, 939, 939}
};

struct Unk02023674B data_02138648[2] = {
    {0, 3, 3, 1, 6, -1, -1},
    {0, 3, 3, 1, 6, 433, 433}
};

struct Unk02023674B data_0213865c[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 5, 3, 0, 0, 155, 155}
};

struct Unk02023674B data_02138670[2] = {
    {0x8, 5, 3, 1, 0, -1, -1},
    {0x8, 5, 3, 1, 0, 456, 457}
};

struct Unk02023674B data_02138684[2] = {
    {0, 1, 0, 0, 0, -1, -1},
    {0, 1, 0, 0, 0, -1, -1}
};

struct Unk02023674B data_02138698[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 4, 3, 0, 0, 923, 923}
};

struct Unk02023674B data_021386ac[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 1, 3, 0, 0, 1190, 1190}
};

struct Unk02023674B data_021386c0[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 1, 3, 0, 0, 1208, 1208}
};

struct Unk02023674B data_021386d4[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 1, 3, 0, 0, 15, 15}
};

struct Unk02023674B data_021386e8[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 1, 3, 0, 0, 599, 599}
};

struct Unk02023674B data_021386fc[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 1, 3, 0, 0, 1189, 1189}
};

struct Unk02023674B data_02138710[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 3, 3, 0, 0, 776, 632}
};

struct Unk02023674B data_02138724[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 4, 3, 0, 0, 912, 912}
};

struct Unk02023674B data_02138738[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 3, 3, 0, 0, 776, 622}
};

struct Unk02023674B data_0213874c[2] = {
    {0, 2, 3, 0, 0, -1, -1},
    {0, 2, 3, 0, 0, 326, 326}
};

struct Unk02023674B data_02138760[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 1, 3, 0, 0, 1164, 1163}
};

struct Unk02023674B data_02138774[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 1, 3, 0, 0, 1143, 1143}
};

struct Unk02023674B data_02138788[2] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 1, 3, 0, 0, 1164, 1164}
};

struct Unk02023674B data_0213879c[3] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 4, 3, 0, 0, 94, 94},
    {0, 4, 3, 0, 0, 97, 97}
};

struct Unk02023674B data_021387bc[3] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 4, 3, 0, 0, 95, 95},
    {0, 4, 3, 0, 0, 98, 98}
};

struct Unk02023674B data_021387dc[3] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 1, 3, 0, 0, 236, 236},
    {0, 1, 3, 0, 0, 599, 599}
};

struct Unk02023674B data_021387fc[3] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 3, 3, 0, 0, 96, 96},
    {0, 3, 3, 0, 0, 99, 99}
};

struct Unk02023674B data_0213881c[3] = {
    {0, 2, 3, 1, 3, -1, -1},
    {0, 2, 3, 1, 3, 355, 361},
    {0, 2, 3, 1, 3, 356, 362}
};

struct Unk02023674B data_0213883c[3] = {
    {0, 3, 3, 1, 4, -1, -1},
    {0, 3, 3, 1, 4, 357, 363},
    {0, 3, 3, 1, 4, 358, 364}
};

struct Unk02023674B data_0213885c[3] = {
    {0x10, 2, 2, 1, 4, -1, -1},
    {0x10, 2, 2, 1, 6, 242, 242},
    {0x10, 2, 3, 1, 6, 332, 332}
};

struct Unk02023674B data_0213887c[3] = {
    {0x20, 5, 3, 1, 1, -1, -1},
    {0x20, 5, 3, 1, 1, 459, 459},
    {0x20, 5, 3, 1, 1, 460, 460}
};

struct Unk02023674B data_0213889c[3] = {
    {0x10, 5, 3, 1, 0, -1, -1},
    {0x10, 5, 3, 1, 7, 462, 462},
    {0x10, 5, 3, 1, 8, 463, 463}
};

struct Unk02023674B data_021388bc[3] = {
    {0x20, 5, 3, 1, 0, -1, -1},
    {0x20, 5, 3, 1, 7, 464, 464},
    {0x20, 5, 3, 1, 8, 465, 465}
};

struct Unk02023674B data_021388dc[3] = {
    {0x40, 5, 3, 1, 0, -1, -1},
    {0x40, 5, 3, 1, 7, 466, 466},
    {0x40, 5, 3, 1, 8, 467, 467}
};

struct Unk02023674B data_021388fc[3] = {
    {0, 3, 3, 1, 6, -1, -1},
    {0, 3, 3, 1, 6, 395, 395},
    {0, 3, 3, 1, 6, 377, 377}
};

struct Unk02023674B data_0213891c[3] = {
    {0, 3, 3, 0, 0, -1, -1},
    {0, 3, 3, 0, 0, 915, 915},
    {0, 4, 3, 0, 0, 910, 910}
};

struct Unk02023674B data_0213893c[3] = {
    {0x40, 3, 3, 0, 0, -1, -1},
    {0x40, 3, 3, 0, 0, 911, 911},
    {0x40, 3, 3, 0, 0, 913, 913}
};

struct Unk02023674B data_0213895c[3] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 4, 3, 0, 0, 1040, 1042},
    {0, 4, 3, 0, 0, 1041, 1042}
};

struct Unk02023674B data_0213897c[3] = {
    {0, 1, 3, 0, 13, -1, -1},
    {0, 4, 3, 0, 13, 123, 123},
    {0, 4, 3, 0, 14, 124, 124}
};

struct Unk02023674B data_0213899c[3] = {
    {0x1, 1, 2, 1, 3, -1, -1},
    {0x1, 1, 2, 1, 3, 239, 239},
    {0x1, 2, 3, 1, 3, 329, 329}
};

struct Unk02023674B data_021389bc[3] = {
    {0x10, 1, 3, 0, 0, -1, -1},
    {0x10, 5, 3, 0, 13, 129, 129},
    {0x10, 5, 3, 0, 14, 130, 130}
};

struct Unk02023674B data_021389dc[3] = {
    {0x10, 3, 2, 1, 7, -1, -1},
    {0x10, 3, 2, 1, 8, 244, 244},
    {0x10, 3, 3, 1, 8, 334, 334}
};

struct Unk02023674B data_021389fc[3] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 4, 3, 0, 0, 103, 117},
    {0, 4, 3, 0, 0, 104, 118}
};

struct Unk02023674B data_02138a1c[3] = {
    {0, 1, 3, 0, 2, -1, -1},
    {0, 4, 3, 0, 2, 107, 119},
    {0, 4, 3, 0, 3, 108, 120}
};

struct Unk02023674B data_02138a3c[3] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 1, 3, 0, 0, 952, 952},
    {0, 1, 3, 0, 0, 953, 953}
};

struct Unk02023674B data_02138a5c[3] = {
    {0x8, 4, 2, 1, 1, -1, -1},
    {0x8, 4, 2, 1, 1, 237, 237},
    {0x8, 4, 2, 1, 2, 238, 238}
};

struct Unk02023674B data_02138a7c[3] = {
    {0, 1, 3, 0, 5, -1, -1},
    {0, 4, 3, 0, 5, 111, 121},
    {0, 4, 3, 0, 6, 112, 122}
};

struct Unk02023674B data_02138a9c[3] = {
    {0, 5, 3, 1, 1, -1, -1},
    {0, 5, 3, 1, 1, 353, 359},
    {0, 5, 3, 1, 1, 354, 360}
};

struct Unk02023674B data_02138abc[3] = {
    {0, 3, 3, 1, 5, -1, -1},
    {0, 3, 3, 1, 5, 403, 403},
    {0, 3, 3, 1, 5, 385, 385}
};

struct Unk02023674B data_02138adc[3] = {
    {0x10, 1, 3, 0, 0, -1, -1},
    {0x10, 5, 3, 0, 13, 115, 125},
    {0x10, 5, 3, 0, 14, 116, 126}
};

struct Unk02023674B data_02138afc[3] = {
    {0x4, 2, 2, 1, 4, -1, -1},
    {0x4, 2, 2, 1, 4, 240, 240},
    {0x4, 2, 3, 1, 4, 330, 330}
};

struct Unk02023674B data_02138b1c[3] = {
    {0, 1, 3, 0, 5, -1, -1},
    {0, 4, 3, 0, 5, 139, 147},
    {0, 4, 3, 0, 6, 140, 148}
};

struct Unk02023674B data_02138b3c[3] = {
    {0, 2, 3, 0, 0, -1, -1},
    {0, 2, 3, 0, 0, 427, 427},
    {0, 2, 3, 0, 0, 436, 436}
};

struct Unk02023674B data_02138b5c[3] = {
    {0, 5, 3, 1, 1, -1, -1},
    {0, 5, 3, 1, 1, 390, 390},
    {0, 5, 3, 1, 1, 399, 399}
};

struct Unk02023674B data_02138b7c[3] = {
    {0x10, 2, 2, 1, 4, -1, -1},
    {0x10, 2, 2, 1, 5, 241, 241},
    {0x10, 2, 3, 1, 5, 331, 331}
};

struct Unk02023674B data_02138b9c[3] = {
    {0x10, 3, 2, 1, 7, -1, -1},
    {0x10, 3, 2, 1, 7, 243, 243},
    {0x10, 3, 3, 1, 7, 333, 333}
};

struct Unk02023674B data_02138bbc[4] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 1, 3, 0, 0, 1164, 1158},
    {0, 1, 3, 0, 0, 1164, 1159},
    {0, 1, 3, 0, 0, 1164, 1160}
};

struct Unk02023674B data_02138be4[4] = {
    {0, 1, 4, 0, 0, -1, -1},
    {0, 1, 4, 0, 0, 777, 599},
    {0, 1, 4, 0, 0, 777, 599},
    {0, 1, 4, 0, 0, 777, 599}
};

struct Unk02023674B data_02138c0c[4] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 1, 3, 0, 0, 1223, 1147},
    {0, 1, 3, 0, 0, 1224, 1147},
    {0, 1, 3, 0, 0, 1225, 1147}
};

struct Unk02023674B data_02138c34[4] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 1, 3, 0, 0, 1223, 1226},
    {0, 1, 3, 0, 0, 1224, 1226},
    {0, 1, 3, 0, 0, 1225, 1226}
};

struct Unk02023674B data_02138c5c[4] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 1, 3, 0, 0, 1144, 1144},
    {0, 1, 3, 0, 0, 1145, 1145},
    {0, 1, 3, 0, 0, 1150, 1150}
};

struct Unk02023674B data_02138c84[4] = {
    {0, 4, 3, 1, 7, -1, -1},
    {0, 4, 3, 1, 7, 396, 396},
    {0, 4, 3, 1, 7, 405, 405},
    {0, 4, 3, 1, 7, 378, 378}
};

struct Unk02023674B data_02138cac[4] = {
    {0, 4, 3, 1, 8, -1, -1},
    {0, 4, 3, 1, 8, 397, 397},
    {0, 4, 3, 1, 8, 406, 406},
    {0, 4, 3, 1, 8, 379, 379}
};

struct Unk02023674B data_02138cd4[4] = {
    {0, 1, 3, 1, 3, -1, -1},
    {0, 4, 3, 1, 3, 1080, 1080},
    {0, 4, 3, 1, 3, 1080, 1080},
    {0, 4, 3, 1, 3, 1080, 1080}
};

struct Unk02023674B data_02138cfc[5] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 3, 3, 0, 0, 1081, 599},
    {0, 3, 3, 0, 0, 1081, 599},
    {0, 3, 3, 0, 0, 1081, 599},
    {0, 3, 3, 0, 0, 1081, 599}
};

struct Unk02023674B data_02138d30[5] = {
    {0x2, 2, 3, 1, 0, -1, -1},
    {0x2, 2, 3, 1, 0, 389, 389},
    {0x2, 2, 3, 1, 0, 398, 398},
    {0x2, 2, 3, 1, 0, 371, 371},
    {0x2, 2, 3, 1, 0, 380, 380}
};

struct Unk02023674B data_02138d64[5] = {
    {0, 3, 3, 1, 4, -1, -1},
    {0, 3, 3, 1, 4, 393, 393},
    {0, 3, 3, 1, 4, 402, 402},
    {0, 3, 3, 1, 4, 375, 375},
    {0, 3, 3, 1, 4, 384, 384}
};

struct Unk02023674B data_02138d98[5] = {
    {0, 1, 3, 0, 0, -1, -1},
    {0, 4, 3, 0, 2, 131, 143},
    {0, 4, 3, 0, 3, 132, 144},
    {0, 4, 3, 0, 2, 133, 145},
    {0, 4, 3, 0, 3, 134, 146}
};

struct Unk02023674B data_02138dcc[7] = {
    {0x2, 2, 3, 1, 0, -1, -1},
    {0x2, 2, 3, 1, 3, 392, 392},
    {0x2, 2, 3, 1, 3, 401, 401},
    {0x2, 3, 3, 1, 3, 407, 407},
    {0x2, 3, 3, 1, 3, 408, 408},
    {0x2, 2, 3, 1, 3, 374, 374},
    {0x2, 2, 3, 1, 3, 383, 383}
};

struct Unk02023674B data_02138e14[9] = {
    {0x20, 3, 3, 0, 0, -1, -1},
    {0x20, 2, 3, 0, 0, 924, 932},
    {0x20, 2, 3, 0, 0, 925, 932},
    {0x20, 3, 3, 0, 0, 926, 933},
    {0x20, 3, 3, 0, 0, 927, 933},
    {0x20, 4, 3, 0, 0, 928, 934},
    {0x20, 4, 3, 0, 0, 929, 934},
    {0x20, 5, 3, 0, 0, 930, 935},
    {0x20, 5, 3, 0, 0, 931, 935}
};

struct Unk02023674B data_02138e70[10] = {
    {0, 1, 4, 1, 0, -1, -1},
    {0, 1, 4, 1, 0, 445, 445},
    {0, 1, 4, 1, 1, 446, 446},
    {0, 1, 4, 1, 2, 447, 447},
    {0, 1, 4, 1, 3, 448, 448},
    {0, 1, 4, 1, 4, 449, 449},
    {0, 1, 4, 1, 5, 450, 450},
    {0, 1, 4, 1, 6, 451, 451},
    {0, 1, 4, 1, 7, 452, 452},
    {0, 1, 4, 1, 8, 453, 453}
};

struct Unk02138ed4 data_02138ed4 = {
    {
        data_02138684,
        data_02138be4,
        data_02138e70,
        data_0213899c,
        data_02138afc,
        data_02138b7c,
        data_0213885c,
        data_02138b9c,
        data_021389dc,
        data_02138a5c,
        data_02138d30,
        data_02138dcc,
        data_02138d64,
        data_02138abc,
        data_021388fc,
        data_02138c84,
        data_02138cac,
        data_02138b5c,
        data_02138b3c,
        data_02138580,
        data_02138648,
        data_02138594,
        data_02138620,
        data_02138a9c,
        data_0213881c,
        data_0213883c,
        data_0213874c,
        data_0213860c,
        data_02138670,
        data_0213887c,
        data_02138544,
        data_0213889c,
        data_021388bc,
        data_021388dc,
        data_02138558,
        data_02138e14,
        data_0213891c,
        data_0213893c,
        data_0213895c,
        data_0213856c,
        data_02138724,
        data_02138698,
        data_02138adc,
        data_021389bc,
        data_021389fc,
        data_02138a1c,
        data_02138a7c,
        data_0213897c,
        data_02138d98,
        data_02138b1c,
        data_0213879c,
        data_021387bc,
        data_021387fc,
        data_0213865c,
        data_02138710,
        data_021385a8,
        data_021385bc,
        data_021385d0,
        data_0213851c,
        data_021385e4,
        data_021385f8,
        data_02138738,
        data_02138530,
        data_02138a3c,
        data_02138634,
        data_02138788,
        data_02138bbc,
        data_02138760,
        data_021386fc,
        data_021386ac,
        data_021386c0,
        data_02138c0c,
        data_02138c34,
        data_02138774,
        data_021387dc,
        data_021386d4,
        data_021386e8,
        data_02138c5c,
        data_02138cfc
    },
    data_02138cd4
};

static inline struct Unk02027f7c *func_020208f4_inline(s32 i) {
    if (i < 0 || i >= 3) {
        return NULL;
    }
    return data_0214da84->mUnk_54[i];
}

static inline struct Unk020208f4K *func_020208f4_inline2(struct Unk02027f7c *v1, s32 i) {
    if (i < 0 || i >= 20) {
        return NULL;
    }
    return &v1->mUnk_9e8->mUnk_90[(s16) i];
}

static inline s32 func_020208f4_inline3(struct Unk02027f7c *v1, s32 v2, s32 v3) {
    s16 i;

    for (i = 0; i < 20; i++) {
        struct Unk020208f4K *v4 = func_020208f4_inline2(v1, i);

        if (v4 != NULL && v4->mUnk_00 == v2 && v4->mUnk_28 == v3) {
            return i;
        }
    }
    return -1;
}

static inline s32 func_020208f4_inline4(struct Unk02027f7c *v1, struct Unk020208f4K *v2) {
    struct Unk02023674B *v3;
    u16 v4;

    if (v2 == NULL) {
        return 0;
    }
    v4 = v2->mUnk_00;
    if (v4 == 0) {
        return 0;
    }
    if (v2->mUnk_02 == 0) {
        return 0;
    }
    v3 = (v4 >= 0x4f && v4 < 0x63) ? data_02138ed4.mUnk_13c : data_02138ed4.mUnk_00[v4];
    return v2->mUnk_02 <
                   data_02134fa8[v3->mUnk_02 - 1][v1->mUnk_9e8->mUnk_13 - 1]
               ? 1
               : 2;
}

static inline s32 func_020208f4_inline5(struct Unk02027f7c *v1) {
    if (v1->mUnk_f0 >= 4 && v1->mUnk_f0 <= 8) {
        return 1;
    }
    if (v1->mUnk_f0 == 0x57) {
        return 1;
    }
    if (v1->mUnk_ea >= 0xf && v1->mUnk_ea <= 0x4b) {
        return 1;
    }
    if (v1->mUnk_ea >= 0x119 && v1->mUnk_ea <= 0x13c) {
        return 1;
    }
    return 0;
}

static inline void func_020208f4_inline6(struct Unk02027f7c *v1, s16 v2) {
    v1->mUnk_a8 = 0;
    v1->mUnk_112 = 0;
    v1->mUnk_f0 = v2;
    v1->mUnk_a5 = 0;
}

static inline void func_020208f4_inline7(struct Unk02027f7c *v1) {
    if (v1->mUnk_f0 == 4) {
        func_020208f4_inline6(v1, 0x6f);
        v1->mUnk_a3 = 0;
    }
    func_02022a80();
}

static inline s32 func_020208f4_inline8(s32 v1) {
    return v1 > 0 ? v1 : -v1;
}

static inline void func_020208f4_inline9(struct Unk02027f7c *v1, Vec3 *v2, Vec3 *v3) {
    Vec3 v4;
    Vec3 v5;
    Vec3 v6;

    v4.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    v4.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v4.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    v5.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    v5.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    v5.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    v6.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    v6.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    v6.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    *v2 = v1->mUnk_2dc;
    *v3 = *v2;
    func_01ff832c(data_0214da84->mUnk_73c8, &v4, v2, v2);
    func_01ff832c(data_0214da84->mUnk_73cc, &v5, v2, v2);
    func_01ff832c(data_0214da84->mUnk_73d0, &v6, v2, v2);
    func_01ff832c(data_0214da84->mUnk_73d4, &v4, v3, v3);
    func_01ff832c(data_0214da84->mUnk_73d8, &v5, v3, v3);
    func_01ff832c(data_0214da84->mUnk_73dc, &v6, v3, v3);
}

void func_020208f4(void) {
    s32 v1;
    s16 i;
    struct Unk02027f7c *v2;

    v1 = func_020a5d54();
    if (data_0214da84->mUnk_24 != 0) {
        data_0214da84->mUnk_24--;
    }
    switch (data_0214da84->mUnk_0d) {
        case 1:
            if (data_0214da84->mUnk_0b != 0) {
                if (v1 == -1) {
                    for (i = 0; i < 3; i++) {
                        v2 = func_020208f4_inline(i);
                        if (v2 != NULL) {
                            func_0209582c(v2->mUnk_88, v2->mUnk_940);
                            func_020957b8(i, 1);
                        } else {
                            func_0209582c(i, 0);
                            func_020957b8(i, 0);
                        }
                    }
                } else {
                    for (i = 0; i < 3; i++) {
                        if (i == v1) {
                            v2 = func_020208f4_inline(i);
                            if (v2 != NULL) {
                                func_0209582c(v2->mUnk_88, v2->mUnk_944);
                                func_020957b8(i, 1);
                            } else {
                                func_0209582c(i, 0);
                                func_020957b8(i, 0);
                            }
                        } else {
                            func_0209582c(i, 0);
                            func_020957b8(i, 0);
                        }
                    }
                }
                v2 = func_020208f4_inline(v1);
                if (v2 != NULL && data_0214da84->mUnk_1c[v2->mUnk_88] == 0 && v2->mUnk_8b != 5) {
                    s32 v3 = func_02022e1c(v2, 0);
                    u8 v4 = v2->mUnk_a6;

                    if (v3 != 0) {
                        s32 v5 = func_020208f4_inline3(v2, v3, 0);
                        s32 v6 = func_020208f4_inline3(v2, v3, v4);
                        struct Unk020208f4K *v7 = func_020208f4_inline2(v2, v5);
                        struct Unk020208f4K *v8 = func_020208f4_inline2(v2, v6);

                        if (v8 != NULL) {
                            data_0214da84->mUnk_0e = 0;
                        } else {
                            switch (func_020208f4_inline4(v2, v7)) {
                                case 0:
                                    data_0214da84->mUnk_0e = 1;
                                    break;
                                case 1:
                                    data_0214da84->mUnk_0e = 2;
                                    break;
                                case 2:
                                    if (v3 == 0x4f) {
                                        data_0214da84->mUnk_0e = 1;
                                    } else {
                                        data_0214da84->mUnk_0e = 0;
                                    }
                                    break;
                            }
                        }
                    } else {
                        data_0214da84->mUnk_0e = 0;
                    }
                } else {
                    data_0214da84->mUnk_0e = 0;
                }
            } else {
                for (i = 0; i < 3; i++) {
                    func_0209582c(i, 0);
                    func_020957b8(i, 0);
                }
            }
            break;
        case 2: {
            s32 v9 = func_02096930();
            s32 v10;

            v2 = func_020208f4_inline(data_0214da84->mUnk_05);
            v10 = func_020208f4_inline5(v2);
            if (v10 == 0) {
                func_02096a6c();
            }
            switch (v9) {
                case -10:
                    break;
                case -9:
                case -8:
                    if (data_0214da84->mUnk_24 == 0) {
                        func_02096a6c();
                    }
                    break;
                case -7:
                case -4:
                case -3:
                case -2:
                    if (v10 != 0) {
                        func_020208f4_inline6(v2, 6);
                        func_020208f4_inline7(v2);
                    }
                    data_0214da84->mUnk_0f = 2;
                    data_0214da84->mUnk_0d = 3;
                    break;
                case -1:
                default:
                    if (v10 != 0) {
                        s16 v11 = v2->mUnk_f6;
                        struct Unk020208f4K *v7 = func_020208f4_inline2(v2, v11);

                        switch (func_020208f4_inline4(v2, v7)) {
                            case 0: {
                                s16 i;
                                s32 v12 = 0;

                                for (i = 0; i < 20; i++) {
                                    if (func_020208f4_inline4(v2, func_020208f4_inline2(v2, i)) == 2 &&
                                        func_020956d0(v1, i) != 0) {
                                        v2->mUnk_f6 = i;
                                        func_020208f4_inline6(v2, 7);
                                        func_02022a80();
                                        v12 = 1;
                                        break;
                                    }
                                }
                                if (v12 == 0) {
                                    func_020230ec(v2);
                                    func_020208f4_inline6(v2, 5);
                                    data_0214da84->mUnk_0f = 3;
                                }
                                break;
                            }
                            case 1:
                            case 2: {
                                struct Unk020208f4K *v8 = func_020208f4_inline2(v2, (s16) v9);

                                if (v8 != NULL) {
                                    if (((const struct Unk020208f4K *) v8)->mUnk_00 == v7->mUnk_00) {
                                        func_020239a4((struct Unk0202321c *) v2, 1);
                                    } else if (func_020208f4_inline4(v2, v8) == 2) {
                                        v2->mUnk_f6 = v9;
                                        func_020208f4_inline6(v2, 7);
                                    } else {
                                        func_02023828(v2);
                                    }
                                } else if (func_020956d0(v1, v11) != 0) {
                                    func_020239a4((struct Unk0202321c *) v2, 1);
                                } else {
                                    func_02023828(v2);
                                }
                                break;
                            }
                        }
                        func_020208f4_inline7(v2);
                    }
                    data_0214da84->mUnk_0d = 3;
                    break;
            }
            break;
        }
        case 3:
            v2 = func_020208f4_inline(data_0214da84->mUnk_05);
            if (func_020208f4_inline5(v2) == 0) {
                func_0209582c(v2->mUnk_88, v2->mUnk_944);
                v2->mUnk_f6 = -1;
                v2->mUnk_f4 = 0;
                v2->mUnk_a7 = 0;
                data_0214da84->mUnk_24 = 0;
                data_0214da84->mUnk_05 = -1;
                data_0214da84->mUnk_0f = 0;
                data_0214da84->mUnk_0d = 1;
            }
            break;
    }
    switch (data_0214da84->mUnk_0c) {
        case 1: {
            Vec3 v13;
            Vec3 v14;
            s32 v9;

            v2 = func_020208f4_inline(data_0214da84->mUnk_05);
            if (v2 == NULL) {
                return;
            }
            func_020208f4_inline9(v2, &v13, &v14);
            for (i = 0; i < 9; i++) {
                struct Unk020208f4L *v15 = ((struct Unk020208f4L **) &data_0214da84->mUnk_73e0)[i];

                if (v15 != NULL) {
                    if (i == 2) {
                        v15->mUnk_20.x = v14.x + v15->mUnk_18->mUnk_00->mUnk_04.x;
                        v15->mUnk_20.y = v14.y + v15->mUnk_18->mUnk_00->mUnk_04.y;
                        v15->mUnk_20.z = v14.z + v15->mUnk_18->mUnk_00->mUnk_04.z;
                    } else {
                        v15->mUnk_20.x = v13.x + v15->mUnk_18->mUnk_00->mUnk_04.x;
                        v15->mUnk_20.y = v13.y + v15->mUnk_18->mUnk_00->mUnk_04.y;
                        v15->mUnk_20.z = v13.z + v15->mUnk_18->mUnk_00->mUnk_04.z;
                    }
                }
            }
            v9 = func_02096930();
            switch (v9) {
                case -8:
                    ((struct Unk020208f4L *) data_0214da84->mUnk_73e0)->mUnk_1c &= ~8;
                    ((struct Unk020208f4L *) data_0214da84->mUnk_73e4)->mUnk_1c |= 8;
                    return;
                case -9:
                    ((struct Unk020208f4L *) data_0214da84->mUnk_73e0)->mUnk_1c |= 8;
                    ((struct Unk020208f4L *) data_0214da84->mUnk_73e4)->mUnk_1c &= ~8;
                    ((struct Unk020208f4L *) data_0214da84->mUnk_73f0)->mUnk_5a = 0x79f;
                    ((struct Unk020208f4L *) data_0214da84->mUnk_73f4)->mUnk_5a = 0x79f;
                    ((struct Unk020208f4L *) data_0214da84->mUnk_73f8)->mUnk_5a = 0x79f;
                    return;
                default:
                    func_02022a80();
                    return;
            }
        }
        case 2:
            v2 = func_020208f4_inline(data_0214da84->mUnk_07);
            if (v2 != NULL) {
                if (data_0214da84->mUnk_2a == 0) {
                    return;
                }
                {
                    struct Unk0214da84 *v16 = data_0214da84;

                    v16->mUnk_2a--;
                    if (v16->mUnk_2a == 0) {
                        func_02022a80();
                        return;
                    }
                }
                if (data_0214da84->mUnk_0d == 1 && (data_02159e94->mUnk_82.mUnk_02 & 2) != 0 &&
                    (-data_02159e94->mUnk_86 > 0 ? -data_02159e94->mUnk_86 : data_02159e94->mUnk_86) < 20 &&
                    func_020208f4_inline8(-0x40 - data_02159e94->mUnk_88) < 15) {
                    func_02022020(data_0214da84->mUnk_0a, data_0214da84->mUnk_20);
                    return;
                }
                {
                    s16 j;
                    struct Unk020208f4M v17 = {{0, 0, 1}};
                    Vec3 v18[2];

                    func_0202285c(v2, &v18[0], &v18[1]);
                    for (j = 0; j < 3; j++) {
                        Vec3 *v19 = &v18[v17.mUnk_00[j]];
                        struct Unk020208f4L *v15 = ((struct Unk020208f4L **) &data_0214da84->mUnk_73e0)[j];

                        v15->mUnk_20.x = v19->x + v15->mUnk_18->mUnk_00->mUnk_04.x;
                        v15->mUnk_20.y = v19->y + v15->mUnk_18->mUnk_00->mUnk_04.y;
                        v15->mUnk_20.z = v19->z + v15->mUnk_18->mUnk_00->mUnk_04.z;
                    }
                }
                return;
            }
            func_02022a80();
            return;
        case 3:
            v2 = func_020208f4_inline(data_0214da84->mUnk_07);
            if (v2 != NULL) {
                if (data_0214da84->mUnk_0d == 1 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
                    (data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
                    Vec3 v19;
                    struct Unk020208f4L *v15;

                    func_02022810(&v19);
                    v15 = (struct Unk020208f4L *) data_0214da84->mUnk_73e0;
                    v15->mUnk_20.x = v19.x + v15->mUnk_18->mUnk_00->mUnk_04.x;
                    v15->mUnk_20.y = v19.y + v15->mUnk_18->mUnk_00->mUnk_04.y;
                    v15->mUnk_20.z = v19.z + v15->mUnk_18->mUnk_00->mUnk_04.z;
                    return;
                }
                func_02022a80();
                return;
            }
            func_02022a80();
            return;
    }
}
