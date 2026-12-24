#include "sound_lock_init_and_command_channel.h"
#include "code_020c531c.h"
#include "thread_creation_and_scheduling.h"

extern u32 sSndInitialized;
void SND_CommandInit(void);
void InitMutex(OSMutex *mutex);
OSMutex sSndMutex;
void SND_AlarmInit(void);

u32 sSndInitialized;

void SND_Init(void) {
    if (sSndInitialized != 0) {
        return;
    }
    sSndInitialized = 1;
    InitMutex(&sSndMutex);
    SND_CommandInit();
    SND_AlarmInit();
}
