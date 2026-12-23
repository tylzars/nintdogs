#include "microphone_result_store_callback.h"

extern MICWork micWork;

void MicGetResultCallback(u32 result, u32 arg) {
    micWork.mCommonResult = result;
}
