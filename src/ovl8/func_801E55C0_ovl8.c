#include "common.h"
/* permute.py: 0 words differ (started at 19) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
s32 func_80110150(void *);
void func_80111550(s32);
s32 func_80111C88(void *, s32);
void func_80111ECC(s32);
s32 func_801E55C0_ovl8(s32 arg0, void *arg1)
{
  int new_var5;
  u8 *sp18;
  int new_var4;
  unsigned int new_var2;
  s32 temp_a2;
  s32 *new_var;
  s32 temp_v0;
  u8 *new_var3;
  u8 *temp_v1;
  new_var5 = *D_8004A7C4;
  temp_a2 = new_var5;
  dummy_label_718767:
  ;

  ;
  ;
  ;
  ;
  new_var4 = 0x88;
  temp_v1 = (sp18 = D_800E1B50[temp_a2]);
  new_var2 = *((s32 *) (((u8 *) temp_v1) + new_var4));
  if (new_var2 == 0)
  {
    if (1)
    {
    }
    do
    {
      return 0;
    }
    while (0);
    new_var = D_8004A7C4;
  }
  func_80111550(temp_a2);
  temp_v0 = func_80111C88(*((void **) (new_var3 = ((u8 *) temp_v1) + 0x8C)), *D_8004A7C4);
  if (0 != temp_v0)
  {
    if (arg0 != 0)
    {
      *((s32 *) (((u8 *) (*((void **) (((u8 *) temp_v0) + 0x24)))) + 8)) = arg0;
    }
    func_80111ECC(temp_v0);
  }
  temp_a2 = *new_var;
  return func_80110150(arg1);
}

