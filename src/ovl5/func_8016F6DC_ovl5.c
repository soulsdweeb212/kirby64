#include "common.h"
/* permute.py: 0 words differ (started at 44) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 D_8012E7C0[];
extern s32 D_8012E7F0;
void func_800AFA14(void);
void func_8011CF58(void);
void func_80122B40(void);
void func_801230E8(s32, s32, s32);
void func_8016F6DC_ovl5(s32 arg0)
{
  u8 *var_v1;
  D_8012E7F0 = 0;
  func_8011CF58();
  D_800DDFD0[*D_8004A7C4] = 6;
  func_80122B40();
  var_v1 = D_8012E7C0;
  var_v1 = (u8 *) (((u8 *) D_8012E7C0) + 4);
  switch (*var_v1)
  {
    case 0:
      func_801230E8(0x200B5, 0x200B6, 1);
      block_7:
    var_v1 = D_8012E7C0;

      break;

    case 1:
      func_801230E8(0x20171, 0x20172, 1);
      goto block_7;

    case 2:
      if (((!D_8012E7C0) && (!D_8012E7C0)) && (!D_8012E7C0))
    {
    }
      ;
      ;
      func_801230E8(0x200CB, 0x200CC, 1);
      goto block_7;

  }

  *((s32 *) (((u8 *) D_8012E7C0) + 0x30)) = (s32) ((*((s32 *) (((u8 *) D_8012E7C0) + 0x30))) + 1);
  func_800AFA14();
}

