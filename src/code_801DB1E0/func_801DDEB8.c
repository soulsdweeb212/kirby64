#include "common.h"

typedef struct 
{
  char p[4];
  f32 f4;
  f32 f8;
  f32 fC;
  f32 f10;
  f32 f14;
  f32 f18;
} F;
typedef struct 
{
  char p[0x4C];
  F *f4C;
} A;
typedef struct 
{
  char p[0x14];
  s32 f14;
} B;
typedef struct 
{
  char p[0x8C];
  void *f8c;
} O;
typedef struct 
{
  u8 a;
  u8 b;
  char pad[10];
  s32 fC;
  char tail[0xC];
} R;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern B *D_800DFBD0[];
extern O *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern s32 D_800E83E0[];
extern s32 D_800E9FE0[];
extern A *D_800EA360[];
extern s32 D_800EA520[];
extern s32 D_800EC120[];
extern s32 D_801F3A18[];
extern s32 D_801F3E2C[];
extern void func_800B1EC8(s32, void *);
extern void func_801A0D74(s32);
extern void func_801DBD38(void);
extern void func_801DD760(void);
extern volatile int func_801E28C8(s32);
extern s32 func_801E2C78(s32, void *);
extern void func_80169430(s32, s32, s32, s32);
void func_801DDEB8(s32 arg0)
{
  A *a;
  R r;
  s32 v;
  func_801DD760();
  a = D_800EA360[*D_8004A7C4];
  if (D_800EA360[*D_8004A7C4] != 0)
  {
    a->f4C->f4 = D_800E25D0[*D_8004A7C4];
    a->f4C->f8 = D_800E2790[*D_8004A7C4];
    a->f4C->fC = D_800E2950[*D_8004A7C4];
    a->f4C->f10 = D_800E4010[*D_8004A7C4];
    a->f4C->f14 = D_800E41D0[*D_8004A7C4];
    a->f4C->f18 = D_800E4390[*D_8004A7C4];
  }
  func_801A0D74(arg0);
  D_800E1B50[*D_8004A7C4]->f8c = D_801F3A18;
  func_801E28C8(0);
  if (D_800E83E0[*D_8004A7C4] == 0)
  {
    ;
    if ((D_800EA520[*D_8004A7C4] >= 0xB) && (D_800EA520[*D_8004A7C4] < 0xC8))
    {
      D_800E1B50[*D_8004A7C4]->f8c = D_801F3E2C;
      if (func_801E2C78(D_800DFBD0[*D_8004A7C4]->f14, &r) != 0)
      {
        func_80169430(r.fC, r.a, r.b, 1);
        D_800DDC50[*D_8004A7C4] = 6;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DBD38);
        D_800EC120[*D_8004A7C4] = 0;
 if (1) { } if (1) { } if (1) { }
        D_800E9FE0[*D_8004A7C4] = 0;
      }
    }
  }
  else
    if (D_800E83E0[*D_8004A7C4] == 1)
  {
    D_800DDC50[*D_8004A7C4] = 9;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DBD38);
  }
}
