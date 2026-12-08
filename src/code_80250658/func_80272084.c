#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70A8;
extern s32 D_800DDC50[], D_800DDFD0[], D_800E8920[];
typedef struct { char p[0x8C]; void *f8c; } O;
extern O *D_800E1B50[];
extern void D_801D9948(void);
extern void D_801D9798(void);
void func_801DB400(void);
void func_801DC314(s32, s32, s32);
void func_801DF62C(void);

void func_80273A14(s32 a);

void func_80275324(s32 a);

void func_80272084(s32 a) {
    D_800DDFD0[*D_8004A7C4] = 0xF;
    D_800D70A8 = 0;
    D_800DDC50[*D_8004A7C4] = 0x21;
}

