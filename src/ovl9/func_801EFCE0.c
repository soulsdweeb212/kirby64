#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[], D_800E8E60[], D_800E98E0[];
extern void *D_800DEF90[], *D_800DF150[];
extern f32 D_800E3050[], D_800E3210[], D_800E3590[], D_800E3750[], D_800E3AD0[], D_800E3C90[], D_800E6A10[];
extern f32 D_801F4C58, D_801F4C5C;
typedef struct { char p[0x8C]; void *f8c; } O;
extern O *D_800E1B50[];
extern void D_801CA04C(void);
extern void func_800B7790(void);
extern void func_801EF9B0(void);
extern void func_8000B6BC(s32);
extern void func_800AA018(s32);
extern void func_800AFA14(void);
#define AT(arr, T, off) (*(T *)((u8 *)(arr) + (off)))

void func_801EFCE0(s32 a) {
    O *o;
    s32 v;
    f32 f;
    v = *D_8004A7C4 * 4;
    AT(D_800DEF90, void *, v) = func_800B7790;
    o = AT(D_800E1B50, O *, v);
    D_800E8E60[*D_8004A7C4] = 1;
    v = *D_8004A7C4 * 4;
    AT(D_800E6A10, f32, v) = D_800E6A10[AT(D_800E0D50, s32, v)];
    o->f8c = D_801CA04C;
    D_800DF150[*D_8004A7C4] = func_801EF9B0;
    func_800AA018(0x105F9);
    func_800AA018(0x105FA);
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = D_801F4C58;
    D_800E3750[*D_8004A7C4] = -0.5f;
    v = *D_8004A7C4 * 4;
    AT(D_800E3050, f32, v) = (AT(D_800E6A10, f32, v) * 100.0f) / 30.0f;
    func_8000B6BC(0x1E);
    D_800E98E0[*D_8004A7C4] = 1;
    D_800E3750[*D_8004A7C4] = 0.0f;
    v = *D_8004A7C4 * 4;
    f = AT(D_800E3750, f32, v);
    AT(D_800E3590, f32, v) = f;
    D_800E3210[*D_8004A7C4] = f;
    D_800E3050[*D_8004A7C4] = f;
    D_800E3C90[*D_8004A7C4] = D_801F4C5C;
    v = *D_8004A7C4 * 4;
    AT(D_800E3AD0, f32, v) = AT(D_800E3C90, f32, v);
    func_800AFA14();
}
