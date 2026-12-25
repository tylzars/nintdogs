#pragma once

#include "types.h"

struct KeepState;

void UpdateKeepBackButton(struct KeepState *keep);
void ReportKeepPress(struct KeepState *keep);
void PlayDogSelectEnterSound(void);
void PlayMapEnterSound(void);
void PlayShowerDonePulseSound(void);
void PlayShowerModeSound(void);
void PlayScriptNextSound(void);
void PlayDsHoldStartSound(void);
void PlayDsFreeTimeUpMusic(void);
void PlayDsJudgeScoreSound(s32 score);
void PlayDsJudgeRow2Music(void);
void PlayDsJudgeRow1Music(void);
void PlayDsJudgeRow0Music(void);
s32 PlayDsFreeRoundEndMusic(void);
void PlayDsRoundMusic(void);
void PlayDsPointBg3Music(void);
void PlayDsPointBg3Sound(void);
void PlayDsPointBg2Sound(void);
void PlayDsPointBg1Sound(void);
void PlayAgPointBg3Sound(void);
void PlayAgPointBg2Sound(void);
void PlayAgPointBg1Or4Sound(void);
void PlayKeepBlinkSound(void);
void PlayCompeSelectStartSound(void);
void PlayDogCameraClearSound(void);
void PlayDogCameraFollowSound(void);
void PlayHomeEnterSound(void);
void PlayHomeDogButtonSound(void);
void PlayKeepItemButtonSound(void);
void PlayHomeMenuButtonSound(void);
void PlayHomeSaveButtonSound(void);
void PlayKeepAltBackSound(void);
void PlayKeepBackSound(void);
void PlayDogSelectButtonSound(void);
void PlayItemGroupButtonSound(void);
void PlayMapButtonSound(void);
void PlayCompeSelectButtonSound(void);
void PlayMainMenuButtonSound(void);
void PlayPictoChatFoundSound(void);
void PlayKeyboardLayoutSound(void);
void PlayKeyboardRefusedSound(void);
void PlayKeyboardKeySound(void);
void PlayHomeResult1Sound(void);
void PlayKeyboardCancelSound(void);
void PlayKeyboardConfirmSound(void);
void PlayTimeUpSound(void);
void PlayCountdownEndSound(void);
void PlayCountdownSound(s32 secondsLeft);
void PlayTalkSound(s32 talkKind);
void PlayCommonSoundWrapper(s32 index);
