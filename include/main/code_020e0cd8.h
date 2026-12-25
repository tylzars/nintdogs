#pragma once

#include "code_02071e20.h"

struct KennelIntroTask;
struct FieldControl;

void UpdateKennelIntroTaps(struct KennelIntroTask *task);
void UpdateKennelIntroTask(struct KennelIntroTask *task);
struct KennelIntroTask *CreateKennelIntroTask(NNSFndHeapHandle heap);
void InitDiscDogCompeState(struct FieldControl *control);
void RequestCurrentItemLoad(void);
void UpdateDiscDogCompeState(struct FieldControl *control);
