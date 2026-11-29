#include "common.h"

typedef struct O
{
  u8 pad[0x54];
  u8 u54;
} O;
typedef struct R
{
  u8 b[0x31];
} R;
extern u8 D_800D4D8C;
extern u8 D_800D4D8D[];
extern R D_800D4DC0[];
extern O **D_800DFBD0[];
extern s32 D_801290D0;
s32 func_800AB490(u32 arg0)
{
  u8 *p;
  s32 v1;
  s32 v0 = 1;
  u8 a1;
  if (D_800D4D8C == 0xFF)
  {
    v1 = p[0];
 a1 = v1; } else if (D_800D4DC0[arg0].b[0] != 0) { if (D_800DFBD0[D_801290D0][D_800D4D8C]->u54 == 0) { v0 = 2; } } else if (D_800DFBD0[D_801290D0][D_800D4D8C]->u54 != 0) { v0 = 2;
  }
  p = D_800D4D8D;
  v1 = 1;
  do
  {
    a1 = p[0];
    if (a1 != 0xFF)
    {
      if (D_800D4DC0[arg0].b[v1] != 0)
      {
        if (D_800DFBD0[D_801290D0][a1]->u54 == 0)
        {
          v0++;
        }
      }
      else
        if (D_800DFBD0[D_801290D0][a1]->u54 != 0)
      {
        v0++;
      }
    }
    a1 = p[1];
    if (a1 != 0xFF)
    {
      if (D_800D4DC0[arg0].b[v1 + 1] != 0)
      {
        if (D_800DFBD0[D_801290D0][a1]->u54 == 0)
        {
          v0++;
        }
      }
      else
        if (D_800DFBD0[D_801290D0][a1]->u54 != 0)
      {
        v0++;
      }
    }
    v1 += 2;
    p += 2;
  }
  while (v1 != 0x31);
  if (v0 == 0x31)
  {
    return 1;
  }
  return 0;
}
