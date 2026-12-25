#pragma once

#include "Camera/camera_view_compositions.h"

struct PointChain;
struct FieldCamera;

struct ItemCamera {
    /* 00 */ struct CameraView mView;
    /* 28 */ s32 mState;
};

void ConstrainChainFromEnd(struct PointChain *chain);
void SolveChainConstraints(struct PointChain *chain);
void InitItemCamera();
void UpdateItemCamera(struct ItemCamera *itemCamera, struct FieldCamera *fieldCamera);
void PrintItemCameraDebug(struct ItemCamera *itemCamera, s32 line);
