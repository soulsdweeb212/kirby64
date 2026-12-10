#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern s32 D_800E83E0[];
extern s32 D_800E9AA0[];
void func_8019F3B0(void);
void func_8019F9D0(s32 arg0);
s32 func_801A0D74(s32);
extern s32 D_801C8880;
extern s32 D_801C88C8;
void func_801E87C0_ovl8(s32 arg0)
{
  s32 temp_v0;
  func_801A0D74(arg0);
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8880;
  func_8019F3B0();
  temp_v0 = *D_8004A7C4;
  if ((D_800E83E0[*D_8004A7C4] == 0) && (D_800E9AA0[*D_8004A7C4] != 0))
  {
    *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C88C8;
 goto dummy_label_192567; dummy_label_192567: ;
    func_8019F9D0(0);
  }
}
