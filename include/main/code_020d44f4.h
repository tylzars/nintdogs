#pragma once

#include "types.h"

struct Unk0200562c;
struct Unk02005e08;
struct MessageWindow;

// screens a message window is shown on
#define MESSAGE_WINDOW_SCREEN_MAIN 1
#define MESSAGE_WINDOW_SCREEN_SUB 2
extern void *gMsgWinArchiveName;
extern char *gMsgWinNarcPath;
extern char *gMsgWinScreenNames[5];
extern char gSystem00NscrName[];
extern char gSystem03NscrName[];
extern char gSystem04NscrName[];
extern char gSystem0102NscrName[];
extern char gSystem0507NscrName[];

void UploadMessageWindow(void);
void SetMessageWindowBgs(struct Unk0200562c *display);
void EnableMessageWindowPlanes(struct Unk02005e08 *displayParams);
void InitMessageWindow(void *heap);
void FinishMessageWindowSlideOut(struct MessageWindow *window);
void UpdateMessageWindowSlideOut(struct MessageWindow *window);
void SetupMessageWindowSlideOut(struct MessageWindow *window);
void FinishMessageWindowSlideIn(struct MessageWindow *window);
