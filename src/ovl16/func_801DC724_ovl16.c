#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
extern u32 *D_8004A7C4;
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern Vec3f D_801E4E6C;
void func_80018CA0(Vec3f *);
void func_80019090(Vec3f *, s32, f32);

void func_801DC724_ovl16(void) {
    Vec3f v = D_801E4E6C;

    func_80018CA0(&v);
    func_80019090(&v, 1, D_800EA6E0[*D_8004A7C4]);
    func_80019090(&v, 2, D_800EA8A0[*D_8004A7C4]);
    func_80019090(&v, 4, D_800EAA60[*D_8004A7C4]);
    D_800E3590[*D_8004A7C4] = v.x * 0.5f;
    D_800E3750[*D_8004A7C4] = v.y * 0.5f;
    D_800E3910[*D_8004A7C4] = v.z * 0.5f;
    if (v.x * 12.0f < 0.0f) {
        D_800E3AD0[*D_8004A7C4] = -(v.x * 12.0f);
    } else {
        D_800E3AD0[*D_8004A7C4] = v.x * 12.0f;
    }
    if (v.y * 12.0f < 0.0f) {
        D_800E3C90[*D_8004A7C4] = -(v.y * 12.0f);
    } else {
        D_800E3C90[*D_8004A7C4] = v.y * 12.0f;
    }
    if (v.z * 12.0f < 0.0f) {
        D_800E3E50[*D_8004A7C4] = -(v.z * 12.0f);
    } else {
        D_800E3E50[*D_8004A7C4] = v.z * 12.0f;
    }
}
