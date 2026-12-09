#include "common.h"

void func_800A4270(char *);
s32 func_800AEC08(s32, s32, s32);
void func_800B1900(u16);
s32 func_800F98EC(s32, f32);
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern u8 D_800E76C0[];
extern u8 D_800E7730[];
extern s16 D_800E77A0[];
extern u8 D_800E7880[];
extern s32 D_800E8E60[];
extern s32 D_800EA520[];
extern char D_801E0BE0[];
extern f32 D_801E0C0C;

void func_801DB34C_ovl10(void) {
    s32 i;
    s32 idx;
    f32 step = D_801E0C0C;
    s32 *player;

    for (i = 0; i != 3; i++) {
        idx = func_800AEC08(0x19, 0x1E, 0x3C);
        if (idx >= 0x3C || idx == -1) {
            func_800A4270(D_801E0BE0);
            func_800B1900(idx);
            return;
        }
        D_800DDC50[idx] = D_800DDC50[*D_8004A7C4];
        D_800E76C0[idx] = 0xFF;
        D_800E7730[idx] = 2;
        D_800E77A0[idx] = 0;
        D_800E7880[idx] = 2;
        D_800E5F90[idx] = 0;
        D_800E6BD0[idx] = 0.25f;
        func_800F98EC(idx, i * step);
        D_800E6150[idx] = D_800E5F90[idx];
        D_800E6D90[idx] = D_800E6BD0[idx];
        D_800E25D0[idx] = D_800E25D0[*D_8004A7C4];
        D_800E2B10[idx] = D_800E2B10[*D_8004A7C4];
        D_800E2790[idx] = D_800E2790[*D_8004A7C4];
        D_800E2CD0[idx] = D_800E2CD0[*D_8004A7C4];
        D_800E2950[idx] = D_800E2950[*D_8004A7C4];
        D_800E2E90[idx] = D_800E2E90[*D_8004A7C4];
        D_800E8E60[idx] = 0;
        player = D_8004A7C4;
        D_800EA520[idx] = *player;
    }
}
