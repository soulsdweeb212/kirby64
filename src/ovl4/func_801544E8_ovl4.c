#include "common.h"

typedef struct 
{
  u16 a;
  u8 b;
  u8 pad[5];
} Cmd;
extern Cmd *D_8015A560;
extern s32 **D_8015A564;
extern s32 D_8015A568;
extern Cmd *D_8015A7C0;
extern void (*D_80154DC0[])(void);
extern s32 func_80154284_ovl4(void);
extern void func_80154464_ovl4(void);
extern void func_800067B8(void);
void func_801544E8_ovl4(s32 arg0)
{
  if (D_8015A560->b == 0x22)
  {
    if ((*D_8015A564) == 0)
    {
      return;
    }
    if (func_80154284_ovl4() == 0)
    {
      return;
    }
    D_8015A564++;
    if ((*D_8015A564) != 0)
    {
      if ((!D_8015A560) && (!D_8015A560))
      {
      }
      func_80154464_ovl4();
    }
    else
    {
      func_800067B8();
      return;
    }
  }
  while (D_8015A568 == D_8015A560->a)
  {
    if (D_8015A560->b == 0x22)
    {
      return;
    }
    D_80154DC0[D_8015A560->b]();
    D_8015A560++;
    if ((((0, D_8015A560->b)) == 0x22) && (D_8015A7C0 != 0))
    {
      D_8015A560 = D_8015A7C0 + 1;
      D_8015A7C0 = 0;
    }
  }

  D_8015A568++;
}
