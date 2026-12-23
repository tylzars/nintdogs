#pragma once

#define MICROPHONE_BUFFER_ALIGNMENT_MASK 0x1f
#define MICROPHONE_MIN_SAMPLING_RATE 0x400
#define POWER_SWITCH_OFF 0
#define POWER_SWITCH_ON 1

#ifdef __cplusplus
extern "C" {
#endif

void InitPower(void);

#ifdef __cplusplus
}
#endif
