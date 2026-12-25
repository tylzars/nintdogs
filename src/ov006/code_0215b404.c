#include "ov006/code_0215b404.h"
#include "Contest/agility_run_control.h"
#include "main/code_020208f4.h"

void UpdateDogAgilitySeesawWait(struct DogObject *dog) {
    UpdateAgilityDogAtStart(dog, AGILITY_SKILL_SEESAW, 0x4ec, 0, TRUE, TRUE);
}
