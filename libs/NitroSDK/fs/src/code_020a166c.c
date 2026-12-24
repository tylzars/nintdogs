#include "code_020a166c.h"
#include "code_020a0bf0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209d0ac.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"

void func_020a16b4(void) {}

void func_020a166c(void) {
    struct Console *v1;

    v1 = data_02159eb4;
    if (v1->mNextScene == 0x1d) {
        if (v1->mFadeLevel == 0) {
            v1->mLeaveDone = 1;
        }
        return;
    }
    v1->mLeaveDone = 1;
}
