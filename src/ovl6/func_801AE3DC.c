#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern f32 D_800E6A10[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800B1900(u16);
void func_800B8550(void);
s32 func_801AE52C();
s32 func_801AE5D4();
extern f32 D_801CE1E4;
extern s32 func_801AE4E4;
void func_801AE3DC(s32 arg0)
{
  s32 temp_v0;
  s32 temp_v0_2;
  D_800DF150[*((s32 *) (((u8 *) D_8004A7C4) + 0))] = &func_801AE4E4;
  D_800DEF90[*((s32 *) (((u8 *) D_8004A7C4) + 0))] = func_800B8550;
  func_801AE52C();
  func_801AE5D4();
  temp_v0 = *((s32 *) (((u8 *) D_8004A7C4) + 0));
  D_800E41D0[*((s32 *) (((u8 *) D_8004A7C4) + 0))] = D_800E6A10[*((s32 *) (((u8 *) D_8004A7C4) + 0))] * D_801CE1E4;
  func_8000B6BC(0xC);
  temp_v0_2 = *((s32 *) (((u8 *) D_8004A7C4) + 0));
  func_800A7F74(3, 2, 0xEC, D_800E25D0[*((s32 *) (((u8 *) D_8004A7C4) + 0))], D_800E2790[temp_v0_2], D_800E2950[temp_v0_2]);
  func_800A7678(0x158);
  func_800B1900(*((u16 *) (((u8 *) D_8004A7C4) + 2)));
}

