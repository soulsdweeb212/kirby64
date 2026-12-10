#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70B4;
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
void func_800A447C(s32, s32, void *);
void func_800BC11C(f32);

extern f32 D_800D70DC;
extern s32 D_801E2AEC;

void func_801DB3F8_ovl11(s32 arg0) {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 6, &D_801E2AEC);
    if ((D_800E9C60[D_800D70B4] == 1) && (D_800E9C60[*D_8004A7C4] == 1)) {
        func_800BC11C(D_800D70DC);
    }
}
