#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
typedef struct { f32 v; f32 pad[3]; } S6F54;
extern S6F54 D_800E6F54[];
extern s32 D_800E9C60[];
extern f32 D_800EA6E0[];

extern f32 D_8021DA00;
extern f32 D_8021DA04;
extern f32 D_8021DA08;
extern f32 D_8021DA0C;
extern f32 D_8021DA10;
extern f32 D_8021DA14;

void func_80201168_ovl8(void) {
    f32 var_fv0;

    if (!(*D_800E3210 >= 3.0f)) {
        if (D_800E9C60[*D_8004A7C4] != 0) {
            var_fv0 = D_800EA6E0[*D_8004A7C4] - (*D_800E2790 + 20.0f);
        } else {
            var_fv0 = D_800E2790[*D_8004A7C4] - (*D_800E2790 + 20.0f);
        }
        if (var_fv0 > 140.0f) {
            D_800E9C60[*D_8004A7C4] = 0;
            D_800E3210[*D_8004A7C4] = -3.0f;
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3C90[*D_8004A7C4] = 3.0f;
            return;
        }
        if (var_fv0 < 120.0f) {
            if (D_800E6F54[*D_8004A7C4].v < 1.0f) {
                D_800E9C60[*D_8004A7C4] = 0;
                D_800E3210[*D_8004A7C4] = 3.0f;
                D_800E3750[*D_8004A7C4] = 0.0f;
                D_800E3C90[*D_8004A7C4] = 3.0f;
                return;
            }
            if (D_800E9C60[*D_8004A7C4] == 0) {
                D_800E3210[*D_8004A7C4] = D_8021DA00;
                D_800E3750[*D_8004A7C4] = D_8021DA04;
                D_800E3C90[*D_8004A7C4] = D_8021DA08;
                D_800EA6E0[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
            }
            D_800E9C60[*D_8004A7C4] = 1;
            return;
        }
        if (D_800E9C60[*D_8004A7C4] == 0) {
            D_800E3210[*D_8004A7C4] = D_8021DA0C;
            D_800E3750[*D_8004A7C4] = D_8021DA10;
            D_800E3C90[*D_8004A7C4] = D_8021DA14;
            D_800EA6E0[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
        }
        D_800E9C60[*D_8004A7C4] = 1;
    }
}
