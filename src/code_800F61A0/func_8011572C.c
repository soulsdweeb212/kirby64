#include "common.h"

typedef struct { char p[3]; u8 f3; } U3;
typedef struct Arg { s32 idx; char p[0x44]; s32 f48; U3 *f4C; } Arg;
typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; char p14[6]; u16 f1A; } A;
typedef struct { s32 f0; s32 f4; s32 f8; } B;
extern Arg *D_8004A7C4;
extern Arg *D_800DE350[];
extern s32 D_800DEF90[];
extern u16 D_800E77A0[];
extern A D_80124E14[];
extern B D_80126CD0[];
extern void func_800A9864(s32, s32, s32);
extern void func_800A9F98(s32, f32);
extern void func_800AF980(s32);
void func_8011572C(Arg *arg0, u32 arg1)
{
  A *a;
  B *b;
  f32 f;
  U3 *u;
  a = &D_80124E14[D_800E77A0[arg0->idx]];
  arg0->f48 = 0;
  func_800AF980(0x17);
  func_800A9864(a->f4, 0x1869F, 0x10);
  f = arg1;
  func_800A9F98(a->f8, f);
  if (a->fC != 0) {
    func_800A9F98(a->fC, f);
  }
  D_800DEF90[D_8004A7C4->idx] = a->f10;
  if (a->f1A != 0) {
    u = arg0->f4C;
    b = &D_80126CD0[a->f1A];
    D_8004A7C4 = D_800DE350[u->f3];
    D_8004A7C4->f48 = 0;
    func_800A9F98(b->f4, f);
    if (b->f8 != 0) {
      func_800A9F98(b->f8, f);
    }
    D_8004A7C4 = arg0;
  }
}
