#include "Script/script_line_start.h"
#include "Script/script_message_branches.h"
#include "Menu/kept_button_slides.h"
#include "Script/script_scene_update.h"
#include "Graphics/cell_state_and_picking.h"
#include "System/game_loop_field_setup.h"
#include "Field/field_mode_work.h"
#include "Menu/cell_slide_start.h"

static inline void StartScriptLineMessage(struct ScriptScene *scene, s32 fileIndex, s32 messageId, s32 variantIndex) {
    struct FieldSetup *record;
    s32 dogSlot;
    s32 kind;

    ResetScriptMessage(&scene->mScript);
    dogSlot = -1;
    record = gFieldSetup;
    kind = record->mMode;
    if (kind == FIELD_MODE_DISC_DOG_COMPE || kind == FIELD_MODE_AGILITY || kind == FIELD_MODE_COMPE_END) {
        dogSlot = record->mDogIndex;
    }
    if (dogSlot >= 0) {
        GetDogSexBySlot(dogSlot);
        GetDogName(dogSlot);
    }
    ClearScriptText();
    StartScriptMessage(2, fileIndex, messageId, variantIndex);
    scene->mScript.mFinished = FALSE;
    scene->mScript.mMessageFileIndex = fileIndex;
    scene->mScript.mEnabled = TRUE;
    SetCellVisible(CELL_LAYER_SUB, 3, TRUE);
    SetCellVisible(CELL_LAYER_SUB, 4, TRUE);
}

void StartScriptLine(struct ScriptScene *scene, s32 lineId) {
    struct ScriptData *line;

    line = &scene->mScriptData;
    if (line->mLineId == lineId) {
        return;
    }
    line->mLineId = lineId;
    switch (lineId) {
        case SCRIPT_LINE_COMPE_END:
            StartScriptLineMessage(scene, 2, 2, 1);
            return;
        case 4:
            StartScriptLineMessage(scene, 1, 0x3f3, 1);
            return;
        case 5:
            StartScriptLineMessage(scene, 1, 0x3f4, 1);
            return;
        case SCRIPT_LINE_DC_START:
            StartScriptLineMessage(scene, 2, 1, 1);
            return;
        case SCRIPT_LINE_DC_CATCH:
            StartScriptLineMessage(scene, 2, 0x13ee, 1);
            scene->mTimeUpBlocked = TRUE;
            scene->mThrowCount++;
            return;
        case SCRIPT_LINE_DC_POINTS:
            StartScriptLineMessage(scene, 2, 0x13ef, 1);
            return;
        case SCRIPT_LINE_DC_TIME_LEFT:
            StartScriptLineMessage(scene, 2, 0x13f1, 1);
            return;
        case SCRIPT_LINE_DC_TIME_LEFT_NEXT:
            StartScriptLineMessage(scene, 2, 0x13f2, 1);
            return;
        case SCRIPT_LINE_DC_TIME_UP:
            StartScriptLineMessage(scene, 2, 0x13f3, 1);
            return;
        case SCRIPT_LINE_DC_END:
            StartScriptLineMessage(scene, 2, 0x13f5, 1);
            return;
        case SCRIPT_LINE_AG_START:
            StartScriptLineMessage(scene, 2, 1, 1);
            return;
        case SCRIPT_LINE_AG_TIME_OUT:
            StartScriptLineMessage(scene, 2, 0x1b6c, 1);
            return;
        case SCRIPT_LINE_AG_COURSE_DONE:
            StartScriptLineMessage(scene, 2, 0x1b62, 1);
            return;
        case SCRIPT_LINE_DS_START:
            StartScriptLineMessage(scene, 2, 1, 1);
            return;
        case SCRIPT_LINE_DS_ROUND_START:
            StartScriptLineMessage(scene, 2, 0x1770, 1);
            return;
        case SCRIPT_LINE_DS_MISS:
            StartScriptLineMessage(scene, 2, 0x1772, 1);
            return;
        case SCRIPT_LINE_DS_IDLE_FIRST:
            StartScriptLineMessage(scene, 2, 0x1771, 1);
            return;
        case SCRIPT_LINE_DS_IDLE_SECOND:
            StartScriptLineMessage(scene, 2, 0x1771, 2);
            return;
        case SCRIPT_LINE_DS_IDLE_THIRD:
            StartScriptLineMessage(scene, 2, 0x1771, 3);
            return;
        case SCRIPT_LINE_DS_IDLE_FOURTH:
            StartScriptLineMessage(scene, 2, 0x1771, 4);
            return;
        case SCRIPT_LINE_DS_IDLE_FIFTH:
            StartScriptLineMessage(scene, 2, 0x1771, 5);
            return;
        case SCRIPT_LINE_DS_NEXT_TRICK:
            StartScriptLineMessage(scene, 2, 0x1773, 1);
            return;
        case SCRIPT_LINE_DS_LIST_TRICK_OK:
            StartScriptLineMessage(scene, 2, 0x1784, 1);
            return;
        case SCRIPT_LINE_DS_LIST_END:
            StartScriptLineMessage(scene, 2, 0x1785, 1);
            return;
        case SCRIPT_LINE_DS_TIME_UP:
            StartScriptLineMessage(scene, 2, 0x1774, 1);
            return;
        case SCRIPT_LINE_DS_HOLD_BEGIN:
            StartScriptLineMessage(scene, 2, 0x177a, 1);
            return;
        case SCRIPT_LINE_DS_HOLDING_FIRST:
            StartScriptLineMessage(scene, 2, 0x177b, 1);
            return;
        case SCRIPT_LINE_DS_HOLDING_SECOND:
            StartScriptLineMessage(scene, 2, 0x177b, 2);
            return;
        case SCRIPT_LINE_DS_HOLDING_THIRD:
            StartScriptLineMessage(scene, 2, 0x177b, 3);
            return;
        case SCRIPT_LINE_DS_HOLD_DONE:
            StartScriptLineMessage(scene, 2, 0x177c, 1);
            return;
        case SCRIPT_LINE_DS_HOLD_END:
            StartScriptLineMessage(scene, 2, 0x177d, 1);
            return;
        case SCRIPT_LINE_DS_FREE_TRICK:
            StartScriptLineMessage(scene, 2, 0x178e, 1);
            return;
        case SCRIPT_LINE_DS_FREE_TIME_UP:
            StartScriptLineMessage(scene, 2, 0x178f, 1);
            return;
        case SCRIPT_LINE_DS_FREE_JUDGE:
            StartScriptLineMessage(scene, 2, 0x1798, 1);
            return;
        case SCRIPT_LINE_NONE:
        case 1:
        case SCRIPT_LINE_SCENE_ONLY:
        case 3:
        case 6:
        case SCRIPT_LINE_DC_WAIT_TIME_UP:
        default:
            line->mLineId = SCRIPT_LINE_NONE;
            return;
    }
}
