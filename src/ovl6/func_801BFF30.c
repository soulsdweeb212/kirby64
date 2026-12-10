#include "common.h"
/* permute.py: 0 words differ (started at 24) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E9C60[];
s32 func_8000B6BC(s32);
s32 func_800A7678(s32, s32 **);
s32 func_800B3520();
s32 func_801C0610(s32);
extern s32 D_801CD0FC;
void func_801BFF30(s32 arg0)
{
  s32 temp_t6;
  s32 temp_v0;
  s32 new_var;
  temp_v0 = *D_8004A7C4;
  new_var = D_800E9C60[*D_8004A7C4];
  if (D_800E9C60)
  {
  }
  D_800DDFD0[temp_v0] = 2;
  *((s32 **) (((0, (u8 *) D_800E1B50[temp_v0])) + 0x98)) = &D_801CD0FC;
  D_800E8920[*D_8004A7C4] = 1;
  func_800A7678(0x119, &D_8004A7C4);
  func_800B3520();
  temp_t6 = new_var;
  switch (D_800E9C60[*D_8004A7C4])
  {
    case 0:

    case 1:
      do
    {
    }
    while (0);

    case 2:
      func_8000B6BC(0x3C);
      break;

    case 3:
      func_8000B6BC(0x32);
      break;

    case 4:
      func_8000B6BC(0x28);
      break;

    case 5:
      func_8000B6BC(0x1E);
      break;

    default:
      dummy_label_331000:
    ;

      ;
      ;
      ;
      func_8000B6BC(0x1E);
      break;

  }

  func_801C0610(arg0);
}

