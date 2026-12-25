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
void PlayDsPointBg1Sound(void);
void PlayDsPointBg2Sound(void);
void PlayDsPointBg3Sound(void);
void PlayDsPointBg3Music(void);
void PlayDsRoundMusic(void);
BOOL PlayDsFreeRoundEndMusic(void);
void PlayDsJudgeRow0Music(void);
void PlayDsJudgeRow1Music(void);
void PlayDsJudgeRow2Music(void);
void PlayDsJudgeScoreSound(s32 score);
void PlayDsFreeTimeUpMusic(void);
void PlayDsHoldStartSound(void);
void PlayScriptNextSound(void);
void PlayShowerModeSound(void);
void PlayShowerDonePulseSound(void);
void PlayMapEnterSound(void);
void PlayDogSelectEnterSound(void);
void ReportKeepPress(struct KeepState *keep);
void UpdateKeepBackButton(struct KeepState *keep);
