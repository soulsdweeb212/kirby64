#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800D70B0;
extern f32 D_800E2790[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
extern s32 D_800EC2E0[];
void func_800A7678(s32);
void func_800F98EC(s32 arg0, f32 arg1);
s32 func_801ACC34(s32, s32);

void func_801DB72C_ovl11(void) {
    s32 temp_a1;
    s32 track;
    s32 i;
    s32 var_v0;
    s32 *p;

    if (D_800D70B0 != -1) {
        for (i = 0; i < 3; i++) {
            p = D_800D7098;
            track = func_801ACC34(0x29, 0);
            if (track != 0) {
                D_800E2790[track] = D_800E2790[*p] - 10.0f;
                D_800EA520[track] = i + 1;
                temp_a1 = i * 2;
                D_800EA6E0[track] = D_800E2790[track] + 80.0f;
                D_800E5F90[track] = 0;
                D_800E6BD0[track] = 0.0f;
                var_v0 = (D_800EC2E0[*D_8004A7C4] == 2) ? temp_a1 : temp_a1 + 3;
                if (var_v0 >= 6) {
                    var_v0 -= 6;
                }
                func_800F98EC(track, ((var_v0 * 7.854f) + 3.927f) * 40.0f);
                func_800A7678(0x180);
            }
        }
    }
}
