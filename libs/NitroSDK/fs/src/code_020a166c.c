#include "code_020a166c.h"
#include "code_020a0bf0.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0208e408.h"
#include "code_0209d0ac.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"

void func_020a16b4(void) {}

void func_020a166c(void) {
    struct Unk0215a028 *v1;

    v1 = data_02159eb4;
    if (v1->mUnk_b4 == 0x1d) {
        if (v1->mUnk_11160 == 0) {
            v1->mUnk_4868 = 1;
        }
        return;
    }
    v1->mUnk_4868 = 1;
}
