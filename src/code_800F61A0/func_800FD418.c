#include "common.h"

typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
} E;
typedef struct 
{
  u8 pad[0x3C];
  u8 *p;
} A;
extern s32 *D_8004A7C4;
extern s32 D_800DEF90[];
extern s32 D_800EC2E0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern E D_801245C4[];
extern E D_80124624;
void func_800B4D40();
void func_800B1900();
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AF27C();
void func_800FD418(A *arg0)
{
  E *e;
  s32 v;
  s32 a = *D_8004A7C4;
  s32 i = D_800EC2E0[a];
  if ((i >= 10) || ((e = &D_801245C4[i], v = e->a, v == 0)))
  {
    e = &D_801245C4[i];
    func_800B1900(a & 0xFFFF, a);
    v = e->a;
  }
  if (e == (&D_80124624))
  {
    D_800DEF90[*D_8004A7C4] = (s32) func_800B4D40;
  }
  func_800A9864(v & 0xFFFFFFFF, 0x1869F, 0x10);
  func_800AA018(e->b);
  func_800AA018(e->c);
  *((f32 *) (arg0->p + 0x1C)) = D_800E25D0[*D_8004A7C4];
  *((f32 *) (arg0->p + 0x20)) = D_800E2790[*D_8004A7C4];
  *((f32 *) (arg0->p + 0x24)) = D_800E2950[*D_8004A7C4];
  func_800AF27C();
  func_800B1900(((u16 *) D_8004A7C4)[1]);
}
