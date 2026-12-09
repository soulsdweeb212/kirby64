#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D7170;
extern s32 D_800E0D50[];
extern f32 D_800E3050[], D_800E3210[], D_800E33D0[], D_800E3590[], D_800E3750[], D_800E3910[], D_800E3AD0[], D_800E3C90[], D_800E3E50[];
extern f32 D_800EA6E0[], D_800EA8A0[], D_800EAA60[], D_800EAC20[], D_800EADE0, D_800EAFA0[];
extern f32 D_801E5698;
extern void func_801E3324_ovl16(f32 *);
extern void func_80018CA0(f32 *);
#define ABS(x) ((x) < 0.0f ? -(x) : (x))
#define I (*D_8004A7C4)
void func_801E1960_ovl16(void) {
    f32 sc;
    f32 v[3];
    func_801E3324_ovl16(v);
    D_800EA6E0[I] = v[0];
    D_800EA8A0[I] = v[1];
    D_800EAA60[I] = v[2];
    if (D_800D7170 * 0.75f <= ABS(D_800EAC20[0]) || D_800D7170 * 0.75f <= ABS(D_800EADE0)) {
        sc = D_801E5698;
    } else {
        sc = 24.0f;
    }
    func_80018CA0(v);
    D_800E3050[I] = v[0] * 24.0f;
    D_800E3590[I] = v[0] * 0.5f;
    D_800E3AD0[I] = ABS(v[0] * sc);
    D_800E3210[I] = v[1] * 24.0f;
    D_800E3750[I] = v[1] * 0.5f;
    D_800E3C90[I] = ABS(v[1] * sc);
    D_800E33D0[I] = v[2] * 24.0f;
    D_800E3910[I] = v[2] * 0.5f;
    D_800E3E50[I] = ABS(v[2] * sc);
    D_800EAC20[I] = D_800EA6E0[D_800E0D50[D_800E0D50[I]]];
    (&D_800EADE0)[I] = D_800EA8A0[D_800E0D50[D_800E0D50[I]]];
    D_800EAFA0[I] = D_800EAA60[D_800E0D50[D_800E0D50[I]]];
}
