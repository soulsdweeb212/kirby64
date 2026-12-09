#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70A8;
extern s32 D_800DDC50[], D_800DDFD0[], D_800E8920[];
typedef struct { char p[0x8C]; void *f8c; } O;
extern O *D_800E1B50[];
extern void D_801D9948(void);
extern void D_801D9798(void);
void func_801DB400_ovl15(void);
void func_801DC314_ovl15(s32, s32, s32);
void func_801DF62C_ovl15(void);

void func_80273A14(s32 a);

void func_80275324(s32 a);

void func_80272084(s32 a);

void func_801E34A0_ovl15(s32 a) {
    func_801DF62C_ovl15();
    D_800E8920[*D_8004A7C4] = 0;
    func_801DB400_ovl15();
    D_800E1B50[*D_8004A7C4]->f8c = D_801D9798;
    func_801DC314_ovl15(0, 0, 0);
}
