#include "common.h"

typedef struct 
{
  s32 f0;
  char p[0x48];
  u8 *a4c;
} A;
typedef struct 
{
  s32 f0;
  s32 f4;
  s32 f8;
  s32 fc;
  s32 f10;
  s32 f14;
  s32 f18;
} Ent;
extern s32 D_800DEF90[];
extern s32 *D_8004A7C4;
extern u16 D_800E77A0[];
extern Ent D_80124E14[];
extern f32 D_800E25D0[];
s32 func_8011E244();
void func_800AA018(s32);
void func_800B4924();
void func_80112B4C();
void func_80119320(A *a)
{
  u8 *p = a->a4c;
  if (func_8011E244() == (*p))
  {
    u8 *q = a->a4c;
    Ent *e = &D_80124E14[D_800E77A0[a->f0]];
    func_800AA018(e->f8);
    D_800DEF90[*D_8004A7C4] = (s32) func_800B4924;
    q[2] |= 1;
  }
}

void func_8011978C(s32 *a);
