#include "common.h"
/* permute.py: 1 words differ (started at 15) */

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
void func_801AC840(void);
extern f32 D_801CE31C;
extern f32 D_801CE320;
void func_801B3C54(void)
{
  void *new_var2;
  f32 temp_fv0;
  f32 new_var;
  void *temp_v0;
  temp_v0 = *((void **) (((u8 *) (*((void **) (((u8 *) D_800DE350[*D_8004A7C4]) + 0x3C)))) + 0x10));
  new_var2 = temp_v0;
  new_var = D_801CE31C;
  if ((!D_800DE350) && (!D_800DE350))
  {
  }
  *((f32 *) (((u8 *) new_var2) + 0x30)) = (f32) ((*((f32 *) (((u8 *) temp_v0) + 0x30))) + D_801CE320);
  temp_v0 = *((void **) (((u8 *) (*((void **) (((u8 *) D_800DE350[*D_8004A7C4]) + 0x3C)))) + 0x10));
  temp_fv0 = *((f32 *) (((u8 *) temp_v0) + 0x30));
  if (new_var <= (*((f32 *) (((u8 *) temp_v0) + 0x30))))
  {
    *((f32 *) (((u8 *) temp_v0) + 0x30)) = (f32) (temp_fv0 - new_var);
    new_var = D_801CE31C;
  }
  if (1)
  {
    func_801AC840();
  }
}

