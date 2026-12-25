#pragma once

#include "types.h"
#include "code_020649cc.h"
#include "ov028/code_0215a0a0_ov028.h"

void StartJoyTestParent(void);
s32 StopJoyTestWireless(void);
s32 StartJoyTestWireless(void);
void UpdateJoyTestWireless(void);
void ReleaseJoyTestWireless(void);
void CreateJoyTestWireless(s32 *heap, ParentParameter *parentParam);

extern struct JoyTestWireless *gJoyTestWireless;
