#include "common.h"

typedef struct 
{
  s32 a[4];
} Q;
extern s32 *D_8004A7C4;
extern s32 D_800D71BC;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern Q D_801888B0;
extern char D_80188A30[];
extern char D_80188AD0[];
extern char D_80188AF0[];
extern char D_80188B10[];
extern char D_80188B30[];
extern char func_800AD1A0[];
extern char func_800B1434[];
extern s32 D_8018ED04;
void func_8000A5FC(s32, void *, s32, s32, s32);
void func_8000B6BC(s32);
void func_800ACB7C(void *);
void func_800B1F68(s32, void *);
extern char *func_8015C740(s32, void *);

void pad_8017B35C(s32 *p) {
  p[0] = 0;
  p[1] = 0;
  p[2] = 0;
  p[3] = 0;
  p[4] = 0;
  p[5] = 0;
}

void func_8017B35C(s32 arg0)
{
  s32 s1;
  char *s0;
  Q sp48;
  void *sp44;
  char *v;
  sp48 = D_801888B0;
  s1 = D_8018ED04;
  D_800DEF90[*D_8004A7C4] = 0;
  func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
  func_8000A5FC(arg0, func_800AD1A0, 0x16, 0x80000000, 0x16);
  func_8015C740(arg0, D_80188A30);
  v = func_8015C740(arg0, D_80188A30);
  *((f32 *) (v + 0x20)) = 160.0f;
  *((f32 *) (v + 0x24)) = 10.0f;
  *((u16 *) (v + 0x5A)) |= 1;
  *((u16 *) (v + 0xBA)) |= 1;
  func_8015C740(arg0, D_80188AD0);
  switch (D_800D71BC)
  {
    case 0x1D:
      sp44 = D_80188AF0;
      break;

    case 0x1E:
      sp44 = D_80188B30;
      break;

    case 0x1F:
      sp44 = D_80188B10;
      break;

  }

  func_8015C740(arg0, sp44);
  s0 = func_8015C740(arg0, (void *) sp48.a[D_8018ED04]);
  while (1)
  {
    if (s1 != D_8018ED04)
    {
      s1 = D_8018ED04;
      func_800ACB7C(s0);
      s0 = func_8015C740(arg0, (void *) sp48.a[D_8018ED04]);
    }
    func_8000B6BC(1);
  }

}
