#include "common.h"

typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
  s32 m1[4][4];
  s32 m2[4][4];
  u8 b1[16];
  u8 b2[16];
  s32 m3[4][4];
} D;
typedef struct 
{
  s32 p0;
  s32 a;
  s32 p8;
  s32 b;
  s32 c;
  s32 p14;
  s32 m1[4][4];
  s32 m2[4][4];
  u8 b1[16];
  u8 b2[16];
  s32 m3[4][4];
  s16 st;
  char pad[0xE];
} S;
extern void func_80025B74(S *, s32);
extern void func_8002587C(S *, s16 *);
void func_80025C7C(s32 *arg0, D *arg1, u32 arg2)
{
  S s;
  s32 i;
  func_80025B74(&s, *arg0);
  do
  {
    arg1->a = s.a;
    arg1->b = s.b;
    arg1->c = s.c;
    for (i = 0; i < 4; i++)
    {
      arg1->m1[i][0] = s.m1[i][0];
      arg1->m2[i][0] = s.m2[i][0];
      arg1->b1[(i * 4) + 0] = s.b1[(i * 4) + 0];
      arg1->b2[(i * 4) + 0] = s.b2[(i * 4) + 0];
      arg1->m3[i][0] = s.m3[i][0];
      arg1->m1[i][1] = s.m1[i][1];
      arg1->m2[i][1] = s.m2[i][1];
      arg1->b1[(i * 4) + 1] = s.b1[(i * 4) + 1];
      arg1->b2[(i * 4) + 1] = s.b2[(i * 4) + 1];
      arg1->m3[i][1] = s.m3[i][1];
      arg1->m1[i][2] = s.m1[i][2];
      arg1->m2[i][2] = s.m2[i][2];
      arg1->b1[(i * 4) + 2] = s.b1[(i * 4) + 2];
      arg1->b2[(i * 4) + 2] = s.b2[(i * 4) + 2];
 do { arg1->m3[i][2] = s.m3[i][2]; arg1->m1[i][3] = s.m1[i][3]; arg1->m2[i][3] = s.m2[i][3]; arg1->b1[(i * 4) + 3] = s.b1[(i * 4) + 3]; arg1->b2[(i * 4) + 3] = s.b2[(i * 4) + 3]; arg1->m3[i][3] = s.m3[i][3]; } while (0);
    }

    func_8002587C(&s, &s.st);
  }
  while ((s.st != 4) && (s.b < arg2));
}
