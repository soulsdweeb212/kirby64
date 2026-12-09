#include "common.h"

typedef struct { f32 x, y, z; } V3;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern u8 D_800E7880[];
extern f32 D_800E41D0[];
extern char D_801E0B4C, D_801E0B00;
void func_800A447C(s32, s32, void *);
void func_800BB468(s32, s32);
void func_800AFA14();
void func_800A7678(s32);
void func_800A9EA4(s32);
void func_80019090(V3 *, s32, f32);
s32 D_801ACD90(s32, s32, V3 *);

void func_8023E8C8(s32 a);

void func_801DC1C4_ovl10(s32 a) {
    D_800DDFD0[*D_8004A7C4] = 4;
    func_800BB468(2, 0);
    D_800E7880[*D_8004A7C4] = 1;
    func_800A447C(D_800E7880[*D_8004A7C4], 4, &D_801E0B00);
    func_800AFA14();
}


