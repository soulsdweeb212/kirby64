#include "common.h"

typedef struct { u8 pad[0x8C]; void *unk8C; u8 pad90[8]; void *unk98; } O;
extern s32 *D_8004A7C4;
extern s32 D_800D7098[], D_800D70B4, D_800D70B8, D_800DDC50[], D_800DDFD0[], D_800E98E0[], D_800EBBE0[];
extern f32 D_800E17D0[], D_800E9020[], D_800E7B20[];
extern O *D_800E1B50[];
extern u8 D_801D9438[], D_801DAEF4[];
extern s32 func_8019E0A4(s32, s32);
extern s32 func_80018A44(s32);
extern void func_8000B6BC(s32);
extern void func_800BC1FC(s32);
void func_801DE8DC_ovl15(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    D_800E1B50[*D_8004A7C4]->unk8C = D_801D9438;
    D_800E1B50[*D_8004A7C4]->unk98 = D_801DAEF4;
    D_800EBBE0[*D_8004A7C4] = func_8019E0A4(5, 2);
    D_800E17D0[D_800EBBE0[*D_8004A7C4]] = D_800E17D0[*D_8004A7C4];
    D_800E9020[D_800EBBE0[*D_8004A7C4]] = D_800E9020[*D_8004A7C4];
    D_800E98E0[D_800EBBE0[*D_8004A7C4]] = 1;
    D_800D70B4 = func_80018A44(3);
    D_800D70B8 = func_80018A44(0x23);
    D_800D7098[9] = func_80018A44(2);
    D_800D7098[10] = 0;
    func_8000B6BC(0x1E);
    func_800BC1FC((s32)D_800E7B20[*D_8004A7C4]);
    D_800D7098[0] = 1;
    D_800DDC50[*D_8004A7C4] = 1;
}
