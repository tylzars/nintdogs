#include "Menu/console_resource_loading.h"
#include "Menu/panel_switching.h"

struct PanelHandlers gDcEndPanelHandlers = {InitDcEndPanel,           NopAdvanceDcEndPanel,   NopSetupDcEndPanelMain,
                                            NopAdvanceDcEndPanelMain, NopSetupDcEndPanelOpen, AdvanceDcEndPanelOpen,
                                            NopSetupDcEndPanelClose,  AdvanceDcEndPanelClose};

void LoadDcEndPlaceBg(s32 place, struct DcEndPanel *dcEnd) {
    s32 storedPlace;

    dcEnd->mPlace = place;
    storedPlace = dcEnd->mPlace;
    if (storedPlace < 1) {
        return;
    }
    if (storedPlace > 4) {
        return;
    }
    switch (storedPlace) {
        case 1:
            LoadConsoleMainBg(CONSOLE_ARCHIVE_SCENE_DIR, "/dc_end.NCLR", "/dc_end_1st.NCGR", "/dc_end_1st_1.NSCR",
                              "/dc_end_1st_2.NSCR");
            return;
        case 2:
            LoadConsoleMainBg(CONSOLE_ARCHIVE_SCENE_DIR, "/dc_end.NCLR", "/dc_end_2nd.NCGR", "/dc_end_2nd_1.NSCR",
                              "/dc_end_2nd_2.NSCR");
            return;
        case 3:
            LoadConsoleMainBg(CONSOLE_ARCHIVE_SCENE_DIR, "/dc_end.NCLR", "/dc_end_3rd.NCGR", "/dc_end_3rd_1.NSCR",
                              "/dc_end_3rd_2.NSCR");
            return;
        case 4:
            LoadConsoleMainBg(CONSOLE_ARCHIVE_SCENE_DIR, "/dc_end.NCLR", "/dc_end_4.NCGR", "/dc_end_4.NSCR",
                              "/dc_end_4.NSCR");
            return;
        case 0:
        default:
            return;
    }
}

void InitDcEndPanel(struct DcEndPanel *dcEnd) {
    dcEnd->mUnk_00 = 0;
    dcEnd->mPlace = 0;
}

void NopAdvanceDcEndPanel(void) {}

void NopSetupDcEndPanelMain(void) {}

void NopAdvanceDcEndPanelMain(void) {}

void NopSetupDcEndPanelOpen(void) {}

void AdvanceDcEndPanelOpen(void) {
    gPanel->mOpenDone = TRUE;
}

void NopSetupDcEndPanelClose(void) {}

void AdvanceDcEndPanelClose(void) {
    gPanel->mCloseDone = TRUE;
}
