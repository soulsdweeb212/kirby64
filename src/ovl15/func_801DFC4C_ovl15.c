#include "common.h"

extern s32 *D_8004A7C4;
typedef struct { char p[0x8]; s32 unk8; s32 unkC; s32 unk10; char p2[0x8]; s32 unk1C; } S7098;
extern S7098 D_800D7098;
extern s32 D_800DDC50[], D_800E8920[];
extern void *D_800DEF90[];
typedef struct { char p[0x98]; void *f98; } O;
extern O *D_800E1B50[];
extern s32 D_801DAEF4;
extern s32 D_801EF864[];
void func_800B7560(void);
void func_800B33F4(void);
s32 func_80018A44(s32);

void func_801DFC4C_ovl15(s32 arg0) {
    s32 v;
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    D_800E1B50[*D_8004A7C4]->f98 = &D_801DAEF4;
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4();
    D_800D7098.unk10 = 1;
    v = func_80018A44(3);
    while (v == D_800D7098.unk1C) {
        v = func_80018A44(3);
    }
    D_800D7098.unk1C = v;
    D_800D7098.unk8 = v;
    D_800DDC50[*D_8004A7C4] = D_801EF864[D_800D7098.unk8];
}
