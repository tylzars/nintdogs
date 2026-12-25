#pragma once

#include "types.h"

struct KeepState;

void PlayCommonSoundWrapper(s32 index);
void PlayTalkSound(s32 talkKind);
void PlayCountdownSound(s32 secondsLeft);
void PlayCountdownEndSound(void);
void PlayTimeUpSound(void);
void PlayKeyboardConfirmSound(void);
void PlayKeyboardCancelSound(void);
void PlayHomeResult1Sound(void);
void PlayKeyboardKeySound(void);
void PlayKeyboardRefusedSound(void);
void PlayKeyboardLayoutSound(void);
void PlayPictoChatFoundSound(void);
void PlayMainMenuButtonSound(void);
void PlayCompeSelectButtonSound(void);
void PlayMapButtonSound(void);
void PlayItemGroupButtonSound(void);
void PlayDogSelectButtonSound(void);
void PlayKeepBackSound(void);
void PlayKeepAltBackSound(void);
void PlayHomeSaveButtonSound(void);
void PlayHomeMenuButtonSound(void);
void PlayKeepItemButtonSound(void);
void PlayHomeDogButtonSound(void);
void PlayHomeEnterSound(void);
void PlayDogCameraFollowSound(void);
void PlayDogCameraClearSound(void);
void PlayCompeSelectStartSound(void);
void PlayKeepBlinkSound(void);
void PlayAgPointBg1Or4Sound(void);
void PlayAgPointBg2Sound(void);
void PlayAgPointBg3Sound(void);
void PlayDogShowPointBg1Sound(void);
void PlayDogShowPointBg2Sound(void);
void PlayDogShowPointBg3Sound(void);
void PlayDogShowPointBg3Music(void);
void PlayDogShowRoundMusic(void);
BOOL PlayDogShowFreeRoundEndMusic(void);
void PlayDogShowJudgeRow0Music(void);
void PlayDogShowJudgeRow1Music(void);
void PlayDogShowJudgeRow2Music(void);
void PlayDogShowJudgeScoreSound(s32 score);
void PlayDogShowFreeTimeUpMusic(void);
void PlayDogShowHoldStartSound(void);
void PlayScriptNextSound(void);
void PlayShowerModeSound(void);
void PlayShowerDonePulseSound(void);
void PlayMapEnterSound(void);
void PlayDogSelectEnterSound(void);
void ReportKeepPress(struct KeepState *keep);
void UpdateKeepBackButton(struct KeepState *keep);
