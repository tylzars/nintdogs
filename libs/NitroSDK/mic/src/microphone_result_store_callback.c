#include "microphone_result_store_callback.h"
#include "microphone_library_init.h"

void MicGetResultCallback(u32 result, u32 arg) {
    micWork.mCommonResult = result;
}
