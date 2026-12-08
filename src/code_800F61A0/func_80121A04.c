#include "common.h"

typedef struct 
{
  u8 pad[4];
  f32 x;
  f32 y;
  f32 z;
} SPos;
typedef struct 
{
  u8 pad[0x4C];
  SPos *pos;
} SObj;
typedef struct 
{
  u8 pad[0x44];
  s32 unk44;
} S44;
typedef struct
{
  s32 unk0;
  u8 pad[0xA0];
  f32 x;
  f32 y;
  f32 z;
} S860;
void func_800A22D4(SObj *);
SObj *func_800A8234(s32, s32, s32);
void func_801693C4(s32);
extern s32 *D_8004A7C4;
extern S44 *D_800DE350[];
extern f32 D_800E64D0[];
extern s32 D_800E8AE0[];
S860 D_8012E860;
extern s32 D_8012EADC;
extern SObj *D_8012EAE0;
void func_80121A04(void)
{
  if ((!(D_800E8AE0[*D_8004A7C4] & 4)) && (D_800E8AE0[*D_8004A7C4] != 0))
  {
    if (D_8012EADC == 0)
    {
      if (!(D_800DE350[*D_8004A7C4]->unk44 & 1))
      {
        func_801693C4(2);
      }
      D_8012EADC = 8;
    }
    else
    {
      D_8012EADC--;
    }
    if (D_800E64D0[*D_8004A7C4] != 0.0f)
    {
      if (D_8012EAE0 == NULL)
      {
        if (D_8012E860.unk0 != 0xF)
        {
          D_8012EAE0 = func_800A8234(5, 1, 0x2C);
        }
        else
        {
          D_8012EAE0 = func_800A8234(2, 1, 0xA);
        }
      }
    }
    else if (D_8012EAE0 != NULL)
    {
      func_800A22D4(D_8012EAE0);
      D_8012EAE0 = NULL;
    }
    if (D_8012EAE0 != NULL)
    {
      D_8012EAE0->pos->x = D_8012E860.x;
      D_8012EAE0->pos->y = D_8012E860.y;
      D_8012EAE0->pos->z = D_8012E860.z;
    }
  }
  else
  {
    D_8012EADC = 0;
    if (D_8012EAE0 != NULL)
    {
      func_800A22D4(D_8012EAE0);
      D_8012EAE0 = NULL;
    }
  }
}
