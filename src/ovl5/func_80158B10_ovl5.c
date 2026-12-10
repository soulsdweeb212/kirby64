#include "common.h"
/* permute.py: 0 words differ (started at 12) */

extern s32 *D_8004A7C4;
extern u16 D_800D6FB2;
extern s32 D_800DE510[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern f32 D_800E6A10[];
extern f32 D_800EA6E0[];
extern u8 D_8012E7C0[];
extern s32 D_8012E944;
void func_800B1EC8(s32, void *);
void func_800FF200(s32);
void func_8022785C(s32 arg0);
void func_80158B10_ovl5(s32 arg0)
{
  if ((D_800E6A10[*D_8004A7C4] == (-1.0f)) && (!((*((s32 *) (((u8 *) D_8012E7C0) + 0x34))) & 1)))
  {
    *((s32 *) (((u8 *) D_8012E7C0) + 0x34)) = (s32) ((*((s32 *) (((u8 *) D_8012E7C0) + 0x34))) | 1);
  }
  switch (*((s32 *) (((u8 *) D_8012E7C0) + 0x44)))
  {
    case 0:
      *((f32 *) (((u8 *) D_8012E7C0) + 0x144)) = (f32) D_800E25D0[*D_8004A7C4];
      *((f32 *) (((u8 *) D_8012E7C0) + 0x148)) = (f32) D_800EA6E0[*D_8004A7C4];
      *((f32 *) (((u8 *) D_8012E7C0) + 0x14C)) = (f32) D_800E2950[*D_8004A7C4];
      func_800FF200(D_8012E944);
      return;

    case 2:
      *(((u8 *) D_8012E7C0) + 0x17) = 1;
      *((s8 *) (((u8 *) D_8012E7C0) + 0xC)) = 0;
      *((s32 *) (((u8 *) D_8012E7C0) + 0)) = -1;
      D_800D6FB2 = 1;
      *((s32 *) (((u8 *) D_8012E7C0) + 0x44)) = -1;
      func_800B1EC8(D_800DE510[*D_8004A7C4], func_8022785C);

    case 1:
      return;

  }

}

