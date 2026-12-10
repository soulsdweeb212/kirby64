#include "common.h"
/* permute.py: 0 words differ (started at 7) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 *D_800DFBD0[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
void func_800B1EC8(s32, void *);
s32 func_801A0D74(s32);
extern char func_801DB2D8_ovl12[];
void func_801E3958_ovl12(s32);
void func_801E3A84_ovl12(s32, s32, s32);
void func_801DD3A8_ovl12(s32 arg0)
{
  s32 new_var;
  s32 *temp_v0;
  s32 temp_v1;
  D_800E8920[*D_8004A7C4] = 0;
  func_801A0D74(arg0);
  temp_v0 = D_800DFBD0[*D_8004A7C4];
  func_801E3A84_ovl12(*((s32 *) (((u8 *) temp_v0) + 0x5C)), *((s32 *) (((u8 *) temp_v0) + 0x10)), *((s32 *) (((u8 *) temp_v0) + 0x18)));
  new_var = *D_8004A7C4;
  temp_v1 = new_var;
  if (!D_8004A7C4)
  {
  }
  new_var = 7;
  if (D_800E83E0[temp_v1] == 1)
  {
    D_800DDC50[temp_v1] = new_var;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DB2D8_ovl12);
  }
  func_801E3958_ovl12(arg0);
}

