#include "common.h"

typedef struct 
{
  u8 pad0[0x8C];
  void *unk8C;
  u8 pad90[8];
  void *unk98;
} Obj801DCFC4;
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern Obj801DCFC4 *D_800E1B50[];
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
extern s32 D_800E98E0[];
extern u8 D_801F3A18[];
extern u8 D_801F4094[];
extern f32 D_801F49A0;

void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
s32 func_8019A900(s32 *);
f32 func_8019B608(s32);
void func_801DCFC4(s32 arg0)
{
  s32 v;
  s32 sp68;
  f32 f;
  s32 **new_var;
  f32 a;
  s32 i;
  func_800AECC0(D_800D6B10);
  func_800AED20(D_800D6B10);
  D_800DDFD0[*D_8004A7C4] = 3;
  D_800E1B50[*D_8004A7C4]->unk8C = D_801F3A18;
  D_800E1B50[*D_8004A7C4]->unk98 = D_801F4094;
  func_800B33F4();
  func_800A9EA4(0x102E1);
  func_800A9EA4(0x102E0);
  func_800AF27C();
  if (func_8019A900(&sp68) != 0)
  {
    f = sp68;
  }
  else
  {
    f = func_8019B608(0);
  }
  if (f != D_800E6A10[*D_8004A7C4])
  {
    D_800E9020[*D_8004A7C4] = 0.0f;
    a = D_801F49A0;
    f = (-0.31415927f);
    goto dummy_label_870151;
    dummy_label_870151:
    ;

    ;
    for (i = 0; i < 5; i++)
    {
      D_800E9020[*D_8004A7C4] += (D_800E6A10[*D_8004A7C4] == 1) ? (f) : (a);
      func_8000B6BC(1);
    }

    D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    D_800E9020[*D_8004A7C4] = -D_800E9020[*D_8004A7C4];
    do
    {
      D_800E9020[*D_8004A7C4] += (D_800E6A10[*(*(new_var = &D_8004A7C4))] == 1) ? (a) : (f);
      func_8000B6BC(1);
      i--;
    }
    while (i != 0);
    D_800E9020[*D_8004A7C4] = 0.0f;
    func_800AF27C();
  }
  v = func_80018A44(3);
  while (v == D_800E98E0[*D_8004A7C4])
  {
    v = func_80018A44(3);
  }

  D_800E98E0[*D_8004A7C4] = v;
  if (v != 0)
  {
    D_800DDC50[*D_8004A7C4] = 4;
  }
  else
  {
    D_800DDC50[*D_8004A7C4] = 3;
  }
}

