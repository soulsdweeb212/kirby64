#include "common.h"
/* permute.py: 0 words differ (started at 5) */

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800DEDD0[];
extern void *D_800DEF90[];
extern u8 D_800E7730[];
extern s32 D_800E8E60[];
void func_800B1F68(s32, void *);
void func_800B6474(void);
void func_800B658C(s32 arg0);
void func_800B7790(void);
void func_800B78AC(void);
void func_8019F130(s32 arg0);
extern s32 func_800B175C;
void func_80198B98(void)
{
  s32 temp_v1;
  u8 temp_t6;
  temp_v1 = *D_8004A7C4;
  ;
  switch (D_800E7730[temp_v1])
  {
    case 1:

    case 2:
      if (D_800E8E60[temp_v1] == 0)
    {
      D_800DEF90[temp_v1] = func_800B6474;
    }
    else
    {
      D_800DEF90[temp_v1] = func_800B7790;
    }
      break;

    default:

    case 0:

    case 3:

    case 4:

    case 5:

    case 6:
      if (D_800E8E60[temp_v1] == 0)
    {
      D_800DEF90[temp_v1] = func_800B658C;
    }
    else
    {
      D_800DEF90[temp_v1] = func_800B78AC;
    }
      break;

  }

  D_800DEDD0[*D_8004A7C4] = (s32) func_8019F130;
  func_800B1F68(D_800DEC10[*D_8004A7C4], &func_800B175C);
}

