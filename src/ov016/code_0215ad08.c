#include "ov016/code_0215ad08.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"

void NopGridEditorCallback(void) {}

struct Unk0200562c *CreateGridEditorDisplay(struct Unk0207d42cB **heap) {
    struct Unk0200562c *display;
    struct Unk02005e08 displayParams;

    func_02005e08(&displayParams);
    displayParams.mUnk_02 = 5;
    displayParams.mUnk_04 = 0x14;
    displayParams.mUnk_16 = 3;
    displayParams.mUnk_18 = 0x10;
    displayParams.mUnk_06 = 1;
    displayParams.mUnk_08 = 0;
    displayParams.mUnk_0a = 1;
    displayParams.mUnk_0c = 0;
    displayParams.mUnk_0e = 4;
    displayParams.mUnk_10 = 0x60;
    displayParams.mUnk_1c = 0x180;
    displayParams.mUnk_1e = 8;
    display = func_0200562c(heap, &displayParams);
    func_020054dc(display, 1, 1);
    func_020055fc(&display->mUnk_2c, 2, 0, 0, 1, 5, 1, 0);
    func_020055a4(&display->mUnk_2c, 1, 0, 0, 0, 5, 1);
    func_020055a4(&display->mUnk_78, 2, 0, 0, 0, 2, 1);
    func_02005504(&display->mUnk_78, 0, 0, 1, 0, 0);
    func_020054c4(display, 0x200010);
    return display;
}
