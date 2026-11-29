#include "common.h"

typedef struct { s32 f0, f4, f8, fc, f10, f14, f18; } Ent;
extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u32 D_800DD8D0[];
extern u16 D_800E77A0[];
extern Ent D_80124E14[];
extern f32 D_800E2790[];
extern f32 D_80128D5C;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} S_800D7098;
extern S_800D7098 D_800D7098;

void func_80112B4C();
void func_8011E504(void);
s32 func_8012122C();
void func_800AA018(s32);
void func_800FB914(s32);
void func_80117834(void);
void func_8000B6BC(s32);
void func_80008DA8(s32);

void func_8011ADFC(s32 *a) {
    func_80112B4C();
    if (D_800DD8D0[*a] & 0x40000000) {
        func_8011E504();
        D_800DEF90[*D_8004A7C4] = func_80112B4C;
    }
}

void func_8011AE6C(s32 *a) {
    if (func_8012122C() == 1) {
        func_800AA018((&D_80124E14[D_800E77A0[*a]])->f8);
        D_800DEF90[*D_8004A7C4] = func_8011ADFC;
    }
}

void func_8011B348(s32 *a) {
    func_80112B4C();
    if (D_800DD8D0[*a] & 0x40000000) {
        func_800FB914(0);
        D_800DEF90[*D_8004A7C4] = func_80112B4C;
    }
}

void func_801180B8(void) {
    func_80117834();
    while (D_800D7098.unkC == 0) {
        func_8000B6BC(1);
    }
    D_800E2790[*D_8004A7C4] = D_80128D5C;
    func_80008DA8(0);
}
