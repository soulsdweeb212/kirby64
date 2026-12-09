#include "common.h"

typedef struct 
{
  u8 pad[0xC];
  s32 fC;
} Frame;
typedef struct 
{
  Frame *p;
  s32 cnt;
  s32 f8;
} T12;
typedef struct 
{
  u8 pad[0x10];
  void *f10;
  u8 pad2[0xC0];
  s16 d4;
  s16 d6;
  s16 d8;
  u16 dA;
} G;
extern G D_8012E7C0;
extern s32 *D_8004A7C4;
extern s32 D_800BE4EC;
extern u8 D_800D7010[];
extern u8 D_800D7058[];
extern u8 D_800D7B98[];
extern s32 D_800E7CE0[];
extern T12 D_80128370[];
extern T12 D_801283E8[];
extern void func_800A5404(void *, void *);
extern void func_800A5468(void *, void *);
extern void func_800A7BF4(void *, void *);
extern void func_800F90C0(s32, void *);
void func_80120E74(s32 arg0)
{
  s32 v;
  Frame *p;
  func_800F90C0(*D_8004A7C4, D_800D7058);
  func_800A7BF4(D_800D7B98, D_800D7058);
  if (D_8012E7C0.d6 == (-1))
  {
    if (D_8012E7C0.d4 != 0)
    {
      D_8012E7C0.d6 = -2;
    }
    else
    {
      ;
      if (D_800E7CE0[*D_8004A7C4] == 0)
      {
        if (D_8012E7C0.f10 == NULL)
        {
          func_800F90C0((*D_8004A7C4) & 0xFFFFFFFFu, D_800D7010);
        }
        else
        {
          func_800A5404(D_800D7010, D_8012E7C0.f10);
        }
      }
      else
      {
        if (D_800BE4EC & 2)
        {
          v = 0;
        }
        else
        {
          v = 1;
        }
        func_800A5468(D_800D7010, &D_80128370[v]);
      }
      return;
    }
  }
  if (D_8012E7C0.d6 == (-2))
  {
    D_8012E7C0.dA = 0xFFFF;
    D_800E7CE0[*D_8004A7C4] = 0;
    D_8012E7C0.d8 = 1;
    D_8012E7C0.d6 = D_801283E8[D_8012E7C0.d4].f8;
  }
  else
    if ((D_8012E7C0.d6--) == 0)
  {
    D_8012E7C0.d4 = 0;
    D_8012E7C0.d6 = -1;
    return;
  }
  if (D_801283E8[D_8012E7C0.d4].cnt == (-1))
  {
    func_800F90C0(*D_8004A7C4, D_800D7010);
    return;
  }
  p = D_801283E8[D_8012E7C0.d4].p;
  D_8012E7C0.d8--;
  if (D_8012E7C0.d8 == 0)
  {
    D_8012E7C0.dA++;
    if (D_8012E7C0.dA == D_801283E8[D_8012E7C0.d4].cnt)
    {
      D_8012E7C0.dA = 0;
    }
    D_8012E7C0.d8 = p[D_8012E7C0.dA].fC;
  }
  func_800A5404(D_800D7010, &p[D_8012E7C0.dA]);
}
