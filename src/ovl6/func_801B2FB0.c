#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E2790[];
extern f32 D_800E6F5C[][4];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_8019F3B0(void);
void func_801A0D74(s32);
void func_801B2C78(s32);

void func_801B2FB0(s32 arg0) {
    if (D_800E7880[*D_8004A7C4] != 1) {
        D_800E9C60[*D_8004A7C4]--;
        if (D_800E9C60[*D_8004A7C4] <= 0) {
            D_800E9C60[*D_8004A7C4] = 0;
        }
        if (D_800E9C60[*D_8004A7C4] == 0 && D_800E2790[*D_8004A7C4] < D_800E2790[0] + 20.0f &&
            D_800E6F5C[*D_8004A7C4][0] < 160.0f) {
            D_800DDC50[*D_8004A7C4] = 2;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801B2C78);
        }
        D_800E8920[*D_8004A7C4] = 0;
        if (D_800E9E20[*D_8004A7C4] > 0) {
            D_800E9E20[*D_8004A7C4]--;
            func_801A0D74(arg0);
        }
        func_8019F3B0();
    }
}
