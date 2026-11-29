#include "common.h"

extern s32 D_8003FB58;
extern struct 
{
  u8 pad[0x10];
  s16 v;
} *D_8003FB60;
s32 func_80035360();
void func_80035380(s32);
void func_8002E58C(void *);
s32 func_800370D0(s32, s32, s32, u8 *, s32);
void func_80037030(void);
typedef struct 
{
  u8 p0[4];
  s32 a;
  s32 b;
  u8 p1[0x59];
  u8 c;
} S35;
s32 func_80035CA0(S35 *arg0, u8 arg1)
{
  u8 buf[0x20];
  s32 new_var;
  s32 i;
  s32 r;
  for (i = 0; i < 0x20; i++)
  {
    buf[i] = arg1;
  }

  r = func_800370D0(arg0->a, arg0->b, 0x400, buf, 0);
  new_var = r;
  if (new_var == 0)
  {
    arg0->c = arg1;
  }
  return new_var;
}

extern u8 D_8009A2A0[];
typedef struct 
{
  s16 a;
  s8 b;
  s8 c;
} S36;
typedef struct 
{
  u8 p0;
  u8 p1;
  u8 p2;
  u8 p3;
  u8 p4;
  u8 p5;
} T6;
void func_800360B4(s32 arg0, S36 *arg1);
