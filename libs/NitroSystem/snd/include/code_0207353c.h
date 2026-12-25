#pragma once

#include "thread_creation_and_scheduling.h"
#include "linked_list_add_remove_and_walk.h"
#include "sound_archive_stream_player.h"

extern NNSFndList sStrmCommandList;
extern OSMutex sStrmMutex;

void func_020735dc(NNSSndStrmPlayer *a0);
void func_0207353c(NNSSndStrmPlayer *a0);
