#include "common.h"

typedef struct 
{
  s32 id;
} Obj;
typedef struct 
{
  u8 pad[0x30];
  f32 f30;
} Unk4;
typedef struct 
{
  s32 f0;
  Unk4 *f4;
} UnkFBD0;
f32 func_8001870C(f32, f32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800B33F4(void);
void func_800B7560(void);
void func_8019BB58(void);
void func_8019D958(u16);
extern Obj *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern UnkFBD0 *D_800DFBD0[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern f32 D_800E9020[];
extern s32 D_800E98E0[];
void func_801DE670_ovl15(s32 arg0)
{
  Obj *p;
  func_8019BB58();
  p = D_8004A7C4;
  D_800DEF90[D_8004A7C4->id] = func_800B7560;
  D_800DDFD0[D_8004A7C4->id] = 0x1B;
  D_800E6A10[D_8004A7C4->id] = 1.0f;
  D_800E9020[D_8004A7C4->id] = 0.0f;
  D_800E17D0[D_8004A7C4->id] = D_800E9020[D_8004A7C4->id];
  if (D_800E98E0[D_8004A7C4->id] <= 0)
  {
    D_800E98E0[D_8004A7C4->id] = 0;
  }
  if (D_800E98E0[D_8004A7C4->id] >= 0x70)
  {
    D_800E98E0[D_8004A7C4->id] = 0;
  }
  D_800E8920[D_8004A7C4->id] = 0;
  func_800B33F4();
  func_800A9864(0x100EA, 0x23, 0x10);
  D_800DFBD0[D_8004A7C4->id]->f4->f30 = func_8001870C(D_800E2790[D_8004A7C4->id] - D_800E2790[D_800E98E0[D_8004A7C4->id]], D_800E25D0[D_8004A7C4->id] - D_800E25D0[D_800E98E0[D_8004A7C4->id]]);
  func_800AA018(0x10677);
  func_800AA154(0x10676);
  func_8019D958(D_8004A7C4->id);
}
