#include "data_0213cb68.h"
#include "code_0207a970.h"
#include "code_0207a9f8.h"
#include "code_0207aa7c.h"
#include "code_0207bbf4.h"
#include "code_0207ae28.h"
#include "code_0207b494.h"

NNSG3dGetJointScale data_0213cb74[3] = {
    (NNSG3dGetJointScale) NNSi_G3dGetJointScaleBasic,
    func_0207b09c,
    (NNSG3dGetJointScale) func_0207b494,
};

void (*data_0213cb68[3])(NNSG3dJntAnmResult *) = {
    (void (*)(NNSG3dJntAnmResult *)) NNSi_G3dSendJointSRTBasic,
    func_0207b1f0,
    (void (*)(NNSG3dJntAnmResult *)) func_0207b6cc,
};

void (*data_0213cb80[4])(NNSG3dMatAnmResult *) = {
    func_0207aa7c,
    func_0207b2cc,
    (void (*)(NNSG3dMatAnmResult *)) func_0207b804,
    func_0207be8c,
};
