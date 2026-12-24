#include "code_020073e4.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_0200c0d8.h"
#include "code_02027884.h"
#include "code_02009688.h"
#include "code_0206cbc4.h"
#include "code_0207cf7c.h"
#include "code_020861e0.h"
#include "color_blend_and_background_affine.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ffd8f8.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "main/code_020208f4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_020219c8.h"
#include "code_02022438.h"
#include "code_020230ec.h"
#include "code_020239a4.h"
#include "code_02095290.h"
#include "code_0209649c.h"
#include "code_02096a2c.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ff8058.h"
#include "code_02074848.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "data_02134fa8.h"
#include "code_020115cc.h"
#include "code_02067c84.h"
#include "code_02080f80.h"
#include "code_0208fda4.h"
#include "code_02090988.h"
#include "code_02026bfc.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_020135fc.h"
#include "code_020142a4.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_0201fcf8.h"
#include "code_02028490.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "main/code_020dbb00.h"
#include "main/data_0213aa1c.h"
#include "data_02139014.h"
#include "code_02025254.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "main/code_020ce6d0.h"
#include "ov004/code_0216c0c4.h"
#include "code_0202f2dc.h"
#include "code_0202fd60.h"
#include "code_02030d5c.h"
#include "code_020315a8.h"
#include "main/code_020300c0.h"
#include "main/code_020306f0.h"
#include "main/code_02031854.h"
#include "main/code_02031f6c.h"
#include "main/code_02037130.h"
#include "ov004/code_02169ec8.h"
#include "code_02014f54.h"
#include "code_0203b0ac.h"
#include "code_02025f1c.h"
#include "code_02033bf4.h"
#include "code_02041914.h"
#include "code_0202a610.h"
#include "code_0202dabc.h"
#include "main/code_0203ec80.h"
#include "code_02043bbc.h"
#include "code_02037a8c.h"
#include "code_02041bfc.h"
#include "main/code_020cfe78.h"
#include "itcm/code_01ffb34c.h"
#include "code_02034b38.h"
#include "code_020362a8.h"
#include "code_0203de80.h"
#include "code_0205ece8.h"
#include "code_02066fe4.h"
#include "code_0206810c.h"
#include "code_0208a664.h"
#include "code_020a60fc.h"
#include "itcm/code_01ffde40.h"
#include "main/code_0203aa00.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c729c.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_0202b090.h"
#include "code_0202b904.h"
#include "code_0202ba94.h"

struct Unk02023674B data_0213851c[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 661}};

struct Unk02023674B data_02138530[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 623}};

struct Unk02023674B data_02138544[2] = {{0x40, 5, 3, 1, 2, -1, -1}, {0x40, 5, 3, 1, 2, 461, 461}};

struct Unk02023674B data_02138558[2] = {{0x40, 5, 3, 1, 3, -1, -1}, {0x40, 5, 3, 1, 3, 468, 468}};

struct Unk02023674B data_0213856c[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 1035, 1035}};

struct Unk02023674B data_02138580[2] = {{0, 2, 3, 1, 5, -1, -1}, {0, 2, 3, 1, 5, 441, 441}};

struct Unk02023674B data_02138594[2] = {{0, 4, 3, 1, 7, -1, -1}, {0, 4, 3, 1, 7, 434, 434}};

struct Unk02023674B data_021385a8[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 642}};

struct Unk02023674B data_021385bc[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 649}};

struct Unk02023674B data_021385d0[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 655}};

struct Unk02023674B data_021385e4[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 717}};

struct Unk02023674B data_021385f8[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 765}};

struct Unk02023674B data_0213860c[2] = {{0, 2, 3, 0, 0, -1, -1}, {0, 2, 3, 0, 0, 455, 455}};

struct Unk02023674B data_02138620[2] = {{0, 4, 3, 1, 8, -1, -1}, {0, 4, 3, 1, 8, 435, 435}};

struct Unk02023674B data_02138634[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 939, 939}};

struct Unk02023674B data_02138648[2] = {{0, 3, 3, 1, 6, -1, -1}, {0, 3, 3, 1, 6, 433, 433}};

struct Unk02023674B data_0213865c[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 5, 3, 0, 0, 155, 155}};

struct Unk02023674B data_02138670[2] = {{0x8, 5, 3, 1, 0, -1, -1}, {0x8, 5, 3, 1, 0, 456, 457}};

struct Unk02023674B data_02138684[2] = {{0, 1, 0, 0, 0, -1, -1}, {0, 1, 0, 0, 0, -1, -1}};

struct Unk02023674B data_02138698[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 923, 923}};

struct Unk02023674B data_021386ac[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1190, 1190}};

struct Unk02023674B data_021386c0[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1208, 1208}};

struct Unk02023674B data_021386d4[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 15, 15}};

struct Unk02023674B data_021386e8[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 599, 599}};

struct Unk02023674B data_021386fc[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1189, 1189}};

struct Unk02023674B data_02138710[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 632}};

struct Unk02023674B data_02138724[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 912, 912}};

struct Unk02023674B data_02138738[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 622}};

struct Unk02023674B data_0213874c[2] = {{0, 2, 3, 0, 0, -1, -1}, {0, 2, 3, 0, 0, 326, 326}};

struct Unk02023674B data_02138760[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1164, 1163}};

struct Unk02023674B data_02138774[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1143, 1143}};

struct Unk02023674B data_02138788[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1164, 1164}};

struct Unk02023674B data_0213879c[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 94, 94}, {0, 4, 3, 0, 0, 97, 97}};

struct Unk02023674B data_021387bc[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 95, 95}, {0, 4, 3, 0, 0, 98, 98}};

struct Unk02023674B data_021387dc[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 236, 236}, {0, 1, 3, 0, 0, 599, 599}};

struct Unk02023674B data_021387fc[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 96, 96}, {0, 3, 3, 0, 0, 99, 99}};

struct Unk02023674B data_0213881c[3] = {{0, 2, 3, 1, 3, -1, -1}, {0, 2, 3, 1, 3, 355, 361}, {0, 2, 3, 1, 3, 356, 362}};

struct Unk02023674B data_0213883c[3] = {{0, 3, 3, 1, 4, -1, -1}, {0, 3, 3, 1, 4, 357, 363}, {0, 3, 3, 1, 4, 358, 364}};

struct Unk02023674B data_0213885c[3] = {
    {0x10, 2, 2, 1, 4, -1, -1}, {0x10, 2, 2, 1, 6, 242, 242}, {0x10, 2, 3, 1, 6, 332, 332}};

struct Unk02023674B data_0213887c[3] = {
    {0x20, 5, 3, 1, 1, -1, -1}, {0x20, 5, 3, 1, 1, 459, 459}, {0x20, 5, 3, 1, 1, 460, 460}};

struct Unk02023674B data_0213889c[3] = {
    {0x10, 5, 3, 1, 0, -1, -1}, {0x10, 5, 3, 1, 7, 462, 462}, {0x10, 5, 3, 1, 8, 463, 463}};

struct Unk02023674B data_021388bc[3] = {
    {0x20, 5, 3, 1, 0, -1, -1}, {0x20, 5, 3, 1, 7, 464, 464}, {0x20, 5, 3, 1, 8, 465, 465}};

struct Unk02023674B data_021388dc[3] = {
    {0x40, 5, 3, 1, 0, -1, -1}, {0x40, 5, 3, 1, 7, 466, 466}, {0x40, 5, 3, 1, 8, 467, 467}};

struct Unk02023674B data_021388fc[3] = {{0, 3, 3, 1, 6, -1, -1}, {0, 3, 3, 1, 6, 395, 395}, {0, 3, 3, 1, 6, 377, 377}};

struct Unk02023674B data_0213891c[3] = {{0, 3, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 915, 915}, {0, 4, 3, 0, 0, 910, 910}};

struct Unk02023674B data_0213893c[3] = {
    {0x40, 3, 3, 0, 0, -1, -1}, {0x40, 3, 3, 0, 0, 911, 911}, {0x40, 3, 3, 0, 0, 913, 913}};

struct Unk02023674B data_0213895c[3] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 1040, 1042}, {0, 4, 3, 0, 0, 1041, 1042}};

struct Unk02023674B data_0213897c[3] = {
    {0, 1, 3, 0, 13, -1, -1}, {0, 4, 3, 0, 13, 123, 123}, {0, 4, 3, 0, 14, 124, 124}};

struct Unk02023674B data_0213899c[3] = {
    {0x1, 1, 2, 1, 3, -1, -1}, {0x1, 1, 2, 1, 3, 239, 239}, {0x1, 2, 3, 1, 3, 329, 329}};

struct Unk02023674B data_021389bc[3] = {
    {0x10, 1, 3, 0, 0, -1, -1}, {0x10, 5, 3, 0, 13, 129, 129}, {0x10, 5, 3, 0, 14, 130, 130}};

struct Unk02023674B data_021389dc[3] = {
    {0x10, 3, 2, 1, 7, -1, -1}, {0x10, 3, 2, 1, 8, 244, 244}, {0x10, 3, 3, 1, 8, 334, 334}};

struct Unk02023674B data_021389fc[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 103, 117}, {0, 4, 3, 0, 0, 104, 118}};

struct Unk02023674B data_02138a1c[3] = {{0, 1, 3, 0, 2, -1, -1}, {0, 4, 3, 0, 2, 107, 119}, {0, 4, 3, 0, 3, 108, 120}};

struct Unk02023674B data_02138a3c[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 952, 952}, {0, 1, 3, 0, 0, 953, 953}};

struct Unk02023674B data_02138a5c[3] = {
    {0x8, 4, 2, 1, 1, -1, -1}, {0x8, 4, 2, 1, 1, 237, 237}, {0x8, 4, 2, 1, 2, 238, 238}};

struct Unk02023674B data_02138a7c[3] = {{0, 1, 3, 0, 5, -1, -1}, {0, 4, 3, 0, 5, 111, 121}, {0, 4, 3, 0, 6, 112, 122}};

struct Unk02023674B data_02138a9c[3] = {{0, 5, 3, 1, 1, -1, -1}, {0, 5, 3, 1, 1, 353, 359}, {0, 5, 3, 1, 1, 354, 360}};

struct Unk02023674B data_02138abc[3] = {{0, 3, 3, 1, 5, -1, -1}, {0, 3, 3, 1, 5, 403, 403}, {0, 3, 3, 1, 5, 385, 385}};

struct Unk02023674B data_02138adc[3] = {
    {0x10, 1, 3, 0, 0, -1, -1}, {0x10, 5, 3, 0, 13, 115, 125}, {0x10, 5, 3, 0, 14, 116, 126}};

struct Unk02023674B data_02138afc[3] = {
    {0x4, 2, 2, 1, 4, -1, -1}, {0x4, 2, 2, 1, 4, 240, 240}, {0x4, 2, 3, 1, 4, 330, 330}};

struct Unk02023674B data_02138b1c[3] = {{0, 1, 3, 0, 5, -1, -1}, {0, 4, 3, 0, 5, 139, 147}, {0, 4, 3, 0, 6, 140, 148}};

struct Unk02023674B data_02138b3c[3] = {{0, 2, 3, 0, 0, -1, -1}, {0, 2, 3, 0, 0, 427, 427}, {0, 2, 3, 0, 0, 436, 436}};

struct Unk02023674B data_02138b5c[3] = {{0, 5, 3, 1, 1, -1, -1}, {0, 5, 3, 1, 1, 390, 390}, {0, 5, 3, 1, 1, 399, 399}};

struct Unk02023674B data_02138b7c[3] = {
    {0x10, 2, 2, 1, 4, -1, -1}, {0x10, 2, 2, 1, 5, 241, 241}, {0x10, 2, 3, 1, 5, 331, 331}};

struct Unk02023674B data_02138b9c[3] = {
    {0x10, 3, 2, 1, 7, -1, -1}, {0x10, 3, 2, 1, 7, 243, 243}, {0x10, 3, 3, 1, 7, 333, 333}};

struct Unk02023674B data_02138bbc[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1164, 1158}, {0, 1, 3, 0, 0, 1164, 1159}, {0, 1, 3, 0, 0, 1164, 1160}};

struct Unk02023674B data_02138be4[4] = {
    {0, 1, 4, 0, 0, -1, -1}, {0, 1, 4, 0, 0, 777, 599}, {0, 1, 4, 0, 0, 777, 599}, {0, 1, 4, 0, 0, 777, 599}};

struct Unk02023674B data_02138c0c[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1223, 1147}, {0, 1, 3, 0, 0, 1224, 1147}, {0, 1, 3, 0, 0, 1225, 1147}};

struct Unk02023674B data_02138c34[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1223, 1226}, {0, 1, 3, 0, 0, 1224, 1226}, {0, 1, 3, 0, 0, 1225, 1226}};

struct Unk02023674B data_02138c5c[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1144, 1144}, {0, 1, 3, 0, 0, 1145, 1145}, {0, 1, 3, 0, 0, 1150, 1150}};

struct Unk02023674B data_02138c84[4] = {
    {0, 4, 3, 1, 7, -1, -1}, {0, 4, 3, 1, 7, 396, 396}, {0, 4, 3, 1, 7, 405, 405}, {0, 4, 3, 1, 7, 378, 378}};

struct Unk02023674B data_02138cac[4] = {
    {0, 4, 3, 1, 8, -1, -1}, {0, 4, 3, 1, 8, 397, 397}, {0, 4, 3, 1, 8, 406, 406}, {0, 4, 3, 1, 8, 379, 379}};

struct Unk02023674B data_02138cd4[4] = {
    {0, 1, 3, 1, 3, -1, -1}, {0, 4, 3, 1, 3, 1080, 1080}, {0, 4, 3, 1, 3, 1080, 1080}, {0, 4, 3, 1, 3, 1080, 1080}};

struct Unk02023674B data_02138cfc[5] = {{0, 1, 3, 0, 0, -1, -1},
                                        {0, 3, 3, 0, 0, 1081, 599},
                                        {0, 3, 3, 0, 0, 1081, 599},
                                        {0, 3, 3, 0, 0, 1081, 599},
                                        {0, 3, 3, 0, 0, 1081, 599}};

struct Unk02023674B data_02138d30[5] = {{0x2, 2, 3, 1, 0, -1, -1},
                                        {0x2, 2, 3, 1, 0, 389, 389},
                                        {0x2, 2, 3, 1, 0, 398, 398},
                                        {0x2, 2, 3, 1, 0, 371, 371},
                                        {0x2, 2, 3, 1, 0, 380, 380}};

struct Unk02023674B data_02138d64[5] = {{0, 3, 3, 1, 4, -1, -1},
                                        {0, 3, 3, 1, 4, 393, 393},
                                        {0, 3, 3, 1, 4, 402, 402},
                                        {0, 3, 3, 1, 4, 375, 375},
                                        {0, 3, 3, 1, 4, 384, 384}};

struct Unk02023674B data_02138d98[5] = {{0, 1, 3, 0, 0, -1, -1},
                                        {0, 4, 3, 0, 2, 131, 143},
                                        {0, 4, 3, 0, 3, 132, 144},
                                        {0, 4, 3, 0, 2, 133, 145},
                                        {0, 4, 3, 0, 3, 134, 146}};

struct Unk02023674B data_02138dcc[7] = {
    {0x2, 2, 3, 1, 0, -1, -1},   {0x2, 2, 3, 1, 3, 392, 392}, {0x2, 2, 3, 1, 3, 401, 401}, {0x2, 3, 3, 1, 3, 407, 407},
    {0x2, 3, 3, 1, 3, 408, 408}, {0x2, 2, 3, 1, 3, 374, 374}, {0x2, 2, 3, 1, 3, 383, 383}};

struct Unk02023674B data_02138e14[9] = {
    {0x20, 3, 3, 0, 0, -1, -1},   {0x20, 2, 3, 0, 0, 924, 932}, {0x20, 2, 3, 0, 0, 925, 932},
    {0x20, 3, 3, 0, 0, 926, 933}, {0x20, 3, 3, 0, 0, 927, 933}, {0x20, 4, 3, 0, 0, 928, 934},
    {0x20, 4, 3, 0, 0, 929, 934}, {0x20, 5, 3, 0, 0, 930, 935}, {0x20, 5, 3, 0, 0, 931, 935}};

struct Unk02023674B data_02138e70[10] = {
    {0, 1, 4, 1, 0, -1, -1},   {0, 1, 4, 1, 0, 445, 445}, {0, 1, 4, 1, 1, 446, 446}, {0, 1, 4, 1, 2, 447, 447},
    {0, 1, 4, 1, 3, 448, 448}, {0, 1, 4, 1, 4, 449, 449}, {0, 1, 4, 1, 5, 450, 450}, {0, 1, 4, 1, 6, 451, 451},
    {0, 1, 4, 1, 7, 452, 452}, {0, 1, 4, 1, 8, 453, 453}};

struct Unk02138ed4 data_02138ed4 = {
    {data_02138684, data_02138be4, data_02138e70, data_0213899c, data_02138afc, data_02138b7c, data_0213885c,
     data_02138b9c, data_021389dc, data_02138a5c, data_02138d30, data_02138dcc, data_02138d64, data_02138abc,
     data_021388fc, data_02138c84, data_02138cac, data_02138b5c, data_02138b3c, data_02138580, data_02138648,
     data_02138594, data_02138620, data_02138a9c, data_0213881c, data_0213883c, data_0213874c, data_0213860c,
     data_02138670, data_0213887c, data_02138544, data_0213889c, data_021388bc, data_021388dc, data_02138558,
     data_02138e14, data_0213891c, data_0213893c, data_0213895c, data_0213856c, data_02138724, data_02138698,
     data_02138adc, data_021389bc, data_021389fc, data_02138a1c, data_02138a7c, data_0213897c, data_02138d98,
     data_02138b1c, data_0213879c, data_021387bc, data_021387fc, data_0213865c, data_02138710, data_021385a8,
     data_021385bc, data_021385d0, data_0213851c, data_021385e4, data_021385f8, data_02138738, data_02138530,
     data_02138a3c, data_02138634, data_02138788, data_02138bbc, data_02138760, data_021386fc, data_021386ac,
     data_021386c0, data_02138c0c, data_02138c34, data_02138774, data_021387dc, data_021386d4, data_021386e8,
     data_02138c5c, data_02138cfc},
    data_02138cd4};

s32 (*data_0213845c[3])() = {(s32(*)()) func_02008198, (s32(*)()) func_02008180, (s32(*)()) func_02008168};

s32 (*data_02138468[3])() = {(s32(*)()) func_020081e0, (s32(*)()) func_020081c8, (s32(*)()) func_020081b0};

s32 (*data_02138474[3])() = {(s32(*)()) func_02008228, (s32(*)()) func_02008210, (s32(*)()) func_020081f8};

s32 (*data_02138480[3])() = {(s32(*)()) func_02008468, (s32(*)()) func_02008450, (s32(*)()) func_02008438};

s32 (*data_0213848c[3])() = {(s32(*)()) func_020084b0, (s32(*)()) func_02008498, (s32(*)()) func_02008480};

s32 (*data_02138498[3])() = {(s32(*)()) func_020084f8, (s32(*)()) func_020084e0, (s32(*)()) func_020084c8};

s32 (*data_02138444[3])() = {(s32(*)()) func_02007efc, (s32(*)()) func_02007e70, (s32(*)()) func_02007de4};

struct Unk0214d758 data_0214d758;

NNSGfdVramTransferTask *data_0214d754;

s32 (*data_02138450[3])() = {(s32(*)()) func_020080c8, (s32(*)()) func_02008028, (s32(*)()) func_02007f88};

void func_02008028(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    struct Unk02008028X b0;

    v1 = func_01ffdb08(1);
    if (!v1) {
        return;
    }
    if (!a0) {
        return;
    }
    b0.mUnk_00 = v1->mUnk_2e8;
    b0.mUnk_00.y = 0;
    a0->mUnk_20 = b0.mUnk_00.x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = b0.mUnk_00.y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = b0.mUnk_00.z + (*a0->mUnk_18)->mUnk_0c;
}

void func_02007f88(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    struct Unk02008028X b0;

    v1 = func_01ffdb08(2);
    if (!v1) {
        return;
    }
    if (!a0) {
        return;
    }
    b0.mUnk_00 = v1->mUnk_2e8;
    b0.mUnk_00.y = 0;
    a0->mUnk_20 = b0.mUnk_00.x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = b0.mUnk_00.y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = b0.mUnk_00.z + (*a0->mUnk_18)->mUnk_0c;
}

void func_02007efc(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;

    v1 = func_01ffdb08(0);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_33c;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120(v1);
}

void func_02007e70(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;

    v1 = func_01ffdb08(1);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_33c;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120(v1);
}

void func_02007de4(struct Unk020138fcB *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;

    v1 = func_01ffdb08(2);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_33c;
    if (!a0) {
        return;
    }
    a0->mUnk_20 = v2->x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120(v1);
}

void func_02007d78(struct Unk0214d758 *a0) {
    u8 b0[1];
    u8 b1[3];

    *(u8 *) b1 = ((vu8 *) &reg_G2S_DB_WININ)[0];
    *(u8 *) b0 = *(u8 *) b1;
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, (u32) (*(u8 *) b0 << 0x1b) >> 0x1b,
                            -8 - -(a0->mUnk_06 << 3) / a0->mUnk_08);
}

void func_02007d14(struct Unk0214d758 *a0) {
    u8 b0[1];
    u8 b1[3];

    *(u8 *) b1 = ((vu8 *) &reg_G2S_DB_WININ)[0];
    *(u8 *) b0 = *(u8 *) b1;
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, (u32) (*(u8 *) b0 << 0x1b) >> 0x1b, -(a0->mUnk_06 << 3) / a0->mUnk_08);
}

void func_02007c78(struct Unk0214d758 *a0, s32 a1) {
    s32 v1;

    v1 = a1 + 1;
    if (v1 >= 0xc0) {
        v1 = 0;
    }
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
    reg_G2S_DB_WIN0H = (a0->mUnk_24[v1] << 8) & 0xff00 | (a0->mUnk_1a4[v1] & 0xff);
    reg_G2S_DB_WIN0V = 0xc0;
    if (a0->mUnk_1a4[v1] < 0xff) {
        return;
    }
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
    reg_G2S_DB_WIN1H = 0xff00;
    reg_G2S_DB_WIN1V = 0xc0;
}

void func_02007c18(struct Unk0214d758 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    a0->mUnk_00 = v1;
    a0->mUnk_02 = v1;
    a0->mUnk_04 = v1;
    a0->mUnk_06 = v1;
    a0->mUnk_08 = v1;
    a0->mUnk_0a = a1;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = v1;
    a0->mUnk_1c = v1;
    a0->mUnk_1e = v1;
    a0->mUnk_20 = v1;
    a0->mUnk_22 = v1;
    v2 = 0;
    do {
        a0->mUnk_24[v1] = v2;
        a0->mUnk_1a4[v1] = v2;
        v1++;
    } while (v1 < 0xc0);
}

void func_02007c00(void) {
    func_02007c18(&data_0214d758, 1);
}

void func_02007a74(struct Unk0214d758 *a0) {
    s32 i;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_04 == 0) {
        return;
    }
    if (a0->mUnk_04 != 1) {
        return;
    }
    a0->mUnk_06++;
    if (a0->mUnk_06 <= a0->mUnk_08) {
        v1 = a0->mUnk_18 * a0->mUnk_06 / a0->mUnk_08;
        v2 = MUL_FIXED12_ROUNDED_S64(v1, v1);
        v3 = v1 >> 12;
        a0->mUnk_20 = a0->mUnk_1e - v3 < 0 ? 0 : a0->mUnk_1e - v3;
        a0->mUnk_22 = a0->mUnk_1e + v3 >= 0xc0 ? 0xbf : a0->mUnk_1e + v3;
        for (i = 0; i < 0xc0; i++) {
            v4 = (i - a0->mUnk_1e) << 12;
            v4 = v2 - MUL_FIXED12_ROUNDED_S64(v4, v4);
            if (v4 > 0) {
                v4 = FX_Sqrt(v4);
                a0->mUnk_24[i] = a0->mUnk_1c - (v4 >> 12);
                if (a0->mUnk_24[i] < 0) {
                    a0->mUnk_24[i] = 0;
                }
                a0->mUnk_1a4[i] = a0->mUnk_1c + (v4 >> 12);
                if (a0->mUnk_1a4[i] >= 0x100) {
                    a0->mUnk_1a4[i] = 0xff;
                }
            } else {
                a0->mUnk_1a4[i] = a0->mUnk_1c;
                a0->mUnk_24[i] = a0->mUnk_1a4[i];
            }
        }
    } else {
        a0->mUnk_04 = 2;
        a0->mUnk_10 = 0;
        a0->mUnk_14 = 0;
        reg_GXS_DB_DISPCNT &= ~0xe000;
        reg_G2S_DB_BLDCNT = 0;
        reg_GXS_DB_DISPCNT &= ~0x800;
    }
}

void func_020078e4(struct Unk0214d758 *a0) {
    s32 i;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_04 == 0) {
        return;
    }
    if (a0->mUnk_04 != 1) {
        return;
    }
    a0->mUnk_06++;
    if (a0->mUnk_06 <= a0->mUnk_08) {
        v1 = a0->mUnk_18 - a0->mUnk_18 * a0->mUnk_06 / a0->mUnk_08;
        v2 = MUL_FIXED12_ROUNDED_S64(v1, v1);
        v3 = v1 >> 12;
        a0->mUnk_20 = a0->mUnk_1e - v3 < 0 ? 0 : a0->mUnk_1e - v3;
        a0->mUnk_22 = a0->mUnk_1e + v3 >= 0xc0 ? 0xbf : a0->mUnk_1e + v3;
        for (i = 0; i < 0xc0; i++) {
            v4 = (i - a0->mUnk_1e) << 12;
            v4 = v2 - MUL_FIXED12_ROUNDED_S64(v4, v4);
            if (v4 > 0) {
                v4 = FX_Sqrt(v4);
                a0->mUnk_24[i] = a0->mUnk_1c - (v4 >> 12);
                if (a0->mUnk_24[i] < 0) {
                    a0->mUnk_24[i] = 0;
                }
                a0->mUnk_1a4[i] = a0->mUnk_1c + (v4 >> 12);
                if (a0->mUnk_1a4[i] >= 0x100) {
                    a0->mUnk_1a4[i] = 0xff;
                }
            } else {
                a0->mUnk_1a4[i] = a0->mUnk_1c;
                a0->mUnk_24[i] = a0->mUnk_1a4[i];
            }
        }
    } else {
        a0->mUnk_04 = 2;
        a0->mUnk_10 = 0;
        a0->mUnk_14 = 0;
        reg_GXS_DB_DISPCNT &= ~0xe000;
        reg_G2S_DB_BLDCNT = 0;
        reg_GXS_DB_DISPCNT &= ~0x800;
    }
}

static inline void func_02007614_inline(s32 a0, s32 a1) {
    u32 v1;

    v1 = (reg_G2S_DB_WININ & ~0x3f) | a0;
    if (a1 != 0) {
        v1 |= 0x20;
    }
    reg_G2S_DB_WININ = v1;
}

static inline void func_02007614_inline2(s32 a0, s32 a1) {
    u32 v1;

    v1 = (reg_G2S_DB_WININ & ~0x3f00) | a0;
    if (a1 != 0) {
        v1 |= 0x2000;
    }
    reg_G2S_DB_WININ = v1;
}

void func_0200776c(struct Unk0214d758 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    u8 b0[1];
    u8 b1[3];

    a0->mUnk_00 = 1;
    a0->mUnk_04 = 1;
    a0->mUnk_06 = 0;
    a0->mUnk_08 = a3;
    a0->mUnk_0c = func_02007a74;
    if (a0->mUnk_0a == 0) {
        a0->mUnk_10 = 0;
        a0->mUnk_14 = 0;
    } else {
        a0->mUnk_10 = func_02007c78;
        a0->mUnk_14 = (s32(*)()) func_02007d78;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
        func_02007614_inline(0x17, 1);
        func_02007614_inline2(0x1700, 1);
        reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 8;
        reg_G2S_DB_WIN0H = (a1 << 8) & 0xff00 | (a1 & 0xff);
        reg_G2S_DB_WIN0V = (a2 << 8) & 0xff00 | (a2 & 0xff);
        *(u8 *) b1 = ((vu8 *) &reg_G2S_DB_WININ)[0];
        *(u8 *) b0 = *(u8 *) b1;
        G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, (u32) (*(u8 *) b0 << 0x1b) >> 0x1b, -8);
    }
    a0->mUnk_18 = 0xff000;
    a0->mUnk_1c = a1;
    a0->mUnk_1e = a2;
    v1 = 0;
    a0->mUnk_20 = v1;
    a0->mUnk_22 = v1;
    v2 = 0;
    do {
        a0->mUnk_24[v1] = v2;
        a0->mUnk_1a4[v1] = v2;
        v1++;
    } while (v1 < 0xc0);
}

void func_02007614(struct Unk0214d758 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    u8 b0[1];
    u8 b1[3];

    a0->mUnk_00 = 1;
    a0->mUnk_04 = 1;
    v1 = 0;
    a0->mUnk_06 = v1;
    a0->mUnk_08 = a3;
    a0->mUnk_0c = func_020078e4;
    if (a0->mUnk_0a == 0) {
        a0->mUnk_10 = 0;
        a0->mUnk_14 = 0;
    } else {
        for (v1 = 0; v1 < 0xc0; v1++) {
            a0->mUnk_24[v1] = 0;
            a0->mUnk_1a4[v1] = 0xff;
        }
        v2 = 0;
        a0->mUnk_20 = v2;
        a0->mUnk_22 = 0xc0;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
        func_02007614_inline(8, 1);
        func_02007614_inline2(0x800, 1);
        reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x17;
        reg_G2S_DB_WIN0H = 0xff;
        reg_G2S_DB_WIN0V = 0xc0;
        *(u8 *) b1 = ((vu8 *) &reg_G2S_DB_WININ)[0];
        *(u8 *) b0 = *(u8 *) b1;
        G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, (u32) (*(u8 *) b0 << 0x1b) >> 0x1b, v2);
        a0->mUnk_10 = func_02007c78;
        a0->mUnk_14 = (s32(*)()) func_02007d14;
    }
    a0->mUnk_18 = 0xff000;
    a0->mUnk_1c = a1;
    a0->mUnk_1e = a2;
}

void func_020075fc(s32 a0, s32 a1, s32 a2) {
    func_0200776c(&data_0214d758, a1, a2, a0);
}

void func_020075e4(s32 a0, s32 a1, s32 a2) {
    func_02007614(&data_0214d758, a1, a2, a0);
}

NNSGfdVramTransferTask **func_020075b8(struct Unk0207d42cB **a0) {
    NNSGfdVramTransferTask *v1;

    v1 = func_020038a8(a0, 0x300);
    NNS_GfdInitVramTransferManager(v1, 0x30);
    data_0214d754 = v1;
    return &data_0214d754;
}

NNSGfdVramTransferTask **func_020075a4(void) {
    data_0214d754 = 0;
    return &data_0214d754;
}

s32 func_020074e0(NNSG3dResTex *a0) {
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    void *v5;

    v1 = a0->mTexInfo.mSizeTex << 3;
    if (v1 != 0) {
        NNS_GfdRegisterNewVramTransferTask(0, (a0->mTexInfo.mVramKey & 0xffff) << 3, (u8 *) a0 + a0->mTexInfo.mOfsTex,
                                           v1);
        a0->mTexInfo.mFlag = a0->mTexInfo.mFlag | 1;
    }
    v2 = a0->mTex4x4Info.mSizeTex << 3;
    if (v2 != 0) {
        v3 = a0->mTex4x4Info.mVramKey & 0xffff;
        v4 = v3 << 3;
        v5 = (void *) ((u8 *) a0 + a0->mTex4x4Info.mOfsTexPlttIdx);
        NNS_GfdRegisterNewVramTransferTask(0, v4, (u8 *) a0 + a0->mTex4x4Info.mOfsTex, v2);
        NNS_GfdRegisterNewVramTransferTask(
            0, ((u32) (0x1ffff & (v3 << 3)) >> 1) + 0x20000 + ((u32) (v4 & 0x40000) >> 2), v5, v2 >> 1);
        a0->mTex4x4Info.mFlag = a0->mTex4x4Info.mFlag | 1;
    }
    return 1;
}

s32 func_02007494(NNSG3dResTex *a0) {
    NNS_GfdRegisterNewVramTransferTask(1, (a0->mPlttInfo.mVramKey & 0xffff) << 3,
                                       (u8 *) a0 + a0->mPlttInfo.mOfsPlttData, a0->mPlttInfo.mSizePltt << 3);
    a0->mPlttInfo.mFlag = a0->mPlttInfo.mFlag | 1;
    return 1;
}

struct Unk02007344 *func_020073e4(struct Unk0207d42cB **a0, s32 a1, s32 a2, s32 a3) {
    u16 v1;
    u16 v2;
    u32 v3;
    struct Unk02007344 *v4;
    struct Unk02007344 *v5;
    u16 b8;

    v1 = a1 << 3;
    v2 = a2 << 3;
    v3 = 0;
    if (a3 != 0) {
        if (a3 == 1) {
            v3 = (u32) (v1 * v2 >> 1) << 1;
        }
    } else {
        v3 = (v1 * v2 >> 2 << 1);
    }
    v4 = func_020038a8(a0, v3);
    *(u16 *) &b8 = 0;
    MIi_CpuClear16(*(u16 *) &b8, v4, (s32) v3);
    v5 = func_020038a8(a0, 0x14);
    func_02086528((struct Unk02086528 *) v5, v4, v1, v2, a3, 0);
    v5->mUnk_10 = v3;
    return v5;
}
