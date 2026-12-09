#include "common.h"

/* identical to func_80261B70 (matched), with its names changed by decompdecomp */
typedef struct 
{
  char p[0x8C];
  void *f8C;
} E;
typedef struct 
{
  s32 p0;
  s32 p4;
  s32 p8;
  s32 pC;
  s32 *p10;
  s32 p14;
  s32 *p18;
  char p1c[0x3C];
  s32 f58;
} A;
extern s32 *D_8004A7C4;
extern s32 D_800D7098;
extern s32 D_800DDC50[];
extern A *D_800DFBD0[];
extern s32 D_800E0D50[];
extern E *D_800E1B50[];
extern f32 D_800E3050[];
extern s32 D_800E83E0[];
extern s32 D_800EA1A0[];
extern f32 D_800EA6E0[];
extern char D_801D90D8[];
extern char D_801D9120[];
extern char D_801D92AC[];
extern void func_801E1E88_ovl14();
extern void func_801E19D0_ovl14(s32 *, s32, s32);
extern void func_801E1868_ovl14(s32 *, s32, s32);
extern void func_801DF410_ovl14(s32);
extern void func_801E1C20_ovl14(s32);
void func_801DFF14_ovl14(s32 arg0)
{
  D_800EA6E0[D_800E0D50[*D_8004A7C4]] = D_800E3050[*D_8004A7C4];
  func_801E1E88_ovl14();
  D_800E1B50[*D_8004A7C4]->f8C = D_801D92AC;
  func_801E19D0_ovl14(D_800DFBD0[*D_8004A7C4]->p10, D_800DFBD0[*D_8004A7C4]->f58, 0);
 do { if (D_800D7098 != 0) { D_800E1B50[*D_8004A7C4]->f8C = D_801D9120; } else if (D_800EA1A0[*D_8004A7C4] != 0) { D_800E1B50[*D_8004A7C4]->f8C = D_801D9120; } else { D_800E1B50[*D_8004A7C4]->f8C = D_801D90D8; } } while (0);
  func_801E1868_ovl14(D_800DFBD0[*D_8004A7C4]->p18, 0, 0);
  if ((D_800E83E0[*D_8004A7C4] == 1) && (D_800DDC50[*D_8004A7C4] != 0x10))
  {
    func_801DF410_ovl14(arg0);
  }
  func_801E1C20_ovl14(arg0);
}
