#include "common.h"

#define AT(arr, T, off) (*(T *)((u8 *)(arr) + (off)))
typedef struct 
{
  char p[0x3C];
  u8 f3C;
  char q[0x5B];
  void *f98;
} O;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern O *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E4C50[];
extern f32 D_800E6A10[];
extern s32 D_800E9560[];
extern void D_801F4148(void);
extern f32 D_801F4BA0;
extern f32 D_801F4BA4;
extern f32 D_801F4BA8;
extern f32 D_801F4BAC;
extern void func_8000B6BC(s32);
extern void func_800AA018(s32);
extern void func_800B3520(void);
extern void func_800B79F4(void);
extern void func_80199F1C(s32);
extern void func_801EEFCC(void);
extern void func_8019BE9C(s32);
void func_801ECA34(s32 arg0)
{
  O *o;
  s32 v;
  s32 off;
  s32 n;
  f32 *new_var;
  f32 c1;
  f32 c2;
  off = (*D_8004A7C4) * 4;
  *((void **) (((u8 *) D_800DEF90) + off)) = func_800B79F4;
  o = *((O **) (((u8 *) D_800E1B50) + off));
  D_800DDFD0[*D_8004A7C4] = 2;
  c2 = D_801F4BA8;
  o->f98 = D_801F4148;
  func_800AA018(0x102B4);
  func_800AA018(0x102B5);
  func_800B3520();
  func_801EEFCC();
  off = (*D_8004A7C4) * 4;
  v = *((s32 *) (((u8 *) D_800DDC50) + off));
  if ((v == 8) || (v == 0xC))
  {
    new_var = D_800E6A10;
    if (((1.0f == (*((f32 *) (((u8 *) D_800E6A10) + off)))) && ((*((f32 *) (((u8 *) D_800E25D0) + off))) > 0.0f)) || (((-1.0f) == (*((f32 *) (((u8 *) new_var) + off)))) && ((*((f32 *) (((u8 *) D_800E25D0) + off))) < 0.0f)))
    {
      func_80199F1C(arg0);
    }
    if (o->f3C != 0)
    {
      do
      {
        func_8019BE9C(1);
        func_8000B6BC(1);
      }
      while (o->f3C != 0);
    }
  }
  off = (*D_8004A7C4) * 4;
  *((f32 *) (((u8 *) D_800E4C50) + off)) = (*((f32 *) (((u8 *) D_800E6A10) + off))) * D_801F4BA0;
  D_800E9560[*D_8004A7C4] = 1;
  off = (*D_8004A7C4) * 4;
  n = *((s32 *) (((u8 *) D_800E9560) + off));
  if (n < 5)
  {
    c1 = D_801F4BA4;
    c2 = D_801F4BA8;
    do
    {
      *((f32 *) (((u8 *) D_800E4C50) + off)) = (*((f32 *) (((u8 *) D_800E6A10) + off))) * (-(c2 - (c1 * ((f32) n))));
      func_8000B6BC(1);
      D_800E9560[*D_8004A7C4]++;
      off = (*D_8004A7C4) * 4;
      n = *((s32 *) (((u8 *) D_800E9560) + off));
    }
    while (n < 5);
  }
  *((f32 *) (((u8 *) D_800E4C50) + off)) = (*((f32 *) (((u8 *) D_800E6A10) + off))) * D_801F4BAC;
}
