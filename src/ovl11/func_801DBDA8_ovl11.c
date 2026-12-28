#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3f_801DBDA8;

extern u32 *D_8004A7C4;
extern u32 D_800D70B4;
extern s32 D_800DE350[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern f32 D_800EAA60[];
extern f32 D_800EB320[];
s32 func_800F98EC(s32 arg0, f32 arg1);
void func_800F8E6C(s32);
void func_801DC094_ovl11(void);

void func_801DBDA8_ovl11(void) {
    u32 tmp[2];
    Vec3f_801DBDA8 pos;

    D_800EB320[*D_8004A7C4] = 1.0f;
    D_800E5F90[*D_8004A7C4] = 0;
    D_800E6BD0[*D_8004A7C4] = D_800E6BD0[0];
    D_800E6A10[*D_8004A7C4] = D_800E6A10[D_800D70B4];
    pos.x = D_800E25D0[*D_8004A7C4];
    pos.z = D_800E2950[*D_8004A7C4];
    func_800F98EC(*D_8004A7C4, 942.0f);
    func_800F8E6C(D_800DE350[*D_8004A7C4]);
    D_800E25D0[*D_8004A7C4] = pos.x;
    D_800E2950[*D_8004A7C4] = pos.z;
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4] + (D_800E6A10[*D_8004A7C4] * -1.5707964f);
    while (D_800E41D0[*D_8004A7C4] >= 6.2831855f) {
        D_800E41D0[*D_8004A7C4] -= 6.2831855f;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += 6.2831855f;
    }
    D_800EAA60[*D_8004A7C4] = -D_800E41D0[*D_8004A7C4];
    func_801DC094_ovl11();
}
