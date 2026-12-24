#include "main/code_020e410c.h"
#include "main/code_020e3708.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_0208d820.h"
#include "code_0208e408.h"
#include "code_0208e824.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d6808.h"
#include "main/code_020d21e4.h"
#include "main/code_020d8594.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020e11cc.h"
#include "main/code_020e5be4.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"

void func_020e4110(struct Unk0203b934_108 *a0) {
    switch (a0->mUnk_2e) {
        case 0:
            func_020dec84(a0);
            break;
        case 1:
            if (func_020dc9d0(a0) != 0) {
                return;
            }
            if (a0->mUnk_2a == 1) {
                if (data_02159e64->mUnk_a4 == 0) {
                    return;
                }
                a0->mUnk_2a = 0;
                func_020f89b0();
                return;
            }
            if (data_02159eb4->mUnk_48bc == 1) {
                func_020decd0(a0, 4);
                func_020dec04(a0, 0);
                func_020f9a28();
                return;
            }
            switch (data_02159eb4->mUnk_1000.mUnk_d70) {
                case 1:
                    a0->mUnk_2e = 2;
                    a0->mUnk_30 = 0;
                    a0->mUnk_100 = 4;
                    break;
                case 0:
                    if (func_020cf504() != 0) {
                        a0->mUnk_2e = 2;
                        a0->mUnk_30 = 0;
                        a0->mUnk_100 = 3;
                    } else {
                        a0->mUnk_2a = 1;
                        func_020d2c64(0, 0x452, 0, 0, 0);
                    }
                    break;
                case 2:
                    a0->mUnk_2e = 2;
                    a0->mUnk_30 = 0;
                    a0->mUnk_100 = 5;
                    break;
            }
            break;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020deb98(a0) != 0) {
                func_020dedf8(a0);
            }
            break;
    }
}

void func_020e410c(void) {}
