#pragma once

#include "sound_archive_setup.h"

struct View3dParams;
struct ProfileId;

extern struct SystemFlags gSystemFlags;
extern struct ProfileId gLastProfileId;

void InitView3dParams(struct View3dParams *params);
struct View3d *CreateView3d(NNSFndHeapHandle heap, struct View3dParams *params);
void InitSystemGlobals(void);
void ReadSystemIniLine(u8 *line);
void ReadSystemIni(u8 *text);
void ReadSystemIniWrapper(void *text);
BOOL IsMacAddressSet(void);
void SetLastProfileId(struct ProfileId *profileId);
BOOL IsLastProfileId(struct ProfileId *profileId);
void ReadModelHeapFreeSize(void);
