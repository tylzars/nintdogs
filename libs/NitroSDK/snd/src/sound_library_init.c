#include "sound_library_init.h"
#include "sound_command_queue.h"
#include "reentrant_thread_mutex.h"
#include "sound_alarm_and_shared_work_init.h"

extern u32 sSndInitialized;
void SND_CommandInit(void);
void InitMutex(OSMutex *mutex);
OSMutex sSndMutex;
void SND_AlarmInit(void);

u32 sSndInitialized;

void SND_Init(void) {
    if (sSndInitialized) {
        return;
    }
    sSndInitialized = TRUE;
    InitMutex(&sSndMutex);
    SND_CommandInit();
    SND_AlarmInit();
}
