#include "common.h"

void D_80221A74(void);
extern s32 *D_8004A7C4;
extern f32 D_800E41D0[];
extern f32 D_800E4C50[];
extern s32 D_800E9E20[];
extern f32 D_8022F784;
extern f32 D_8022F788;

void func_80299DE8(s32 arg0) {
    switch (D_800E9E20[*D_8004A7C4]) {
    case 0:
        D_80221A74();
        break;
    case 1:
        if (D_800E4C50[*D_8004A7C4] >= 0.0f && D_800E41D0[*D_8004A7C4] >= D_8022F784) {
            D_800E4C50[*D_8004A7C4] = 0.0f;
            D_800E41D0[*D_8004A7C4] = D_800E4C50[*D_8004A7C4];
            D_800E9E20[*D_8004A7C4] = 2;
        }
        if (D_800E4C50[*D_8004A7C4] < 0.0f && D_800E41D0[*D_8004A7C4] <= D_8022F788) {
            D_800E4C50[*D_8004A7C4] = 0.0f;
            D_800E41D0[*D_8004A7C4] = D_800E4C50[*D_8004A7C4];
            D_800E9E20[*D_8004A7C4] = 2;
        }
        break;
    }
}
