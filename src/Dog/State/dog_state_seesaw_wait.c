#include "Dog/State/dog_state_seesaw_wait.h"
#include "Contest/agility_run_control.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

void UpdateDogAgilitySeesawWait(struct DogObject *dog) {
    UpdateAgilityDogAtStart(dog, AGILITY_SKILL_SEESAW, 0x4ec, 0, TRUE, TRUE);
}
