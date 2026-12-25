#include "main/code_020f4f70.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f66a4.h"
#include "main/code_020f7694.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_02102570.h"

static inline void StartScriptLineMessage(struct Unk020f4f70 *scene, s32 fileIndex, s32 messageId, s32 variantIndex) {
    struct Unk02159e7cB *record;
    s32 dogSlot;
    s32 kind;

    ResetScriptMessage(&scene->mScript);
    dogSlot = -1;
    record = data_02159e7c;
    kind = record->mUnk_00;
    if (kind == 1 || kind == 3 || kind == 0x8003) {
        dogSlot = record->mUnk_0e;
    }
    if (dogSlot >= 0) {
        func_020f9b58(dogSlot);
        GetDogName(dogSlot);
    }
    ClearScriptText();
    StartScriptMessage(2, fileIndex, messageId, variantIndex);
    scene->mScript.mFinished = 0;
    scene->mScript.mMessageFileIndex = fileIndex;
    scene->mScript.mEnabled = 1;
    func_02102c14(2, 3, 1);
    func_02102c14(2, 4, 1);
}

void StartScriptLine(struct Unk020f4f70 *scene, s32 lineId) {
    struct Unk020f9f54 *line;

    line = &scene->mUnk_1c48;
    if (line->mLineId == lineId) {
        return;
    }
    line->mLineId = lineId;
    switch (lineId) {
        case 0xf:
            StartScriptLineMessage(scene, 2, 2, 1);
            return;
        case 4:
            StartScriptLineMessage(scene, 1, 0x3f3, 1);
            return;
        case 5:
            StartScriptLineMessage(scene, 1, 0x3f4, 1);
            return;
        case 7:
            StartScriptLineMessage(scene, 2, 1, 1);
            return;
        case 8:
            StartScriptLineMessage(scene, 2, 0x13ee, 1);
            scene->mUnk_230 = 1;
            scene->mUnk_234 = scene->mUnk_234 + 1;
            return;
        case 9:
            StartScriptLineMessage(scene, 2, 0x13ef, 1);
            return;
        case 0xa:
            StartScriptLineMessage(scene, 2, 0x13f1, 1);
            return;
        case 0xb:
            StartScriptLineMessage(scene, 2, 0x13f2, 1);
            return;
        case 0xc:
            StartScriptLineMessage(scene, 2, 0x13f3, 1);
            return;
        case 0xe:
            StartScriptLineMessage(scene, 2, 0x13f5, 1);
            return;
        case 0x10:
            StartScriptLineMessage(scene, 2, 1, 1);
            return;
        case 0x11:
            StartScriptLineMessage(scene, 2, 0x1b6c, 1);
            return;
        case 0x12:
            StartScriptLineMessage(scene, 2, 0x1b62, 1);
            return;
        case 0x13:
            StartScriptLineMessage(scene, 2, 1, 1);
            return;
        case 0x14:
            StartScriptLineMessage(scene, 2, 0x1770, 1);
            return;
        case 0x1a:
            StartScriptLineMessage(scene, 2, 0x1772, 1);
            return;
        case 0x15:
            StartScriptLineMessage(scene, 2, 0x1771, 1);
            return;
        case 0x16:
            StartScriptLineMessage(scene, 2, 0x1771, 2);
            return;
        case 0x17:
            StartScriptLineMessage(scene, 2, 0x1771, 3);
            return;
        case 0x18:
            StartScriptLineMessage(scene, 2, 0x1771, 4);
            return;
        case 0x19:
            StartScriptLineMessage(scene, 2, 0x1771, 5);
            return;
        case 0x1d:
            StartScriptLineMessage(scene, 2, 0x1773, 1);
            return;
        case 0x1b:
            StartScriptLineMessage(scene, 2, 0x1784, 1);
            return;
        case 0x1c:
            StartScriptLineMessage(scene, 2, 0x1785, 1);
            return;
        case 0x1e:
            StartScriptLineMessage(scene, 2, 0x1774, 1);
            return;
        case 0x1f:
            StartScriptLineMessage(scene, 2, 0x177a, 1);
            return;
        case 0x20:
            StartScriptLineMessage(scene, 2, 0x177b, 1);
            return;
        case 0x21:
            StartScriptLineMessage(scene, 2, 0x177b, 2);
            return;
        case 0x22:
            StartScriptLineMessage(scene, 2, 0x177b, 3);
            return;
        case 0x23:
            StartScriptLineMessage(scene, 2, 0x177c, 1);
            return;
        case 0x24:
            StartScriptLineMessage(scene, 2, 0x177d, 1);
            return;
        case 0x25:
            StartScriptLineMessage(scene, 2, 0x178e, 1);
            return;
        case 0x26:
            StartScriptLineMessage(scene, 2, 0x178f, 1);
            return;
        case 0x27:
            StartScriptLineMessage(scene, 2, 0x1798, 1);
            return;
        case 0:
        case 1:
        case 2:
        case 3:
        case 6:
        case 0xd:
        default:
            line->mLineId = 0;
            return;
    }
}
