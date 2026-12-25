#pragma once

#include "types.h"

struct AgilityCamera;
struct CameraView;

extern s32 gAgilityFollowBlendPerSpeed;
extern s32 gAgilityFollowBlendBase;
extern s32 gAgilityFollowBlendMax;

void UpdateAgilityFollowCamera(struct AgilityCamera *camera, struct CameraView *out);
