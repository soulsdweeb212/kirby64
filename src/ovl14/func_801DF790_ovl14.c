#include "common.h"

typedef struct { char p[0x8C]; void *f8C; } E;
typedef struct {
  s32 p0; s32 p4; s32 p8; s32 pC; s32 f10; s32 p14; s32 f18; char p1c[0x14];
  s32 f30; s32 f34; char p38[0x10]; s32 f48; s32 f4C; char p50[8]; s32 f58;
} A;
extern s32 *D_8004A7C4;
extern s32 D_800D7098;
extern s32 D_800DDC50[];
extern A *D_800DFBD0[];
extern s32 D_800E0D50[];
extern E *D_800E1B50[];
extern f32 D_800E3050[];
extern s32 D_800E83E0[], D_800E9C60[];
extern s32 D_800EA1A0[];
extern f32 D_800EA6E0[];
extern char D_801D906C[], D_801D90D8[], D_801D9120[], D_801D92AC[];
extern void func_801E1E88_ovl14();
extern void func_801E19D0_ovl14(s32, s32, s32);
extern void func_801E1868_ovl14(s32, s32, s32);
extern void func_801DF410_ovl14(s32);
extern void func_801E1C20_ovl14(s32);

void func_801DF790_ovl14(s32 arg0) {
    D_800EA6E0[D_800E0D50[*D_8004A7C4]] = D_800E3050[*D_8004A7C4];
    func_801E1E88_ovl14();
    D_800E1B50[*D_8004A7C4]->f8C = D_801D92AC;
    func_801E19D0_ovl14(D_800DFBD0[*D_8004A7C4]->f10, D_800DFBD0[*D_8004A7C4]->f58, 0);
    D_800E1B50[*D_8004A7C4]->f8C = D_801D906C;
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_801E19D0_ovl14(D_800DFBD0[*D_8004A7C4]->f30, D_800DFBD0[*D_8004A7C4]->f34, 0);
    } else {
        func_801E19D0_ovl14(D_800DFBD0[*D_8004A7C4]->f48, D_800DFBD0[*D_8004A7C4]->f4C, 0);
    }
    do { if (D_800D7098 != 0) { D_800E1B50[*D_8004A7C4]->f8C = D_801D9120; } else if (D_800EA1A0[*D_8004A7C4] != 0) { D_800E1B50[*D_8004A7C4]->f8C = D_801D9120; } else { D_800E1B50[*D_8004A7C4]->f8C = D_801D90D8; } } while (0);
    func_801E1868_ovl14(D_800DFBD0[*D_8004A7C4]->f18, 0, 0);
    if ((D_800E83E0[*D_8004A7C4] == 1) && (D_800DDC50[*D_8004A7C4] != 0x10)) {
        func_801DF410_ovl14(arg0);
    }
    func_801E1C20_ovl14(arg0);
}
