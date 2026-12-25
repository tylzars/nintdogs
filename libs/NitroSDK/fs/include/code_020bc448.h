#pragma once

#include "code_020b2a54.h"

struct PointChain;
struct FieldCamera;

struct ItemCamera {
    /* 00 */ struct CameraView mView;
    /* 28 */ s32 mState;
};

void ConstrainChainFromEnd(struct PointChain *rope);
void SolveChainConstraints(struct PointChain *rope);
void InitItemCamera();
void UpdateItemCamera(struct ItemCamera *itemCamera, struct FieldCamera *fieldCamera);
void PrintItemCameraDebug(void *itemCamera, s32 line);
