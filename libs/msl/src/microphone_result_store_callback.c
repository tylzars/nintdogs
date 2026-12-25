#include "microphone_result_store_callback.h"
#include "code_0200216c.h"

void MicGetResultCallback(u32 result, u32 arg) {
    micWork.mCommonResult = result;
}
