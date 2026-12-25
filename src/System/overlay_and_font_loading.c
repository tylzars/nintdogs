#include "System/overlay_and_font_loading.h"
#include "System/game_heap_helpers.h"
#include "bounded_string_print.h"
#include "archive_file_address.h"
#include "Dog/dog_archive_streaming.h"
#include "Shop/shop_screen.h"
#include "ov001/code_0215a0a0_ov001.h"
#include "ov002/code_0215a0a0_ov002.h"
#include "ov007/code_0215d0ec.h"
#include "ov008/code_0215a0a0_ov008.h"
#include "ov009/code_0215a0a0_ov009.h"
#include "ov010/code_0215a0a0_ov010.h"
#include "ov011/code_0215a0a0_ov011.h"
#include "ov012/code_0215a0a0_ov012.h"
#include "System/first_empty_overlay.h"
#include "Script/event_message_screen.h"
#include "ov015/code_0215a0a0_ov015.h"
#include "ov016/code_0215a0a0_ov016.h"
#include "System/second_empty_overlay.h"
#include "System/third_empty_overlay.h"
#include "ov019/code_0215aa54.h"
#include "ov020/code_0215a0a0_ov020.h"
#include "ov021/code_0215a0a0_ov021.h"
#include "ov022/code_0215a0a0_ov022.h"
#include "ov024/code_0215a0a0_ov024.h"
#include "ov025/code_0215a0a0_ov025.h"
#include "System/fourth_empty_overlay.h"
#include "Contest/contest_text_screen.h"
#include "ov028/code_0215a0a0_ov028.h"
#include "Contest/contest_console_screen.h"
#include "overlay_load_start_and_unload.h"
#include "Menu/message_window_slides.h"
#include "System/startup_and_heap_calls.h"
#include "aligned_text_draw.h"
#include "font_canvas_glyph_draw.h"

char gFontSArchiveName[] = "FTS";

const struct OverlayEntry gOverlayEntries[30] = {
    {8, RunWinkViewer},
    {9, RunNinlogoScreen},
    {10, RunSlotGraphScreen},
    {11, RunDogViewer},
    {12, RunConsoleTestScreen},
    {13, NopOverlayEntry13},
    {14, RunEventMessageScreen},
    {15, RunFieldViewer},
    {16, RunGridEditor},
    {19, (s32(*)()) RunTestRoom},
    {20, RunAccessoryViewer},
    {21, RunObjTest},
    {22, RunRoadViewer},
    {23, NULL},
    {26, NopOverlayEntry26},
    {17, NopOverlayEntry17},
    {18, NopOverlayEntry18},
    {24, RunScanScreen},
    {25, RunSurechigaiTest},
    {27, RunCompeTextScreen},
    {28, RunJoyTest},
    {0, RunShopScreen},
    {4, NULL},
    {5, NULL},
    {6, NULL},
    {1, RunTrainingBook},
    {3, NULL},
    {7, (s32(*)()) RunRelayScreen},
    {2, RunWarningScreen},
    {29, RunCompeEndScreen},
};

s32 gLoadedOverlayIndex = -1;
char gFontTArchiveName[] = "FTT";
char gNitroDogTStem[] = "nitro_dog_t";
char gNitroDogSStem[] = "nitro_dog_s";
char gNitroDogSNarcPath[] = "/Font/nitro_dog_s.narc";
char gNitroDogTNarcPath[] = "/Font/nitro_dog_t.narc";
char *gFontArchiveNames[2] = {gFontSArchiveName, gFontTArchiveName};
char *gFontStems[2] = {gNitroDogSStem, gNitroDogTStem};
char *gFontNarcPaths[2] = {gNitroDogSNarcPath, gNitroDogTNarcPath};

BOOL gIsSleeping;
struct Font *gFont;

void RunMessageWindowDisplayCallback(void) {
    struct MessageWindow *window;
    void (*callback)(struct MessageWindow *);

    if (gIsSleeping) {
        return;
    }
    window = gMessageWindow;
    callback = window->mDisplayCallback;
    if (callback == NULL) {
        return;
    }
    callback(window);
    gMessageWindow->mDisplayCallback = NULL;
}

enum EndWaitTimer { END_WAIT_TIMER_NONE };

static inline void CloseMessageWindow_inline(void) {
    if (gMessageWindow->mState == MESSAGE_WINDOW_STATE_WAIT) {
        gMessageWindow->mState = MESSAGE_WINDOW_STATE_DISMISS;
        gMessageWindow->mStateFrames = 0;
    }
}

struct MessageWindow *OpenMessageWindow(s32 fileIndex, s32 messageIndex, s32 variant, u16 *(*insertCallback)(s32, s32),
                                        BOOL isMainScreen) {
    struct MessageWindow *window;
    enum EndWaitTimer endWaitTimer;

    if (gMessageWindow->mState == MESSAGE_WINDOW_STATE_WAIT) {
        CloseMessageWindow_inline();
    }
    endWaitTimer = END_WAIT_TIMER_NONE;
    gMessageWindow->mNextIsMainScreen = (u16) isMainScreen;
    gMessageWindow->mFileIndex = fileIndex;
    gMessageWindow->mMessageId = messageIndex;
    gMessageWindow->mMessageVariant = variant;
    gMessageWindow->mInsertCallback = insertCallback;
    gMessageWindow->mMessages = NULL;
    gMessageWindow->mPromptKind = MESSAGE_WINDOW_PROMPT_NONE;
    gMessageWindow->mBlendColorIndex = MESSAGE_HIGHLIGHT_NONE;
    gMessageWindow->mEndWaitTimer = endWaitTimer;
    gMessageWindow->mChoice = MESSAGE_CHOICE_NONE;
    gMessageWindow->mForcedChoice = -1;
    gMessageWindow->mNextPageText = NULL;
    window = gMessageWindow;
    window->mIsClosed = FALSE;
    return window;
}

void CloseMessageWindow(void) {
    CloseMessageWindow_inline();
}

void ResetMessageWindow(void) {
    gMessageWindow->mState = MESSAGE_WINDOW_STATE_CLOSED;
    gMessageWindow->mFileIndex = 0xffff;
}

void LoadFont(NNSFndHeapHandle heap) {
    struct Font *font;
    char path[64];

    font = HeapAlloc(heap, 0x20);
    LoadArchiveToHeap(heap, gFontArchiveNames[0], gFontNarcPaths[0]);
    snprintf(path, sizeof(path), "%s:%s.bnfr", gFontArchiveNames[0], gFontStems[0]);
    InitFont(font, ArchiveFileGetAddress(path));
    gFont = font;
}

s32 RunOverlayEntry(s32 entryIndex, s32 argument) {
    const struct OverlayEntry *entry;
    s32 overlayId;
    s32 result;
    struct HeapCall call;

    entry = &gOverlayEntries[entryIndex];
    overlayId = entry->mOverlayId;
    gLoadedOverlayIndex = overlayId;
    InitOverlayHeapCall(&call, entry->mRunCallback, overlayId);
    result = RunHeapCall(&call, (void *) argument);
    gLoadedOverlayIndex = OVERLAY_ENTRY_NONE;
    return result;
}

void LoadOverlayEntry(s32 entryIndex) {
    s32 overlayId;

    overlayId = gOverlayEntries[entryIndex].mOverlayId;
    gLoadedOverlayIndex = entryIndex;
    FS_LoadOverlay(0, overlayId);
}

void ReleaseOverlayEntry(void) {
    s32 entryIndex;

    entryIndex = gLoadedOverlayIndex;
    if (entryIndex == OVERLAY_ENTRY_NONE) {
        return;
    }
    FS_UnloadOverlay(0, gOverlayEntries[entryIndex].mOverlayId);
    gLoadedOverlayIndex = OVERLAY_ENTRY_NONE;
}
