#include "common.h"

typedef struct 
{
  u8 pad[0xA];
  u16 unkA;
} ObjA;
void func_800A8D64(u32, s32);
ObjA *func_800A9250(u32, s32);
void func_800A9648(ObjA *);
void func_800A99E4(s32);
void func_800A9A2C(s32);
void func_800A9D64(s32);
void func_800AF9B8(u16, s32);
extern s32 *D_8004A7C4;
extern ObjA **D_800D00C4[];
extern u32 D_800D6E78[3];
extern ObjA *D_800DF4D0[];
extern u32 D_800E02D0[];
void func_800A9088(u32 id)
{
  s32 pad[5];
  ObjA **slot;
  ObjA *obj;
  s32 found;
  s32 i;
  s32 j;
  s32 k;
  s32 new_var;
  found = -1;
  for (i = 0; i < 3; i++)
  {
    if (id == D_800D6E78[i])
    {
      found = i;
    }
  }

  if (found != (-1))
  {
    new_var = (k = 2);
    for (j = (k = 2 & 0xFFFFFFFFu), new_var; j >= 0; j--)
    {
      if (found != j)
      {
        D_800D6E78[k] = D_800D6E78[j];
        k--;
        k = k;
        k++;
        k--;
      }
    }

    D_800D6E78[0] = id;
  }
  else
  {
    if (D_800D6E78[2] != 0)
    {
      func_800A8D64(D_800D6E78[2], 3);
    }
    for (i = 1; i >= 0; i--)
    {
      D_800D6E78[i + 1] = D_800D6E78[i];
    }

    D_800D6E78[0] = id;
  }
  slot = &D_800D00C4[id >> 16][id & 0xFFFF];
  D_800E02D0[*D_8004A7C4] = id;
  if ((*slot) != NULL)
  {
    obj = (D_800DF4D0[*D_8004A7C4] = *slot);
  }
  else
  {
    D_800DF4D0[*D_8004A7C4] = (obj = (*slot = func_800A9250(id, 3)));
    obj = obj;
  }
  func_800A9D64(*D_8004A7C4);
  func_800AF9B8(obj->unkA, 16);
  func_800A99E4(*D_8004A7C4);
  func_800A9A2C(*D_8004A7C4);
  func_800A9648(obj);
}

