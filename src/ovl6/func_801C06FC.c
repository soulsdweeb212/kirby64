#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern u16 D_800E77A0[];
void *func_8000BE90(void *);
extern volatile unsigned char D_801CD914;
void func_801C06FC(void)
{
  s32 temp_v0;
  void *temp_s0;
  void *temp_v0_2;
  void *var_s1;
  void *var_v0;
  temp_v0 = *D_8004A7C4;
  var_s1 = *((void **) (((u8 *) D_800DE350[temp_v0]) + 0x3C));
  temp_s0 = ((D_800E77A0[temp_v0] * 4) - 4) + (&D_801CD914);
  if (var_s1 != NULL)
  {
    do
    {
      var_v0 = *((void **) (((u8 *) var_s1) + 0x80));
      if (var_v0 != NULL)
      {
        do
        {
          *((u8 *) (((u8 *) var_v0) + 0x58)) = (u8) (*((u8 *) (((u8 *) temp_s0) + 0)));
          *((u8 *) (((u8 *) var_v0) + 0x59)) = (u8) (*((u8 *) (((u8 *) temp_s0) + 1)));
          *((u8 *) (((u8 *) var_v0) + 0x5A)) = (u8) (*((u8 *) (((u8 *) temp_s0) + 2)));
          var_v0 = *((void **) (((u8 *) var_v0) + 0));
        }
        while (var_v0 != NULL);
      }
      temp_v0_2 = func_8000BE90(var_s1);
      var_s1 = temp_v0_2;
    }
    while (temp_v0_2 != NULL);
  }
}

