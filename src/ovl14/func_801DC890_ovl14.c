#include "common.h"

typedef struct 
{
  u8 p0[4];
  f32 f4;
  f32 f8;
  f32 fC;
  f32 f10;
  f32 f14;
  f32 f18;
} Pos;
typedef struct 
{
  u8 p0[0x4C];
  Pos *f4C;
} Obj;
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
extern s32 D_800EA1A0[];
extern Obj *D_800EA360[];
void func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_8019F3B0(void);
void func_801DC890_ovl14(s32 arg0)
{
  Obj *o;
  Obj *new_var;
  if (D_800E98E0[*D_8004A7C4] == 1)
  {
    new_var = D_800EA360[*D_8004A7C4];
    o = new_var;
    if (o != NULL)
    {
      o->f4C->f4 = D_800E25D0[*D_8004A7C4];
      o->f4C->f8 = D_800E2790[*D_8004A7C4];
      o->f4C->fC = D_800E2950[*D_8004A7C4];
      o->f4C->f10 = D_800E4010[*D_8004A7C4];
      o->f4C->f14 = D_800E41D0[*D_8004A7C4];
      o->f4C->f18 = D_800E4390[*D_8004A7C4];
    }
    new_var = D_800EA360[*D_8004A7C4];
    if (!((D_800EA1A0[*D_8004A7C4]++) & 1))
    {
      func_800A7F74(6, 2, (D_800E6A10[*D_8004A7C4] == 1.0f) ? (3) : (8), D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
    }
    func_8019F3B0();
  }
}

