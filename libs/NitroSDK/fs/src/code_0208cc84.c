#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020703a4.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02070e7c.h"
#include "code_02070efc.h"
#include "code_02073090.h"
#include "code_02088dd0.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02089c24.h"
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
#include "code_02090d30.h"
#include "code_02091bb8.h"
#include "code_020916f4.h"
#include "sound_heap_allocation_and_levels.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "code_02070e1c.h"

struct Unk0215433c data_0215433c;
struct Unk02154350 data_02154350;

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

const struct Unk0208bad4D data_0212b5fc = {
    2, 92, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b68c = {
    86, 22, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b65c = {
    1, 91, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b62c = {
    88, 24, 127, -1, {{5, 6, 0, 0, 100}, {5, 6, 0, 0, 100}, {5, 6, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212affc = {
    107, 41, 126, -1, {{3, 2, 0, 0, 100}, {3, 2, 0, 0, 100}, {3, 2, 0, 0, 500}, {-1, -1, 0, 0, 0}, {5, 4, 10, 0, 20}}};

const struct Unk0208bad4D data_0212b5cc = {
    12, 102, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b59c = {
    5, 95, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b0bc = {
    17, 107, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b0ec = {
    18, 108, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b50c = {
    3, 93, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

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

const struct Unk0208bad4D data_0212b38c = {
    8, 98, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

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

const struct Unk0208bad4D data_0212b3bc = {
    92, 28, 127, -1, {{4, 2, 0, 0, 100}, {3, 2, 0, 0, 0}, {6, 3, -10, 0, 800}, {-1, -1, 0, 0, 0}, {4, 3, 40, 0, 0}}};

const struct Unk0208bad4D data_0212b3ec = {
    16, 106, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b41c = {
    0, 90, 127, -1, {{5, 2, 0, 0, 100}, {5, 4, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b44c = {
    83, 20, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b47c = {
    84, 21, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b4ac = {
    22, 112, 127, -1, {{3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {3, 2, 0, 0, 0}, {-1, -1, 0, 0, 0}, {4, 3, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b4dc = {
    85, 89, 127, -1, {{5, 2, 0, 0, 100}, {5, 4, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b53c = {
    6, 96, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b56c = {
    14, 104, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b08c = {
    15, 105, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b02c = {
    7, 97, 127, -1, {{5, 2, 0, 0, 100}, {5, 4, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212b05c = {
    13, 103, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}, {6, 4, 0, 0, 0}}};

const struct Unk0208bad4D data_0212afd4 = {
    26, 116, -1, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}, {-1, -1, 0, 0, 0}}};

const struct Unk0208bad4D data_0212af94 = {19, 109, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}}};

const struct Unk0208bad4D data_0212af74 = {20, 110, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}}};

const struct Unk0208bad4D data_0212afb4 = {21, 111, 127, -1, {{5, 2, 0, 0, 100}, {5, 3, 0, 0, 100}, {6, 3, 0, 0, 500}}};

const struct Unk0208bad4D data_0212af54 = {95, 30, 127, -1, {{1, 0, 10, 0, 20}}};

const struct Unk0208bad4D data_0212af64 = {94, 30, 127, -1, {{1, 0, 10, 0, 20}}};

const struct Unk0208bad4D data_0212aedc = {114, 48, 12, 0x1d10};

const struct Unk0208bad4D data_0212af04 = {114, 48, 61, 0x1d10};

const struct Unk0208bad4D data_0212aefc = {114, 48, 18, 0x1248};

const struct Unk0208bad4D data_0212af44 = {114, 48, 22, 0x1f68};

const struct Unk0208bad4D data_0212af1c = {114, 48, 19, 0x1d88};

const struct Unk0208bad4D data_0212aeec = {114, 48, 14, 0x1fa4};

const struct Unk0208bad4D data_0212af34 = {114, 48, 16, 0x2184};

const struct Unk0208bad4D data_0212af14 = {115, 48, 63, 0x12c};

const struct Unk0208bad4D data_0212af3c = {114, 48, 59, 0x1a7c};

const struct Unk0208bad4D data_0212aed4 = {114, 48, 60, 0x1194};

const struct Unk0208bad4D data_0212af0c = {97, 31, 127, -1};

const struct Unk0208bad4D data_0212aec4 = {114, 48, 9, 0xf3c};

const struct Unk0208bad4D data_0212af4c = {90, 26, 138, -1};

const struct Unk0208bad4D data_0212af2c = {114, 48, 10, 0x1860};

const struct Unk0208bad4D data_0212af24 = {114, 48, 58, 0x297c};

const struct Unk0208bad4D data_0212aef4 = {114, 48, 11, 0x1770};

const struct Unk0208bad4D data_0212aee4 = {114, 48, 15, 0x24cc};

const struct Unk0208bad4D data_0212aecc = {114, 48, 13, 0x1554};

const s16 data_0212ba64[64] = {0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b, 0x8b,
                               0x8b, 0x8b, 0x8b, 0x8c, 0x88, 0x81, 0x8a, 0x82, 0x8e, 0x89, 0x89, 0x89, 0x89,
                               0x89, 0x89, 0x89, 0x89, 0x89, 0x87, 0x87, 0x87, 0x80, 0x8a, 0x8a, 0x8a, 0x86,
                               0x88, 0x8a, 0x8a, 0x90, 0x83, 0x8a, 0x8e, 0x81, 0x8a, 0x84, 0x85, 0x8d, 0x80,
                               0x8b, 0x8b, 0x8b, 0x8b, 0x88, 0x8b, 0x8d, 0x84, 0x8c, 0x8e, 0x90, 0x83};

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

struct Unk02154330 data_02154330;

static inline s32 func_0208df28_inline(s32 a0, s32 a1) {
    struct Unk02154350 *v1;
    s32 v3;
    s32 v4;

    v1 = &data_02154350;
    if (v1->mUnk_00) {
        v1->mUnk_0c = a0;
        if (v1->mUnk_1c != 0) {
            v3 = v1->mUnk_1a;
            v4 = v1->mUnk_18;
            v1->mUnk_18 = 0;
            v1->mUnk_1c = 0;
            a1 = v3 - v4;
        }
        NNS_SndPlayerMoveVolume(&v1->mUnk_00, a0, a1);
        return 1;
    }
    return 0;
}

static inline s32 func_0208dd94_inline(s32 a0, s32 a1) {
    struct Unk02154350 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = &data_02154350;
    v1->mUnk_0e = a0;
    if (v1->mUnk_00) {
        if (v1->mUnk_1c != 0) {
            v3 = v1->mUnk_1a;
            v4 = v1->mUnk_18;
            v1->mUnk_18 = 0;
            v1->mUnk_1c = 0;
            a1 = v3 - v4;
        }
        v2 = v1->mUnk_0c * a0;
        NNS_SndPlayerMoveVolume(&v1->mUnk_00, v2 / 0x64, a1);
        return 1;
    }
    return 0;
}

static inline s32 func_0208dd94_inline2(s32 a0, s32 a1) {
    struct Unk02154350 *v1;
    struct NNSSndSeqPlayer **v2;
    s32 v3;

    v1 = &data_02154350;
    v2 = &v1->mUnk_04;
    v1->mUnk_24 = a0;
    if (*v2) {
        v3 = v1->mUnk_22 * a0;
        NNS_SndPlayerMoveVolume(v2, v3 / 0x64, a1);
        return 1;
    }
    return 0;
}

static inline s32 func_0208df98_inline(s32 a0) {
    struct Unk02154350 *v1;
    s32 v2;
    struct NNSSndSeqPlayer *v3;

    v1 = &data_02154350;
    v2 = func_0208c9ac(a0);
    v3 = v1->mUnk_00;
    data_02154330.mUnk_08 = -1;
    if (v3 && v2 == 0) {
        func_02070f88(&v1->mUnk_00, a0);
        v1->mUnk_100 = 0;
        return 1;
    }
    return 0;
}

static inline void func_0208e084_inline(struct NNSSndSeqPlayer **a0, u32 a1, s32 a2) {
    struct Unk02154350 *v1;
    s16 i;

    v1 = &data_02154350;
    NNS_SndPlayerSetTrackVolume(a0, a1, a2);
    for (i = 0; i < 0x10; i++) {
        if ((u16) (1 << i) & a1) {
            v1->mUnk_5c[i] = a2 << 0xc;
        }
    }
}

s32 func_0208e398(s32 a0) {
    switch (a0) {
        case 0x2d:
            func_0208f250(7, 0);
            func_0208f250(6, 0);
            func_0208f350(0xd);
            func_0208f1fc(0, 0x6e, 0x78);
            break;
        case 0x36:
            func_0208f350(0xb);
            break;
    }
    return func_0208e084(a0, 0x7f, 0);
}

s32 func_0208e084(s32 a0, s32 a1, s32 a2) {
    struct Unk02154350 *v1;
    struct Unk02154330 *v2;

    v1 = &data_02154350;
    v2 = &data_02154330;
    if (a0 == 5 && data_0215422c.mUnk_40 != 0) {
        return 0;
    }
    if (v1->mUnk_00 != 0) {
        if (a0 == func_02070c84(&v1->mUnk_00)) {
            if (a0 == 0x36) {
                func_02070f88(&v1->mUnk_00, 0);
            } else if (a0 == 0x29) {
                func_02070f88(&v1->mUnk_00, 0);
            } else {
                return 0;
            }
        } else {
            func_02070f88(&v1->mUnk_00, 0);
        }
    }
    func_0208927c(2);
    func_02073034(a0, data_0215422c.mUnk_00);
    func_02089348(3);
    v1->mUnk_0c = a1;
    NNS_SndArcPlayerStartSeq(&v1->mUnk_00, a0);
    if (data_0215422c.mUnk_1c != 0) {
        func_0208dd94_inline(0, 0);
    } else {
        NNS_SndPlayerMoveVolume(&v1->mUnk_00, a1, a2);
        if (a2 > 0xa) {
            v1->mUnk_1c = 1;
            v1->mUnk_18 = 0;
            v1->mUnk_1a = a2;
        }
        if (v1->mUnk_10c != 0) {
            data_02154350.mUnk_0e = 0x3c;
            data_02154350.mUnk_10 = 0x3c;
        } else {
            data_02154350.mUnk_0e = 0x64;
            data_02154350.mUnk_10 = 0x64;
        }
    }
    func_0208e084_inline(&v1->mUnk_00, 0xffff, 0x7f);
    if (a0 == 0x1b) {
        func_0208e084_inline(&v1->mUnk_00, 8, 0);
        func_0208e084_inline(&v1->mUnk_00, 0x20, 0);
        func_02070e1c(&v1->mUnk_00, 0x10, 1);
        v2->mUnk_00 = 0;
        v2->mUnk_04 = 0;
        v2->mUnk_08 = 0;
    } else {
        v2->mUnk_08 = -1;
        if (a0 == 0x1c) {
            func_0208e084_inline(&v1->mUnk_00, 0x400, 0);
            v1->mUnk_100 = 1;
            v1->mUnk_104 = 0;
        }
    }
    data_0215433c.mUnk_10 = 1;
    return 1;
}

s32 func_0208e00c(void) {
    s32 v1;

    v1 = data_02129424[data_0215422c.mUnk_18].mUnk_03;
    func_0208927c(2);
    func_02073034(v1, data_0215422c.mUnk_00);
    func_02089348(3);
    data_02154350.mUnk_0c = 0x5a;
    NNS_SndArcPlayerStartSeq(&data_02154350.mUnk_00, v1);
    NNS_SndPlayerMoveVolume(&data_02154350.mUnk_00, 0x5a, 0);
    return 1;
}

s32 func_0208df98(s32 a0) {
    return func_0208df98_inline(a0);
}

s32 func_0208df28(s32 a0) {
    return func_0208df28_inline(a0, 0x1e);
}

s32 func_0208deb4(s32 a0, s32 a1) {
    return func_0208df28_inline(a0, a1);
}

s32 func_0208de24(s32 a0) {
    return func_0208dd94_inline(a0, 0x1e);
}

s32 func_0208dd94(s32 a0, s32 a1) {
    return func_0208dd94_inline(a0, a1);
}

s32 func_0208dae8(s16 a0) {
    struct Unk02154330 *v1;
    struct Unk02154350 *v2;
    s32 v3;

    v1 = &data_02154330;
    v2 = &data_02154350;
    if (a0 == v1->mUnk_08) {
        return 0;
    }
    if (v2->mUnk_00) {
        switch (a0) {
            case 1:
                data_02154330.mUnk_08 = a0;
                data_0215422c.mUnk_40 = 1;
                v3 = v1->mUnk_00;
                if (v3 != 0 || v1->mUnk_04 != 0) {
                    if (v3 != 0) {
                        func_0208e564(v2, 8, 0, 0x3c);
                        func_02070cec(&v2->mUnk_00, 0x100);
                        v1->mUnk_00 = 0;
                    }
                    if (v1->mUnk_04 != 0) {
                        func_0208e564(v2, 0x20, 0, 0x3c);
                        func_02070cec(&v2->mUnk_00, 0x100);
                        func_02070d4c(&v2->mUnk_00, 0x7ca2, 0);
                        v1->mUnk_04 = 0;
                    }
                } else {
                    NNS_SndPlayerWriteVariable(&v2->mUnk_00, 0xc, a0);
                }
                return 1;
            case 3:
            case 4:
                v1->mUnk_08 = a0;
                func_0208e564(v2, 8, 0x7f, 0x3c);
                func_02070cec(&v2->mUnk_00, 0xf0);
                v1->mUnk_00 = 1;
                return 1;
            case 5:
                v1->mUnk_08 = a0;
                func_0208e564(v2, 0x20, 0x7f, 0x3c);
                func_02070cec(&v2->mUnk_00, 0xe6);
                func_02070d4c(&v2->mUnk_00, 0x7ca2, 0x46);
                v1->mUnk_04 = 1;
                return 1;
            case 2:
                v1->mUnk_08 = 1;
                NNS_SndPlayerWriteVariable(&v2->mUnk_00, 0xc, 2);
                return 1;
            case 7:
                func_0208df98_inline(0);
                func_0208e084(0x33, 0x7f, 0);
                return 1;
            case 8:
                func_0208df98_inline(0);
                func_0208e084(0x35, 0x7f, 0);
                return 1;
            case 0:
            case 6:
            default:
                break;
        }
    }
    return 0;
}

void func_0208d984(void) {
    struct Unk02154350 *v1;
    s32 v2;

    v1 = &data_02154350;
    v2 = data_0215422c.mUnk_18;
    if (data_0215422c.mUnk_1c == 0) {
        func_0208ff8c(7);
    }
    if (data_0215422c.mUnk_3e == 3) {
        return;
    }
    if (data_0215422c.mUnk_1c != 0) {
        return;
    }
    if (v2 == 0x1d) {
        return;
    }
    if (v2 == 0x1e) {
        return;
    }
    if (data_02154300.mUnk_00 == 0x64) {
        return;
    }
    func_0208dd94_inline(0x3c, 0x1e);
    func_0208dd94_inline2(0x3c, 0x1e);
    data_02154350.mUnk_10 = 0x3c;
    v1->mUnk_10c = 1;
}

void func_0208d820(void) {
    struct Unk02154350 *v1;
    s32 v2;

    v1 = &data_02154350;
    v2 = data_0215422c.mUnk_18;
    if (data_0215422c.mUnk_1c == 0) {
        func_0208ff8c(8);
    }
    if (data_0215422c.mUnk_3e == 3) {
        return;
    }
    if (data_0215422c.mUnk_1c != 0) {
        return;
    }
    if (v2 == 0x1d) {
        return;
    }
    if (v2 == 0x1e) {
        return;
    }
    if (data_02154300.mUnk_00 == 0x64) {
        return;
    }
    func_0208dd94_inline(0x64, 0x3c);
    func_0208dd94_inline2(0x64, 0x3c);
    data_02154350.mUnk_10 = 0x64;
    v1->mUnk_10c = 0;
}

static inline s32 func_0208d540_inline(s32 a0, s32 a1) {
    struct Unk02154350 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = &data_02154350;
    v1->mUnk_0e = a0;
    if (v1->mUnk_00) {
        if (v1->mUnk_1c != 0) {
            v3 = v1->mUnk_1a;
            v4 = v1->mUnk_18;
            v1->mUnk_18 = 0;
            v1->mUnk_1c = 0;
            a1 = v3 - v4;
        }
        v2 = v1->mUnk_0c * a0;
        NNS_SndPlayerMoveVolume(&v1->mUnk_00, v2 / 0x64, a1);
        return 1;
    }
    return 0;
}

static inline s32 func_0208d540_inline2(s32 a0, s32 a1) {
    struct Unk02154350 *v1;
    struct NNSSndSeqPlayer **v2;
    s32 v3;

    v1 = &data_02154350;
    v2 = &v1->mUnk_04;
    v1->mUnk_24 = a0;
    if (*v2) {
        v3 = v1->mUnk_22 * a0;
        NNS_SndPlayerMoveVolume(v2, v3 / 0x64, a1);
        return 1;
    }
    return 0;
}

static inline s32 func_0208d540_inline3(s32 a0, s32 a1) {
    struct Unk02154350 *v1;
    struct NNSSndSeqPlayer **v2;
    s32 v3;

    v1 = &data_02154350;
    v2 = &v1->mUnk_04;
    v1->mUnk_22 = a0;
    if (*v2) {
        v3 = a0 * v1->mUnk_24;
        NNS_SndPlayerMoveVolume(v2, v3 / 0x64, a1);
        return 1;
    }
    return 0;
}

void func_0208d540(void) {
    struct Unk0215433c *v1;
    struct Unk02154350 *v2;
    s16 v3;
    u16 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = &data_0215433c;
    v2 = &data_02154350;
    if (v1->mUnk_0c != 0 && v1->mUnk_00 == 0) {
        if (v2->mUnk_00) {
            NNS_SndPlayerMoveVolume(&v2->mUnk_00, v2->mUnk_0c, v1->mUnk_08);
        }
        v1->mUnk_0c = 0;
    }
    if (v2->mUnk_fc != 0) {
        for (v3 = 0; v3 < 0x10; v3++) {
            v4 = 1 << v3;
            if (v2->mUnk_fc & v4) {
                v5 = v2->mUnk_dc[v3];
                v6 = v2->mUnk_9c[v3];
                v2->mUnk_5c[v3] += v6;
                v7 = v2->mUnk_5c[v3] >> 0xc;
                if ((v6 > 0 && v7 >= v5) || (v6 < 0 && v7 <= v5)) {
                    v2->mUnk_5c[v3] = v5 << 0xc;
                    v7 = v5;
                    v2->mUnk_fc &= ~v4;
                } else if (v6 == 0) {
                    v2->mUnk_fc &= ~v4;
                }
                NNS_SndPlayerSetTrackVolume(&v2->mUnk_00, v4, v7);
            }
        }
    }
    if (v2->mUnk_1c != 0) {
        v2->mUnk_18++;
        if (v2->mUnk_18 > v2->mUnk_1a) {
            v2->mUnk_18 = 0;
            v2->mUnk_1a = 0;
            v2->mUnk_1c = 0;
        }
    }
    if (func_020969e4() == -0xb) {
        if (v2->mUnk_108 == 0) {
            func_0208d540_inline(0x1e, 0x14);
            func_0208d540_inline2(0x1e, 0x14);
            v2->mUnk_108 = 1;
        }
    } else if (v2->mUnk_108 != 0) {
        func_0208d540_inline(0x64, 0x3c);
        func_0208d540_inline2(0x64, 0x3c);
        v2->mUnk_108 = 0;
    }
    func_0208c6f8();
}

s32 func_0208d438(s32 a0, s32 a1) {
    struct Unk02154350 *v1;
    struct Unk0215433c *v2;
    NNSSndHeap *v4;
    NNSSndHeap *v5;

    v1 = &data_02154350;
    v2 = &data_0215433c;
    switch (a0) {
        case 0x1f:
            if (v2->mUnk_10 == 0) {
                return 0;
            }
            func_02070f18(0x13, 0x40, 0);
            v2->mUnk_10 = 0;
        case 0x1d:
        case 0x1e:
            v4 = data_0215422c.mUnk_04;
            if (data_0215422c.mUnk_18 != 0x18) {
                func_02089248();
            }
            func_02073034(a0, v4);
            break;
        default:
            v5 = data_0215422c.mUnk_00;
            func_0208927c(3);
            func_02073034(a0, v5);
            func_02089348(4);
            break;
    }
    NNS_SndArcPlayerStartSeq(&v2->mUnk_00, a0);
    NNS_SndPlayerMoveVolume(&v2->mUnk_00, a1, 0);
    v2->mUnk_0c = 1;
    if (v1->mUnk_00) {
        NNS_SndPlayerMoveVolume(&v1->mUnk_00, v1->mUnk_0c / v2->mUnk_04, 0);
    }
    return 1;
}

s32 func_0208d310(s32 a0) {
    struct Unk02154350 *v1;
    struct NNSSndSeqPlayer **v2;
    s16 v3;

    v1 = &data_02154350;
    v2 = &data_02154350.mUnk_04;
    if (v1->mUnk_2c != 0 && *v2) {
        if (a0 == func_02070c84(v2)) {
            return 0;
        }
        func_02070f88(v2, 0);
    } else if (v1->mUnk_2c == 0) {
        for (v3 = 0; v3 < 3; v3++) {
            (&v1->mUnk_12)[v3] = -1;
        }
        v1->mUnk_26 = a0;
        v1->mUnk_2c = 1;
        v1->mUnk_28 = 1;
        func_0208d540_inline(0x28, 0x3c);
        return 1;
    }
    return 0;
}

s32 func_0208d26c(s32 a0) {
    struct Unk02154350 *v1;

    v1 = &data_02154350;
    if (v1->mUnk_2c != 0) {
        func_02070f88(&v1->mUnk_04, a0);
        v1->mUnk_2c = 0;
        func_0208d540_inline(0x64, 0x3c);
        return 1;
    }
    return 0;
}

static inline void func_0208d0b4_inline(struct NNSSndSeqPlayer **a0, u32 a1, s32 a2) {
    struct Unk02154350 *v1;
    s16 i;

    v1 = &data_02154350;
    NNS_SndPlayerSetTrackVolume(a0, a1, a2);
    for (i = 0; i < 0x10; i++) {
        if ((u16) (1 << i) & a1) {
            v1->mUnk_5c[i] = a2 << 0xc;
        }
    }
}

void func_0208d0b4(Vec3 *a0) {
    struct Unk02154350 *v1;
    struct NNSSndSeqPlayer **v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = &data_02154350;
    v2 = &v1->mUnk_04;
    if (v1->mUnk_2c == 0) {
        return;
    }
    v3 = data_02129424[data_0215422c.mUnk_18].mUnk_04;
    v4 = data_02129424[data_0215422c.mUnk_18].mUnk_05;
    if (v1->mUnk_28 != 0) {
        NNS_SndArcPlayerStartSeq(v2, v1->mUnk_26);
        func_0208d0b4_inline(v2, 0xffff, 0x7f);
        v1->mUnk_22 = 0x7f;
        if (data_0215422c.mUnk_1c != 0) {
            func_0208d540_inline2(0, 0);
        } else {
            v1->mUnk_24 = 0x64;
        }
        v1->mUnk_28 = 0;
    }
    if (*v2) {
        v5 = a0 ? func_02089c5c(a0) : 0;
        if ((u32) v5 <= v3) {
            v6 = 0x7f;
        } else if ((u32) v5 >= v4) {
            v6 = 0;
        } else {
            v6 = (v4 - v5) * 0x7f / (v4 - v3);
        }
        NNS_SndPlayerSetVolume(v2, v6);
        if (!a0) {
            return;
        }
        func_02070d7c(v2, 0xffff, func_02089c24(a0));
        return;
    }
    v1->mUnk_2c = 0;
}

void func_0208d030(s32 a0) {
    struct Unk02154350 *v1;
    struct NNSSndSeqPlayer **v2;

    v1 = &data_02154350;
    v2 = &v1->mUnk_04;
    if (!*v2) {
        return;
    }
    if (v1->mUnk_2c == 0) {
        return;
    }
    if (func_02070c84(v2) != 0x7e) {
        return;
    }
    if (a0 < 0x50) {
        func_02070f88(v2, 0x1e);
        v1->mUnk_2c = 0;
        return;
    }
    func_02070cec(v2, a0 >> 3);
}

s32 func_0208cfcc(s32 a0, s32 a1) {
    return func_0208d540_inline3(a0, a1);
}

s32 func_0208cf5c(s32 a0, s32 a1) {
    return func_0208d540_inline2(a0, a1);
}

void func_0208cf44(s32 a0) {
    func_02070cec(&data_02154350.mUnk_04, a0);
}

static inline s32 func_0208cc84_inline(void) {
    if (data_02154350.mUnk_04 != 0 || data_02154350.mUnk_2c != 0) {
        return 1;
    }
    return 0;
}

static inline s32 func_0208cdac_inline(s32 a0, s32 a1) {
    s32 v1;

    v1 = 0;
    switch (a0) {
        case 0:
            if (a1 == 1) {
                v1 = 1;
            }
            break;
        case 1:
            if (a1 == 3) {
                v1 = 1;
            }
            break;
        case 2:
            if (a1 == 0) {
                v1 = 1;
            }
            break;
        case 3:
            if (a1 == 4) {
                v1 = 1;
            }
            break;
        case 4:
            if (a1 == 2) {
                v1 = 1;
            }
            break;
    }
    return v1;
}

void func_0208cdac(s32 a0, s32 a1) {
    struct Unk02154350 *v1;
    s32 v2;
    s16 v3;
    struct Unk0200cf88 *v4;
    void *v6;

    v1 = &data_02154350;
    v2 = data_0213cf48[a0]->mUnk_02;
    v3 = 0;
    v1->mUnk_36 = v3;
    v1->mUnk_34 = a1;
    if (v2 == 0x12) {
        if (func_020969e4() != -0xb) {
            if (func_0208cc84_inline() == 0) {
                func_02091e0c(5);
            }
        }
    } else if (v2 == 0x16) {
        if (a1 > 0x3b) {
            func_02091578();
        } else {
            do {
                v4 = func_01ffdb08(v3);
                if (v4 != 0) {
                    func_02091e84(v4);
                }
                v3++;
            } while (v3 < 3);
        }
    } else {
        for (v3 = 0; v3 < 3; v3++) {
            v6 = func_01ffdb08(v3);
            if (v6 != 0) {
                if (func_0208cdac_inline(v2 - 0xb, func_02027530(v6)->mUnk_26) != 0) {
                    func_02091e84(v6);
                }
            }
        }
    }
    func_02070f88(&v1->mUnk_08, 0);
    func_0208cab8(a0, a1, 0x7f);
}

static inline s32 func_0208cc84_inline2(s32 a0, s32 a1) {
    struct Unk02154350 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    enum { func_0208cc84_enum } v5;
    void *v6;

    v1 = &data_02154350;
    v5 = a0;
    v6 = v1->mUnk_00;
    if (a1 != 0) {
        v2 = 0;
    }
    v1->mUnk_0e = v5;
    if (v6) {
        if (v1->mUnk_1c != 0) {
            v3 = v1->mUnk_1a;
            v4 = v1->mUnk_18;
            v1->mUnk_18 = 0;
            v1->mUnk_1c = 0;
            a1 = v3 - v4;
        }
        v2 = v1->mUnk_0c * a0;
        NNS_SndPlayerMoveVolume(&v1->mUnk_00, v2 / 0x64, a1);
        return 1;
    }
    return 0;
}

s32 func_0208cc84(void) {
    struct Unk02154350 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = &data_02154350;
    v2 = v1->mUnk_0c;
    v3 = data_02154300.mUnk_00;
    v1->mUnk_36 = 1;
    v4 = func_0208cab8(v3, 0, v2);
    if (data_0215422c.mUnk_1c != 0) {
        func_0208d540_inline(0, 0);
    } else if (v4 != 0) {
        if (func_0208cc84_inline() != 0) {
            func_0208cc84_inline2(0x28, 0);
        }
    }
    return v4;
}
