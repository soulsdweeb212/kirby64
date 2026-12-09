#include "common.h"

typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} Vec;
typedef struct 
{
  u8 pad[0x38];
  f32 f38;
} In;
typedef struct 
{
  u8 pad0[4];
  In *p4;
  u8 pad8[0xC];
  s32 f14;
} Ob;
typedef struct 
{
  u8 pad[0x3A];
  s8 b3A;
  u8 pad3B[5];
  u8 b40;
  u8 pad41[0x4B];
  s32 f8C;
  u8 pad90[4];
  s32 f94;
} Ent;
extern s32 *D_8004A7C4;
extern Ob *D_800DFBD0[];
extern s32 D_800E0D50[];
extern s32 D_800E83E0[];
extern s32 D_800E98E0[];
extern s32 D_800D70D0;
extern Ent *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800DE510[];
extern s32 D_801DA43C;
extern void func_801A3E80(void);
extern void func_800B2340(Vec *, s32, s32);
extern s32 func_801A0244(s8);
extern void func_801EF1A4_ovl15(s32);
extern volatile unsigned int func_801A03B4(void);
extern void func_801EF3B0_ovl15(s32, s32);
extern void func_800A7678(s32);
extern void func_800B1EC8(s32, void *);
void func_801ED07C_ovl15(s32 arg0)
{
  Vec sp30;
  Ent *s1 = D_800E1B50[*D_8004A7C4];
  if (&sp30)
  {
  }
  D_800DFBD0[*D_8004A7C4]->p4->f38 = D_800DFBD0[D_800E0D50[*D_8004A7C4]]->p4->f38;
  func_800B2340(&sp30, D_800DFBD0[D_800E0D50[*D_8004A7C4]]->f14, D_800E0D50[*D_8004A7C4]);
  D_800E25D0[*D_8004A7C4] = sp30.x;
  D_800E2790[*D_8004A7C4] = sp30.y;
  D_800E2950[*D_8004A7C4] = sp30.z;
  if (D_800E98E0[*D_8004A7C4] != 0)
  {
    func_801EF1A4_ovl15(0xA);
    D_800E1B50[*D_8004A7C4]->f8C = (s32) (&D_801DA43C);
    func_801A03B4();
    if (D_800E83E0[*D_8004A7C4] != 0)
    {
      D_800D70D0 = 1;
    }
    if ((D_800E83E0[*D_8004A7C4] == 1) && (s1->b3A != (-1)))
    {
      s32 r = func_801A0244(s1->b3A);
      if ((-1) != r)
      {
        func_801EF3B0_ovl15(r, s1->b3A);
        D_800E83E0[*D_8004A7C4] = 0x12;
        func_800A7678(0xF4);
        s1->f94 = 0;
        s1->b40 = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
      }
    }
  }
}
