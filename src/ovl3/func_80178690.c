#include "common.h"

typedef struct 
{
  s32 a;
  s32 b;
} Pair;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3f;
typedef struct 
{
  char pad[0x40];
  f32 f40;
} Obj;
extern s32 *D_8004A7C4;
extern s32 D_800D7184[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_801887A0[];
extern s32 D_801887B0[];
extern Vec3f D_801887C0[];
extern Pair D_801887F0[];
extern Pair D_80188810[];
extern f32 D_8018DCE0;
extern s32 D_8018ECE8[];
extern void func_8000B6BC(s32);
extern void func_8000C0AC(Obj *);
extern void func_8000E324(Obj *);
extern unsigned short func_800A9864(s32, s32, s32);
extern void func_800A9F98(s32, f32);
extern void func_800AA018(s32);
extern s32 func_800AEC08(s32, s32, s32);
extern void func_800AF27C(void);
extern void func_800AFA14(void);
void func_80178690(Obj *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 slot;
  D_8018ECE8[arg1] = *D_8004A7C4;
  func_800A9864(D_801887A0[arg2], 99999, 0x10);
  func_800A9F98(D_801887B0[arg2], arg3);
  if (arg3 == 0)
  {
    func_8000E324(arg0);
  }
  func_8000C0AC(arg0);
  if (arg2 == 1)
  {
    D_800E4550[*D_8004A7C4] = D_8018DCE0;
    D_800E4710[*D_8004A7C4] = D_8018DCE0;
    D_800E48D0[*D_8004A7C4] = D_8018DCE0;
  }
  D_800E25D0[*D_8004A7C4] = D_801887C0[arg1].x;
  D_800E2790[*D_8004A7C4] = D_801887C0[arg1].y;
  D_800E2950[*D_8004A7C4] = D_801887C0[arg1].z;
  func_800AA018(D_801887F0[arg2].a);
  if (D_801887F0[arg2].b != 0)
  {
    func_800AA018(D_801887F0[arg2].b);
  }
  if (D_800D7184[arg1 * 4] == 0)
  {
    while (arg0->f40 < 66.0f)
    {
      func_8000B6BC(1);
    }

    slot = func_800AEC08(0x10, 0, 0x70);
    D_800E98E0[slot] = 7;
    D_800E9AA0[slot] = arg1;
  }
  func_800AF27C();
  func_800AA018(D_80188810[arg2].a);
  if (D_80188810[arg2].b != 0)
  {
    func_800AA018(D_80188810[arg2].b);
  }
  func_800AFA14();
}

