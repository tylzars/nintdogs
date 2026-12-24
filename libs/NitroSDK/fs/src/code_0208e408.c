#include "code_0208e408.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020703a4.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02070e7c.h"
#include "code_02070efc.h"
#include "code_02073090.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_0208d820.h"
#include "code_02094890.h"
#include "code_02089a4c.h"
#include "code_0208c130.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020208f4.h"
#include "code_02070bb4.h"
#include "code_02070cec.h"
#include "fixed_vector_operations.h"
#include "data_02129424.h"
#include "data_0212941c.h"
#include "data_0213cf48.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02070ddc.h"
#include "code_02072190.h"
#include "code_02073034.h"
#include "code_02090988.h"
#include "code_020915a8.h"
#include "sound_heap_allocation_and_levels.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

const struct Unk0208bad4D data_0212b92c = {93,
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

const struct Unk0208bad4D data_0212b994 = {93,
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

const struct Unk0208bad4D data_0212b9fc = {93,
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

const struct Unk0208bad4D data_0212b8dc = {87,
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

const struct Unk0208bad4D data_0212b7bc = {106,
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

const struct Unk0208bad4D data_0212b804 = {103,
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

const struct Unk0208bad4D data_0212b84c = {104,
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

const struct Unk0208bad4D data_0212b894 = {105,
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

const struct Unk0208bad4D data_0212b6bc = {108,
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

const struct Unk0208bad4D data_0212b6fc = {109,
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

const struct Unk0208bad4D data_0212b73c = {110,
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

const struct Unk0208bad4D data_0212b77c = {89,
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

const struct Unk0208bad4D data_0212b56c = {
    14, 104, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b59c = {
    5, 95, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b5fc = {
    2, 92, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b65c = {
    1, 91, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b68c = {
    86, 22, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b5cc = {
    12, 102, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212affc = {
    107, 41, 126, -1, {{3, 2, 0, 0, 100}, {3, 2, 0, 0, 100}, {3, 2, 0, 0, 500}, {-1, -1, 0, 0, 0}, {5, 4, 10, 0, 20}}};

const struct Unk0208bad4D data_0212b02c = {
    7, 97, 127, -1, {{5, 2, 0, 0, 100}, {5, 4, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b05c = {
    13, 103, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b50c = {
    3, 93, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b08c = {
    15, 105, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b0bc = {
    17, 107, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b0ec = {
    18, 108, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b47c = {
    84, 21, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b11c = {
    9, 99, 127, -1, {{5, 2, 0, 0, 100}, {5, 4, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b14c = {
    91, 27, 127, -1, {{3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {-1, -1, 0, 0, 0}, {4, 3, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b17c = {
    4, 94, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b1ac = {
    23, 113, 127, -1, {{3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {-1, -1, 0, 0, 0}, {4, 3, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b1dc = {
    24, 114, 127, -1, {{3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {-1, -1, 0, 0, 0}, {4, 3, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b20c = {
    91, 27, 127, -1, {{3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {-1, -1, 0, 0, 0}, {4, 3, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b23c = {
    10, 100, 127, -1, {{5, 2, 0, 0, 100}, {5, 4, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b26c = {
    111, 45, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b29c = {
    92, 28, 33, -1, {{4, 2, 0, 0, 100}, {3, 2, 0, 0, 0}, {6, 3, -10, 0, 800}, {-1, -1, 0, 0, 0}, {4, 2, 40, 0, 0}}};

const struct Unk0208bad4D data_0212b2cc = {
    112, 46, 134, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b2fc = {
    1, 91, 127, -1, {{3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {-1, -1, 0, 0, 0}, {4, 3, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b32c = {
    11, 101, 127, -1, {{5, 2, 0, 0, 100}, {5, 4, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b35c = {
    113, 47, 127, -1, {{3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {-1, -1, 0, 0, 0}, {4, 3, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b38c = {
    8, 98, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b3bc = {
    92, 28, 127, -1, {{4, 2, 0, 0, 100}, {3, 2, 0, 0, 0}, {6, 3, -10, 0, 800}, {-1, -1, 0, 0, 0}, {4, 3, 40, 0, 0}}};

const struct Unk0208bad4D data_0212b3ec = {
    16, 106, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b41c = {
    0, 90, 127, -1, {{5, 2, 0, 0, 100}, {5, 4, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b44c = {
    83, 20, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b4ac = {
    22, 112, 127, -1, {{3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {-1, -1, 0, 0, 0}, {4, 3, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b4dc = {
    85, 89, 127, -1, {{5, 2, 0, 0, 100}, {5, 4, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b53c = {
    6, 96, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b62c = {
    88, 24, 127, -1, {{5, 6, 0, 0, 100}, {5, 6, 0, 0, 100}, {5, 6, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212afd4 = {
    26, 116, -1, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}}};

const struct Unk0208bad4D data_0212afb4 = {21, 111, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}}};

const struct Unk0208bad4D data_0212af74 = {20, 110, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}}};

const struct Unk0208bad4D data_0212af94 = {19, 109, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}}};

const struct Unk0208bad4D data_0212af64 = {94, 30, 127, -1, {{1, 0, 10, 0, 20}}};

const struct Unk0208bad4D data_0212af54 = {95, 30, 127, -1, {{1, 0, 10, 0, 20}}};

const struct Unk0208bad4D data_0212aecc = {114, 48, 13, 0x1554};

const struct Unk0208bad4D data_0212aee4 = {114, 48, 15, 0x24cc};

const struct Unk0208bad4D data_0212aed4 = {114, 48, 60, 0x1194};

const struct Unk0208bad4D data_0212af44 = {114, 48, 22, 0x1f68};

const struct Unk0208bad4D data_0212af3c = {114, 48, 59, 0x1a7c};

const struct Unk0208bad4D data_0212af34 = {114, 48, 16, 0x2184};

const struct Unk0208bad4D data_0212af4c = {90, 26, 138, -1};

const struct Unk0208bad4D data_0212aef4 = {114, 48, 11, 0x1770};

const struct Unk0208bad4D data_0212aefc = {114, 48, 18, 0x1248};

const struct Unk0208bad4D data_0212af04 = {114, 48, 61, 0x1d10};

const struct Unk0208bad4D data_0212aec4 = {114, 48, 9, 0xf3c};

const struct Unk0208bad4D data_0212af1c = {114, 48, 19, 0x1d88};

const struct Unk0208bad4D data_0212af24 = {114, 48, 58, 0x297c};

const struct Unk0208bad4D data_0212af0c = {97, 31, 127, -1};

const struct Unk0208bad4D data_0212aedc = {114, 48, 12, 0x1d10};

const struct Unk0208bad4D data_0212aeec = {114, 48, 14, 0x1fa4};

const struct Unk0208bad4D data_0212af2c = {114, 48, 10, 0x1860};

const struct Unk0208bad4D data_0212af14 = {115, 48, 63, 0x12c};

struct NNSSndSeqPlayer *data_02154464;
struct NNSSndSeqPlayer *data_02154468[1];

static inline s16 func_02090460_inline(void) {
    struct Unk0215449c *v1;
    s16 v2;
    u16 v3;

    v1 = &data_0215449c;
    for (v2 = 0; v2 < 4; v2++) {
        v3 = 1 << v2;
        if ((v1->mUnk_18 & v3) == 0) {
            v1->mUnk_18 |= v3;
            return v2;
        }
    }
    return -1;
}

static inline s32 func_020907d0_inline(struct Unk0215449c *v1, s32 a0, s32 a1) {
    s16 v2;

    v2 = func_02090460_inline();
    if (v2 != -1) {
        NNS_SndArcPlayerStartSeqArc(&v1->mUnk_28[v2], a0, a1);
        v1->mUnk_00[v2] = a0;
        v1->mUnk_08[v2] = a1;
        v1->mUnk_10[v2] = 0x7f;
        if (data_0215422c.mUnk_1c != 0) {
            NNS_SndPlayerMoveVolume(&v1->mUnk_28[v2], 0, 0);
        }
    }
    return v2;
}

s32 func_020907d0(s32 a0, s32 a1) {
    struct Unk0215449c *v1;
    s16 v2;

    v1 = &data_0215449c;
    for (v2 = 0; v2 < 4; v2++) {
        if (v1->mUnk_28[v2] && a0 == v1->mUnk_00[v2] && a1 == v1->mUnk_08[v2]) {
            if (a0 == 0x37) {
                if (a1 != 0 && a1 != 1 && a1 != 2) {
                    return -1;
                }
            } else if (a0 >= 0x38 && a0 <= 0x3c) {
                if (a1 != 8 && a1 != 9 && a1 != 0xa) {
                    return -1;
                }
            } else if (a0 >= 0x3d && a0 <= 0x41) {
                switch (a1) {
                    case 9:
                    case 0xa:
                    case 0xb:
                    case 0xc:
                        break;
                    default:
                        return -1;
                }
            } else {
                return -1;
            }
        }
    }
    return func_020907d0_inline(v1, a0, a1);
}

s32 func_020906e8(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk0215449c *v1;
    s16 v2;

    v1 = &data_0215449c;
    v2 = func_02090460_inline();
    if (v2 != -1) {
        NNS_SndArcPlayerStartSeqArc(&v1->mUnk_28[v2], a0, a1);
        NNS_SndPlayerMoveVolume(&v1->mUnk_28[v2], a2, a3);
        v1->mUnk_00[v2] = a0;
        v1->mUnk_08[v2] = a1;
        v1->mUnk_1a |= 1 << v2;
        v1->mUnk_10[v2] = a2;
        if (data_0215422c.mUnk_1c != 0) {
            NNS_SndPlayerMoveVolume(&v1->mUnk_28[v2], 0, 0);
        }
    }
    return v2;
}

s32 func_02090578(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk0215449c *v1;
    s16 v2;
    u16 v3;

    v1 = &data_0215449c;
    for (v2 = 0; v2 < 4; v2++) {
        v3 = 1 << v2;
        if ((v1->mUnk_1c & v3) != 0 && a1 == v1->mUnk_08[v2] && v1->mUnk_28[v2]) {
            v1->mUnk_1e |= v3;
            return v2;
        }
    }
    v2 = func_02090460_inline();
    if (v2 != -1) {
        v3 = 1 << v2;
        NNS_SndArcPlayerStartSeqArc(&v1->mUnk_28[v2], a0, a1);
        NNS_SndPlayerMoveVolume(&v1->mUnk_28[v2], a2, a3);
        v1->mUnk_00[v2] = a0;
        v1->mUnk_08[v2] = a1;
        v1->mUnk_1c |= v3;
        v1->mUnk_1e |= v3;
        v1->mUnk_10[v2] = a2;
        if (data_0215422c.mUnk_1c != 0) {
            NNS_SndPlayerMoveVolume(&v1->mUnk_28[v2], 0, 0);
        }
    }
    return v2;
}

s32 func_02090460(s32 a0, s32 a1) {
    struct Unk0215449c *v1;
    s16 v2;

    v1 = &data_0215449c;
    for (v2 = 0; v2 < 4; v2++) {
        if (v1->mUnk_28[v2] && a0 == v1->mUnk_00[v2] && a1 == v1->mUnk_08[v2]) {
            return -1;
        }
    }
    return func_020907d0_inline(v1, a0, a1);
}

void func_02090454(s32 a0, s32 a1, s32 a2) {
    func_02070f18(a0, a1, a2);
}

s32 func_020903bc(s32 a0) {
    struct Unk0215449c *v1;
    s16 v2;
    u16 v3;
    s32 v4;

    v1 = &data_0215449c;
    for (v2 = 0; v2 < 4; v2++) {
        v3 = 1 << v2;
        if (v1->mUnk_28[v2] && (v1->mUnk_1a & v3) != 0) {
            func_02070f88(&v1->mUnk_28[v2], a0);
            v4 = ~v3;
            v1->mUnk_1a = v1->mUnk_1a & v4;
            v1->mUnk_18 = v1->mUnk_18 & v4;
            return v2;
        }
    }
    return -1;
}

s32 func_0209032c(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk0215449c *v1;
    s16 v2;

    v1 = &data_0215449c;
    for (v2 = 0; v2 < 4; v2++) {
        if (v1->mUnk_28[v2]) {
            if (a0 == v1->mUnk_00[v2] && a1 == v1->mUnk_08[v2]) {
                NNS_SndPlayerMoveVolume(&v1->mUnk_28[v2], a2, a3);
                v1->mUnk_10[v2] = a2;
                return v2;
            }
        }
    }
    return -1;
}

void func_020902d0(s32 a0) {
    struct Unk0215449c *v1;
    s16 v2;

    v1 = &data_0215449c;
    for (v2 = 0; v2 < 4; v2++) {
        if (v1->mUnk_28[v2]) {
            NNS_SndPlayerMoveVolume(&v1->mUnk_28[v2], 0, a0);
        }
    }
}

void func_0209026c(s32 a0) {
    struct Unk0215449c *v1;
    s16 v2;

    v1 = &data_0215449c;
    for (v2 = 0; v2 < 4; v2++) {
        if (v1->mUnk_28[v2]) {
            NNS_SndPlayerMoveVolume(&v1->mUnk_28[v2], v1->mUnk_10[v2], a0);
        }
    }
}

s32 func_0208ff8c(s32 a0) {
    switch (a0) {
        case 0x73:
            data_02154350.mUnk_36 = 1;
            break;
        case 0x4d:
            if (func_02070c3c(&data_02154464) == 0x13) {
                return -1;
            }
            break;
        case 0x7b:
            if (func_02088dd0() == 0) {
                return -1;
            }
            break;
        case 0x28:
        case 0x44:
            if (func_02070c84(&data_0215433c.mUnk_00) == 0x1e) {
                return -1;
            }
            break;
        case 0x40:
            if (func_02070c84(&data_0215433c.mUnk_00) == 0x1f) {
                return -1;
            }
            break;
        case 0x29:
            if (func_02070c3c(&data_02154464) == 0xc) {
                func_02070f88(&data_02154464, 0);
            }
            break;
        case 0xc:
            if (func_02070c3c(&data_02154464) == 0x29) {
                return -1;
            }
            break;
        case 4:
        case 5:
        case 0x3e:
            if (func_02070c3c(&data_02154464) == 0x41) {
                return -1;
            }
            if (data_0215422c.mUnk_40 != 0) {
                func_02070f18(0x38, 0xd, 0);
                func_02070f18(0x43, 5, 0);
            }
            func_02070f18(0x29, 4, 0);
            func_02070f18(0x2c, 6, 0);
            break;
        case 0x41:
            if (func_02070c3c(&data_02154464) == 4) {
                func_02070f88(&data_02154464, 0);
            }
            break;
        case 0x43:
            if (data_0215422c.mUnk_18 == 0x1e) {
                func_0208dd94(0x32, 0x3c);
                data_02154350.mUnk_10 = 0x32;
            }
            break;
        case 6:
            if (func_02070c3c(&data_02154464) == 0xa) {
                return -1;
            }
            break;
        case 0xa:
            if (func_02070c3c(&data_02154464) == 6) {
                func_02070f88(&data_02154464, 0);
            }
            break;
    }
    if (a0 == func_02070c3c(&data_02154464)) {
        return -1;
    }
    if (func_020969e4() != -0xb) {
        NNS_SndArcPlayerStartSeqArc(&data_02154464, 0x13, a0);
    }
    return 0;
}

void func_0208ff28(s32 a0, s32 a1) {
    if (a0 == 0x43 && data_0215422c.mUnk_18 == 0x1e) {
        func_0208dd94(0x64, 0x3c);
        data_02154350.mUnk_10 = 0x64;
    }
    func_02070f18(0x13, a0, a1);
}

s32 func_0208feac(void) {
    s32 v1;

    if (data_02154464) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 == 0 || (v1 != 0 && func_02070c3c(&data_02154464) != 0x7b)) {
        func_0208dd94(0, 0);
        NNS_SndArcPlayerStartSeqArc(&data_02154464, 0x13, 0x7b);
        return 1;
    }
    return 0;
}

s32 func_0208fe68(void) {
    if (data_02154464 && func_02070c3c(&data_02154464) == 0x7b) {
        return 1;
    }
    return 0;
}

s32 func_0208fe1c(void) {
    s32 v1;

    v1 = func_02070c3c(&data_02154464);
    if (v1 == 4 || v1 == 5 || v1 == 0x3e) {
        return 1;
    }
    return 0;
}

s32 func_0208fda4(s32 a0) {
    s32 v1;

    if (data_02154468[0]) {
        return 0;
    }
    NNS_SndArcPlayerStartSeqArc(data_02154468, 0x13, a0);
    v1 = data_02154460 * 0x7f;
    NNS_SndPlayerSetVolume(data_02154468, v1 / 0x64);
    return 1;
}

u16 data_02154460;

void func_0208fd18(s32 a0, s32 a1) {
    const struct Unk0208bad4D *v1;

    if (a0 == 0 && (v1 = data_0213cf48[a1]) && a1 != data_02154300.mUnk_00) {
        if (v1->mUnk_01 == 0x30 && func_0208c9ac(0x1e) != 0) {
            NNS_SndArcPlayerStartSeqArc(&data_02154350.mUnk_08, 0x30, 9);
        }
        data_02154350.mUnk_36 = 1;
    }
    func_0208ff8c(0x21);
}

void func_0208fd08(s32 a0) {
    data_02154460 = a0;
}

static inline s32 func_0208fc74_inline(struct Unk0215449c *a0) {
    s16 i;
    u16 v1;

    for (i = 0; i < 4; i++) {
        v1 = 1 << i;
        if (!(a0->mUnk_18 & v1)) {
            a0->mUnk_18 |= v1;
            return i;
        }
    }
    return -1;
}

s32 func_0208fc74(s32 a0, s32 a1, void *a2) {
    struct Unk0215449c *v2;
    s32 v1;

    v2 = &data_0215449c;
    v1 = func_0208fc74_inline(v2);
    if (v1 != -1) {
        if (func_0208fb70(&v2->mUnk_28[v1], a0, a1, a2)) {
            return v1;
        }
    }
    return -1;
}

s32 func_0208fb70(void *a0, s32 a1, s32 a2, Vec3 *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = data_02129424[data_0215422c.mUnk_18].mUnk_04;
    v2 = data_02129424[data_0215422c.mUnk_18].mUnk_05;
    NNS_SndArcPlayerStartSeqArc(a0, a1, a2);
    if (a1 == 49 && a2 == 3) {
        func_020907d0(49, 5);
    }
    if (*(void **) a0) {
        v3 = func_02089c5c(a3);
        if ((u32) v3 <= v1) {
            v4 = 127;
        } else if ((u32) v3 < v2) {
            v4 = (v2 - v3) * 127 / (v2 - v1);
        } else {
            func_02070f88(a0, 0);
            return -1;
        }
        if (a1 != 50) {
            NNS_SndPlayerSetVolume(a0, v4);
        }
        func_02070d7c(a0, data_0213ceb0, func_02089c24(a3));
    }
    return 1;
}

s32 func_0208f8d0(s32 a0, s32 a1, s32 a2) {
    struct Unk0215449c *v6;
    s32 v1;
    void *v2;
    s32 v3;
    void *v4;
    void *v5;
    s16 i;

    v6 = &data_0215449c;
    v1 = func_0208fc74_inline(v6);
    if (v1 != -1) {
        v2 = &v6->mUnk_28[v1];
        if (a0 >= 50 && a0 <= 54) {
            switch (a1) {
                case 9:
                    v3 = 10;
                    switch (data_0215422c.mUnk_18) {
                        case 8:
                            v3 = 3;
                            break;
                        case 9:
                            v3 = 5;
                            break;
                        case 10:
                            v3 = 7;
                            break;
                        case 11:
                            v3 = 9;
                            break;
                        case 12:
                            break;
                    }
                    if (a2 > v3) {
                        a2 = v3;
                    } else if (a2 < 0) {
                        a2 = 0;
                    }
                    NNS_SndArcPlayerStartSeqArc(v2, a0, a1);
                    NNS_SndPlayerWriteVariable(v2, 6, a2);
                    break;
                case 10:
                    v3 = 10;
                    switch (data_0215422c.mUnk_18) {
                        case 8:
                            v3 = 3;
                            break;
                        case 9:
                            v3 = 5;
                            break;
                        case 10:
                            v3 = 7;
                            break;
                        case 11:
                            v3 = 9;
                            break;
                        case 12:
                            break;
                    }
                    if (a2 > v3) {
                        a2 = v3;
                    } else if (a2 < 0) {
                        a2 = 0;
                    }
                    NNS_SndArcPlayerStartSeqArc(v2, a0, a1);
                    NNS_SndPlayerWriteVariable(v2, 6, a2);
                    break;
                case 8:
                    v3 = 5;
                    v4 = 0;
                    for (i = 0; i < 3; i++) {
                        v5 = func_01ffdb08(i);
                        if (v5) {
                            v4 = &func_02027530(v5)->mUnk_44;
                            break;
                        }
                    }
                    a2 -= VEC_Distance(&data_02154300.mUnk_14, v4) >> 16;
                    switch (data_0215422c.mUnk_18) {
                        case 8:
                            v3 = 2;
                            break;
                        case 9:
                            v3 = 3;
                            break;
                        case 10:
                            v3 = 4;
                            break;
                        case 11:
                        case 12:
                            break;
                    }
                    if (a2 > v3) {
                        a2 = v3;
                    } else if (a2 < 0) {
                        a2 = 0;
                    }
                    NNS_SndArcPlayerStartSeqArc(v2, a0, a1);
                    NNS_SndPlayerWriteVariable(v2, 6, a2);
                    break;
            }
        } else {
            return -1;
        }
    }
    return v1;
}

s32 func_0208f828(s32 a0, s32 a1, s32 a2, void *a3) {
    struct Unk0215449c *v2;
    s32 v1;

    v2 = &data_0215449c;
    v1 = func_0208fc74_inline(v2);
    if (v1 != -1) {
        if (func_0208f6b0(&v2->mUnk_28[v1], a0, a1, a2, a3)) {
            return v1;
        }
    }
    return -1;
}

s32 func_0208f6b0(void *a0, s32 a1, s32 a2, s32 a3, Vec3 *a4) {
    s32 v1;
    s32 v9;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = -1;
    NNS_SndArcPlayerStartSeqArc(a0, a1, a2);
    if (*(void **) a0) {
        switch (a1) {
            case 42:
                v1 = 78;
                break;
            case 37:
            case 38:
            case 39:
            case 40:
                v1 = 29;
                break;
            case 23:
                v1 = 49;
                break;
        }
        if (v1 != -1) {
            v9 = data_0215422c.mUnk_18;
            v2 = data_02129424[v9].mUnk_05;
            v3 = func_02089c5c(a4);
            v4 = data_02129424[v9].mUnk_04;
            if ((u32) v3 <= v4) {
                v2 = func_0208c298(v1, a2, a3);
            } else if ((u32) v3 < v2) {
                v2 = (v2 - v3) * func_0208c298(v1, a2, a3) / (v2 - v4);
            } else {
                func_02070f88(a0, 0);
                return 0;
            }
            func_02070dac(a0, data_0213ceb0, func_0208c250(v1, a2, a3));
            NNS_SndPlayerSetVolume(a0, v2);
            func_02070d7c(a0, data_0213ceb0, func_02089c24(a4));
        }
    }
    return 1;
}

s32 func_0208f588(s32 a0, s32 a1, Vec3 *a2) {
    struct Unk0215449c *v6;
    s32 v1;
    struct NNSSndSeqPlayer **v7;
    s32 v9;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    u16 v8;

    v6 = &data_0215449c;
    v1 = func_02090578(a0, a1, 127, 0);
    if (v1 != -1) {
        v7 = &data_0215449c.mUnk_28[v1];
        if (*v7) {
            v9 = data_0215422c.mUnk_18;
            v2 = data_02129424[v9].mUnk_05;
            v3 = func_02089c5c(a2);
            v4 = data_02129424[v9].mUnk_04;
            if (v3 <= v4) {
                v5 = 127;
            } else if (v3 < v2) {
                v5 = (s32) ((v2 - v3) * 127) / (v2 - v4);
            } else {
                func_02070f88(v7, 0);
                v8 = 1 << v1;
                v6->mUnk_18 &= ~v8;
                v6->mUnk_1c &= ~v8;
                return -1;
            }
            NNS_SndPlayerSetVolume(v7, v5);
            func_02070d7c(v7, data_0213ceb0, func_02089c24(a2));
        }
    }
    return v1;
}

static inline void func_0208f350_inline(s32 a0) {
    s32 v1;

    v1 = data_02129424[data_0215422c.mUnk_18].mUnk_01;
    if (v1 == 0xff) {
        return;
    }
    func_02070f18(v1, a0, 10);
}

static inline s32 func_0208f350_inline2(s32 a0) {
    struct Unk0215449c *v2;
    void *v1;
    s16 i;

    if (a0 != 0xff) {
        v2 = &data_0215449c;
        for (i = 0; i < 4; i++) {
            v1 = &v2->mUnk_28[i];
            if (*(void **) v1 && a0 == func_02070c60(v1) && func_02070c3c(v1) == 6) {
                return 1;
            }
        }
        return 0;
    }
    return 0;
}

s32 func_0208f350(s32 a0) {
    s32 v1;

    v1 = data_02129424[data_0215422c.mUnk_18].mUnk_01;
    if (v1 >= 61 && v1 <= 65) {
        switch (a0) {
            case 10:
                func_0208f350_inline(6);
                func_0208e398(41);
                break;
            case 12:
                if (func_0208f350_inline2(v1)) {
                    func_0208f350_inline(6);
                    func_0208f350(8);
                    func_0208e398(57);
                } else {
                    func_0208e398(42);
                }
                break;
            case 9:
                if (func_02070c84(&data_02154350.mUnk_00) != 45) {
                    func_0208f350_inline(6);
                    func_0208e398(43);
                }
                break;
            case 5:
                func_0208927c(2);
                func_02089a24(72, data_0215422c.mUnk_00);
                func_02089348(2);
                break;
            case 7:
                func_0208f350_inline(6);
                if (func_02070c84(&data_02154350.mUnk_00) == 45) {
                    return -1;
                }
                func_020907d0(v1, 9);
                break;
            case 6:
                func_0208e398(56);
                break;
        }
    }
    if (v1 == 0xff) {
        return -1;
    }
    return func_020907d0(v1, a0);
}

s32 func_0208f2fc(s32 a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = data_02129424[data_0215422c.mUnk_18].mUnk_01;
    if (v1 == 0xff) {
        return -1;
    }
    return func_020906e8(v1, a0, a1, a2);
}

s32 func_0208f2a4(s32 a0) {
    s32 v1;

    v1 = data_02129424[data_0215422c.mUnk_18].mUnk_01;
    if (v1 == 0xff) {
        return -1;
    }
    return func_02090578(v1, a0, 0x7f, 0);
}

void func_0208f250(s32 a0, s32 a1) {
    s32 v1;

    v1 = data_02129424[data_0215422c.mUnk_18].mUnk_01;
    if (v1 == 0xff) {
        return;
    }
    func_02070f18(v1, a0, a1);
}

s32 func_0208f1fc(s32 a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = data_02129424[data_0215422c.mUnk_18].mUnk_01;
    if (v1 == 0xff) {
        return -1;
    }
    return func_0209032c(v1, a0, a1, a2);
}

static inline s32 func_0208f0e4_inline(void) {
    s32 v1;

    v1 = func_02070c3c(&data_02154464);
    if (v1 == 4 || v1 == 5 || v1 == 62) {
        return 1;
    }
    return 0;
}

s32 func_0208f0e4(s32 a0, void *a1) {
    s32 v1;
    s32 v2;
    struct Unk0215449c *v3;

    v1 = data_02129424[data_0215422c.mUnk_18].mUnk_01;
    if (func_0208f0e4_inline()) {
        return -1;
    }
    if (v1 != 0xff) {
        v3 = &data_0215449c;
        v2 = func_0208fc74_inline(v3);
        if (v2 == -1 || !func_0208fb70(&v3->mUnk_28[v2], v1, a0, a1)) {
            v2 = -1;
        }
        return v2;
    }
    return -1;
}

const s16 data_0212ba64[64] = {0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b,
                               0x8b, 0x8b, 0x8b, 0x8c, 0x88, 0x81, 0x8a, 0x82, 0x8e, 0x89, 0x89, 0x89, 0x89,
                               0x89, 0x89, 0x89, 0x89, 0x89, 0x87, 0x87, 0x87, 0x80, 0x8a, 0x8a, 0x8a, 0x86,
                               0x88, 0x8a, 0x8a, 0x90, 0x83, 0x8a, 0x8e, 0x81, 0x8a, 0x84, 0x85, 0x8d, 0x80,
                               0x8b, 0x8b, 0x8b, 0x8b, 0x88, 0x8b, 0x8d, 0x84, 0x8c, 0x8e, 0x90, 0x83};
s32 data_0213ceb4 = 0x1f4;

struct Unk0215446c data_0215446c;
struct Unk0215449c data_0215449c;

u16 data_0213ceb0 = 0xf;

s32 func_0208f08c(s32 a0, s32 a1) {
    s32 v1;

    v1 = data_02129424[data_0215422c.mUnk_18].mUnk_01;
    if (v1 == 0xff) {
        return -1;
    }
    return func_0208f8d0(v1, a0, a1);
}

s32 func_0208f034(s32 a0, Vec3 *a1) {
    s32 v1;

    v1 = data_02129424[data_0215422c.mUnk_18].mUnk_01;
    if (v1 == 0xff) {
        return -1;
    }
    return func_0208f588(v1, a0, a1);
}

s32 func_0208efe4(s32 a0) {
    s32 v1;

    v1 = data_02129424[data_0215422c.mUnk_18].mUnk_01;
    if (v1 == 0xff) {
        return -1;
    }
    return func_02090460(v1, a0);
}

void func_0208efcc(void) {
    data_0215449c.mUnk_24 = 0;
    data_0215449c.mUnk_20 = 0;
}

s32 func_0208ef10(s32 a0, s32 a1) {
    struct Unk0215449c *v1;
    NNSSndSeqPlayer **v2;

    v1 = &data_0215449c;
    v2 = &data_0215449c.mUnk_38;
    v1->mUnk_20 = 0;
    if (!*v2 && v1->mUnk_24 == 0) {
        NNS_SndArcPlayerStartSeqArc(v2, 0x43, 0);
        v1->mUnk_24 = 1;
    }
    if (*v2 && v1->mUnk_24 != 0) {
        func_02070d7c(v2, data_0213ceb0, (a1 >> 1) - 0x40);
        NNS_SndPlayerWriteVariable(v2, 0xe, (s16) a0);
        return 1;
    }
    return 0;
}

void func_0208eea4(s32 a0, s32 a1) {
    struct Unk0215446c *v1;

    if (func_02091bb8() == 0xff) {
        return;
    }
    v1 = &data_0215446c;
    v1->mUnk_04 = 0;
    if (a0 == 0x18) {
        v1->mUnk_14 = 1;
        return;
    }
    if (a0 == 0xd && data_0215422c.mUnk_40 == 0) {
        return;
    }
    v1->mUnk_14 = 0;
}

void func_0208ee94(s32 a0) {
    func_0208ed84(a0, 0);
}

void func_0208ee78(s32 a0) {
    func_0208ed84(data_0215446c.mUnk_00, a0);
}

s32 func_0208ee68(void) {
    return data_0215446c.mUnk_18;
}

void func_0208ed84(s32 a0, s32 a1) {
    struct Unk0215446c *v1;
    s32 v2;
    s32 v3;
    struct NNSSndSeqPlayer **v4;
    NNSSndSeqPlayer **v5;

    v1 = &data_0215446c;
    v2 = v1->mUnk_14;
    v1->mUnk_00 = a0;
    v1->mUnk_18 = a1;
    if (v2 != -1) {
        v3 = func_02091c0c(a0);
        v4 = &v1->mUnk_08;
        if (v1->mUnk_08 != 0 && v3 != func_02070c84(v4)) {
            func_02070f88(v4, data_0213ceb4);
            NNS_SndArcPlayerStartSeq(v4, v3);
        } else if (*v4 == 0 && v3 != 0xff) {
            NNS_SndArcPlayerStartSeq(v4, v3);
        }
    }
    if (data_0215422c.mUnk_1c == 0) {
        return;
    }
    v5 = &data_0215446c.mUnk_08;
    if (*v5 == 0) {
        return;
    }
    NNS_SndPlayerMoveVolume(v5, 0, 0);
}

void func_0208ed44(s32 a0, s32 a1) {
    struct NNSSndSeqPlayer **v1;

    v1 = &data_0215446c.mUnk_08;
    if (!*v1) {
        return;
    }
    NNS_SndPlayerMoveVolume(v1, a0, a1);
}

void func_0208ecc4(s32 a0) {
    s16 v4;
    struct NNSSndSeqPlayer **v3;
    struct Unk0215446c *v2;
    NNSSndSeqPlayer **v1;

    v1 = &data_0215446c.mUnk_08;
    v2 = &data_0215446c;
    if (*v1 != 0) {
        func_02070f88(v1, a0);
    }
    v3 = v2->mUnk_0c;
    v4 = 0;
    do {
        if (v2->mUnk_0c[v4] != 0) {
            func_02070f88(v3, a0);
        }
        v4++;
        v3++;
    } while (v4 < 2);
    v2->mUnk_14 = -1;
}

void func_0208ea64(void) {
    struct Unk0215446c *v1;
    s16 v2;
    u16 *v3;
    u16 v4;
    NNSSndSeqPlayer **v5;
    struct Unk0215446c *v6;
    s32 v7;
    s32 v8;
    NNSSndSeqPlayer **v9;
    s32 v10;
    NNSSndSeqPlayer **v11;
    s16 b0;

    v1 = &data_0215446c;
    if (v1->mUnk_14 == -1) {
        return;
    }
    for (v2 = 0; v2 < 2; v2++) {
        v4 = 1 << v2;
        if (v1->mUnk_0c[v2] == 0 && (v1->mUnk_04 & v4) != 0) {
            v1->mUnk_04 &= ~v4;
        }
    }
    v5 = &data_0215446c.mUnk_08;
    v6 = &data_0215446c;
    if (*v5 != 0) {
        v7 = v6->mUnk_02;
        NNS_SndPlayerReadVariable(v5, 0, &v6->mUnk_02);
        v8 = v6->mUnk_02;
        if (v8 != v7 && v8 > 0) {
            func_0208e824(v8);
        }
    }
    if (v1->mUnk_1c != 0) {
        v9 = v1->mUnk_24;
        if (v9 && *v9 != 0) {
            v10 = func_02070c3c(v9);
            if ((v10 == 1 || (u32) (v10 - 0x28) <= 1) && (u32) (v1->mUnk_20 = v1->mUnk_20 + 1) > 0x3c) {
                func_02091d1c(0x35, 1, 0);
                v1->mUnk_1c = 0;
                v1->mUnk_20 = 0;
                v1->mUnk_24 = 0;
            }
        } else {
            v1->mUnk_1c = 0;
            v1->mUnk_20 = 0;
            v1->mUnk_24 = 0;
        }
    }
    if (v1->mUnk_28 != 0) {
        v11 = v1->mUnk_2c;
        if (v11 && *v11 != 0) {
            switch (func_02070c3c(v11)) {
                case 2:
                case 30:
                case 31:
                case 32:
                case 42:
                case 48:
                case 49:
                case 50:
                case 51:
                case 52:
                case 53:
                case 54:
                case 55:
                    NNS_SndPlayerReadVariable(v1->mUnk_2c, 0, &b0);
                    if (b0 == 5) {
                        func_02091ce4();
                        v1->mUnk_28 = 0;
                        v1->mUnk_2c = 0;
                    }
                    break;
            }
        } else {
            v1->mUnk_28 = 0;
            v1->mUnk_2c = 0;
        }
    }
}

static inline u16 func_0208e824_inline2(u32 *a0, u32 a1) {
    *a0 = *a0 * 0x10dcd + 1;
    return (u16) (((u32) (u16) *a0 * a1) >> 16);
}

s32 func_0208e824(s32 a0) {
    struct Unk0215446c *v2;
    struct NNSSndSeqPlayer **v3;
    s16 v5;
    s16 v6;
    u16 v7;
    u32 v4;

    if (func_020969e4() != -0xb && data_0215422c.mUnk_1c == 0) {
        v2 = &data_0215446c;
        for (v6 = 0; v6 < 2; v6++) {
            v7 = 1 << v6;
            if (!(v2->mUnk_04 & v7)) {
                v2->mUnk_04 |= v7;
                goto l1;
            }
        }
        v6 = -1;
    l1:
        if (v6 != -1 && v2->mUnk_08 != 0) {
            v3 = &v2->mUnk_0c[v6];
            NNS_SndArcPlayerStartSeqArc(v3, func_02091bb8(), a0);
            if (a0 < 0x3c) {
                v4 = OS_GetTick();
                switch (a0) {
                    case 1:
                    case 40:
                    case 41:
                        v2->mUnk_1c = 1;
                        v2->mUnk_20 = 0;
                        v2->mUnk_24 = v3;
                        break;
                    case 2:
                    case 30:
                    case 31:
                    case 32:
                    case 42:
                    case 48:
                    case 49:
                    case 50:
                    case 51:
                    case 52:
                    case 53:
                    case 54:
                    case 55:
                        v2->mUnk_28 = 1;
                        v2->mUnk_2c = v3;
                    default:
                        v5 = func_0208e824_inline2(&v4, 0x40) + 0x40;
                        if (func_0204496c() != -1) {
                            v5 = v5 / 3;
                        }
                        NNS_SndPlayerSetVolume(v3, v5);
                        break;
                }
                func_02070d7c(v3, 0xffff, (s16) (func_0208e824_inline2(&v4, 0x3c) - 0x1e));
            }
            return v6;
        }
    }
    return -1;
}

void func_0208e7a4(s32 a0) {
    s32 v4;
    struct Unk0215422c *v1;
    struct Unk0215433c *v3;
    NNSSndHeap *v2;

    v1 = &data_0215422c;
    v2 = v1->mUnk_04;
    v3 = &data_0215433c;
    if (a0 == -1) {
        return;
    }
    v4 = v1->mUnk_16;
    if (v4 != -1) {
        func_020721a0(v2, v4);
    }
    v1->mUnk_16 = NNS_SndHeapSaveState(v2);
    func_02073034(a0, v2);
    NNS_SndArcPlayerStartSeq(&v3->mUnk_00, a0);
    v3->mUnk_0c = 1;
}

void func_0208e718(s32 a0) {
    s32 v5;
    struct Unk0215422c *v2;
    struct Unk0215433c *v4;
    s32 v1;
    NNSSndHeap *v3;

    v1 = data_0212ba64[a0];
    v2 = &data_0215422c;
    v3 = v2->mUnk_04;
    v4 = &data_0215433c;
    if (v1 == -1) {
        return;
    }
    v5 = v2->mUnk_16;
    if (v5 != -1) {
        func_020721a0(v3, v5);
    }
    v2->mUnk_16 = NNS_SndHeapSaveState(v3);
    func_02073034(v1, v3);
    NNS_SndArcPlayerStartSeq(&v4->mUnk_00, v1);
    v4->mUnk_0c = 1;
}

void func_0208e664(void) {
    struct Unk02154350 *v1;
    s16 v3;
    s32 v4;
    void *v6;
    s32 v5;
    s16 *v2;

    v1 = &data_02154350;
    if (v1->mUnk_36 != 0) {
        return;
    }
    if (v1->mUnk_00 == 0) {
        return;
    }
    v2 = &v1->mUnk_12;
    v3 = 0;
    do {
        v4 = (&v1->mUnk_12)[v3];
        NNS_SndPlayerReadVariable(&v1->mUnk_00, v3, v2);
        v5 = (&v1->mUnk_12)[v3];
        if (v4 != v5 && v5 > 0 && (v6 = func_01ffdb08(v3)) != 0) {
            func_0209150c(v6, (&v1->mUnk_12)[v3] + 0x3d);
        }
        v3++;
        v2++;
    } while (v3 < 3);
}

void func_0208e564(void *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    struct Unk02154350 *v2;
    s16 v4;
    s32 v5;
    u32 v6;
    s32 v3;
    s32 v7;
    s32 v8;

    v1 = a3;
    v2 = &data_02154350;
    if (a3 == 0) {
        NNS_SndPlayerSetTrackVolume(a0, a1, a2);
        return;
    }
    v3 = a2 << 0xc;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (u16) (1 << v4);
        v7 = v2->mUnk_5c[v4] >> 0xc;
        if ((a1 & v6) != 0) {
            if (v7 == a2) {
                NNS_SndPlayerSetTrackVolume(a0, v6, a2);
                v2->mUnk_5c[v4] = v3;
                v2->mUnk_fc = v2->mUnk_fc & ~v6;
                v2->mUnk_9c[v4] = v5;
                NNS_SndPlayerSetTrackVolume(a0, v6, a2);
            } else {
                v8 = v1;
                v2->mUnk_fc = v2->mUnk_fc | v6;
                v2->mUnk_9c[v4] = (a2 - v7 << 0xc) / v8;
                v2->mUnk_dc[v4] = a2;
            }
        }
        v4++;
    } while (v4 < 0x10);
}

void func_0208e408(void) {
    struct Unk02154350 *v1;
    struct Unk02154330 *v2;
    struct Unk0215433c *v3;
    s16 v4;
    s16 v5;

    v1 = &data_02154350;
    v2 = &data_02154330;
    v3 = &data_0215433c;
    func_02070efc(&v1->mUnk_00);
    func_02070efc(&data_02154350.mUnk_04);
    func_02070efc(&data_02154350.mUnk_08);
    func_02070efc(&v3->mUnk_00);
    v1->mUnk_0c = 0x7f;
    v1->mUnk_1a = 0;
    v1->mUnk_1c = 0;
    for (v4 = 0; v4 < 3; v4++) {
        (&v1->mUnk_12)[v4] = -1;
    }
    v1->mUnk_0e = 0x64;
    v1->mUnk_10 = 0x64;
    v1->mUnk_10c = 0;
    v1->mUnk_20 = 0;
    v1->mUnk_22 = 0x7f;
    v1->mUnk_24 = 0x64;
    v1->mUnk_26 = 0;
    v1->mUnk_28 = 0;
    v1->mUnk_2c = 0;
    v1->mUnk_30 = 0;
    v1->mUnk_32 = 0;
    v1->mUnk_40 = 0;
    v1->mUnk_3c = -1;
    v1->mUnk_34 = -1;
    v1->mUnk_44 = 0;
    v1->mUnk_48 = 0;
    v1->mUnk_4c = 0;
    v1->mUnk_50 = 0;
    v1->mUnk_54 = 0;
    v1->mUnk_38 = 0;
    v1->mUnk_36 = 0;
    v1->mUnk_58 = -1;
    v1->mUnk_108 = 0;
    v1->mUnk_fc = 0;
    for (v5 = 0; v5 < 0x10; v5++) {
        v1->mUnk_5c[v5] = 0x7f000;
        v1->mUnk_dc[v5] = 0;
        v1->mUnk_9c[v5] = 0x1000;
    }
    v1->mUnk_100 = 0;
    v1->mUnk_104 = 0;
    v2->mUnk_00 = 0;
    v2->mUnk_04 = 0;
    v2->mUnk_08 = -1;
    v3->mUnk_04 = 4;
    v3->mUnk_08 = 0x3c;
    v3->mUnk_0c = 0;
    v3->mUnk_10 = 0;
}
