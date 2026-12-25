#pragma once

#include "types.h"

struct DogObject;
struct AgilityObstacle;
struct MapToolEntry;

extern struct AgilityObjects *gAgilityObjects;
extern char *data_ov006_02163fd4;

void NopUpdateAgilityObjects(void);
void func_ov006_021627a8(void);
void func_ov006_0216278c(struct DogObject *a0);
void func_ov006_02162744(struct AgilityObstacle *a0);
void func_ov006_02162718(struct AgilityObstacle *a0);
void func_ov006_021625d0(struct AgilityObstacle *a0, s32 *a1, struct MapToolEntry *a2);
