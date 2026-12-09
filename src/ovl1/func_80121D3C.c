#include "common.h"

typedef struct 
{
  u8 pad[4];
  f32 x;
  f32 y;
  f32 z;
} Pos;
typedef struct 
{
  u8 pad[0x4C];
  Pos *pos;
} Obj;
typedef struct 
{
  u8 pad0[9];
  u8 flags;
  u8 pad1[0x54 - 0xA];
  s32 unk54;
  u8 pad2[0x68 - 0x58];
  s16 unk68;
  s16 unk6A;
  Obj *obj;
} S7C0;
extern S7C0 D_8012E7C0;
extern s32 *D_8004A7C4;
extern s32 D_800D6B44;
extern s32 D_800D6B54;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
void func_800A22D4(Obj *);
void func_800A75B0(s32, s32);
Obj *func_800A8234(s32, s32, s32);
void func_800BB468(s32, s32);
void func_80121D3C(void)
{
  Obj *new_var;
  Obj *obj;
  if (D_8012E7C0.flags & 1)
  {
    if (D_8012E7C0.unk6A != 0)
    {
      D_8012E7C0.unk6A--;
      if (D_8012E7C0.unk6A == 0)
      {
        D_8012E7C0.unk68 = 0;
        D_8012E7C0.flags &= ~1;
        func_800A22D4(D_8012E7C0.obj);
        if ((D_8012E7C0.unk54 != ((s32) 0x80000000)) && (D_800D6B54 == 0))
        {
          func_800A75B0(0, D_8012E7C0.unk54);
          D_8012E7C0.unk54 = 0x80000000;
        }
      }
      else
      {
        D_8012E7C0.unk68 = 2;
        new_var = D_8012E7C0.obj;
        obj = new_var;
        obj->pos->x = D_800E25D0[*D_8004A7C4];
        obj->pos->y = D_800E2790[*D_8004A7C4] + 20.0f;
        obj->pos->z = D_800E2950[*D_8004A7C4];
      }
    }
    else
    {
      D_8012E7C0.unk68 = 2;
      D_8012E7C0.unk6A = 600;
      D_8012E7C0.unk54 = D_800D6B44;
      func_800BB468(4, 0x28);
      func_800A75B0(0, 0x1F);
      obj = (D_8012E7C0.obj = func_800A8234(1, 1, 7));
      obj->pos->x = D_800E25D0[*D_8004A7C4];
      obj->pos->y = D_800E2790[*D_8004A7C4] + 20.0f;
      obj->pos->z = D_800E2950[*D_8004A7C4];
    }
  }
}
