#pragma once

#include "code_020649cc.h"

extern struct JoyTestWireless *gJoyTestWireless;

void CreateJoyTestWireless(s32 *heap, ParentParameter *parentParam);
void ReleaseJoyTestWireless(void);
void UpdateJoyTestWireless(void);
s32 StartJoyTestWireless(void);
s32 StopJoyTestWireless(void);
void StartJoyTestParent(void);
