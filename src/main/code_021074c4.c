#include "main/code_021074c4.h"
#include "main/code_02106ae0.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02041bfc.h"
#include "code_02044898.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0209e17c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cfe78.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f8f04.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_021056b0.h"
#include "main/code_02106454.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"

void func_02107558(s32 *a0) {
    *a0 = 0;
    if (data_02159eb4->mUnk_a8 != 3) {
        return;
    }
    func_020fb044(8);
}

void func_02107554(void) {}

void func_02107550(void) {}

void func_0210754c(void) {}

void func_02107540(s32 *a0) {
    *a0 = 0;
}

void func_02107500(s32 *a0) {
    if (*a0 == 1) {
        func_0210717c();
    }
    *a0 = *a0 + 1;
    if (*a0 <= 0xa) {
        return;
    }
    func_020edc34();
}

void func_021074f4(s32 *a0) {
    *a0 = 0;
}

void func_021074c4(s32 *a0) {
    *a0 = *a0 + 1;
    if (*a0 > 0xa) {
        data_02159eb4->mUnk_4868 = 1;
    }
}
