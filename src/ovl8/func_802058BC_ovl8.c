#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);
s32 func_8019B20C(void);
void func_8020554C_ovl8(s32 arg0);
void func_802058BC_ovl8(s32 arg0)
{
  int new_var;
  s32 sp18;
  sp18 = func_8019B20C();
  new_var = 1;
  if ((func_8019A9AC(960.0f, 320.0f) == 3) && (sp18 != new_var))
  {
    D_800DDC50[*D_8004A7C4] = new_var;
 goto dummy_label_866431; dummy_label_866431: ;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_8020554C_ovl8);
  }
}
