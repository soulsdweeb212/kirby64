#include "common.h"

typedef struct { s32 unk0; f32 unk4; f32 unk8; f32 unkC; } S_801A2484;
s32 func_8010D668(S_801A2484 *, f32);
void func_80105180(S_801A2484 *);
void func_801051AC(S_801A2484 *);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E8920[];

void func_801A248C(S_801A2484 *arg0, f32 arg1) {
    if (arg0 != NULL) {
        if (func_8010D668(arg0, arg1) != 0) {
            D_800E25D0[*D_8004A7C4] = arg0->unk4;
            D_800E2790[*D_8004A7C4] = arg0->unk8;
            D_800E2950[*D_8004A7C4] = arg0->unkC;
            D_800E8920[*D_8004A7C4] = 1;
        } else {
            D_800E8920[*D_8004A7C4] = 0;
        }
        func_80105180(arg0);
        func_801051AC(arg0);
    }
}
