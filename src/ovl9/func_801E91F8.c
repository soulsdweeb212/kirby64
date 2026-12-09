#include "common.h"

typedef struct { u8 pad[0x98]; void *f98; } O;
extern s32 *D_8004A7C4;
extern O *D_800E1B50[];
extern void *D_800DF150[];
extern s32 D_800E0D50[], D_800EA520[], D_800E9C60[], D_800DDC50[], D_800EA1A0[];
extern f32 D_800E7B20[], D_800EB160[];
extern u8 D_801F35A8[], D_801F4124[], D_801F4588[];
extern void func_801E932C(void), func_801E91B0(void);
extern void func_80198880(void *);
extern void func_800A9760(s32);
extern void func_801A0D50(void *);
extern void func_800A447C(s32, s32, void *);
void func_801E91F8(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_801E932C;
    func_80198880(D_801F35A8);
    D_800EA520[*D_8004A7C4] = D_800E0D50[*D_8004A7C4];
    D_800E9C60[*D_8004A7C4] = 0;
    D_800EA1A0[*D_8004A7C4] = 0;
    D_800EB160[*D_8004A7C4] = D_800E7B20[*D_8004A7C4];
    D_800DDC50[*D_8004A7C4] = 0;
    func_800A9760(0x10062);
    o->f98 = D_801F4124;
    func_801A0D50(func_801E91B0);
    func_800A447C(D_800DDC50[*D_8004A7C4], 6, D_801F4588);
}
