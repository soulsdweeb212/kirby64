#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern s32 D_800E8E60[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EC2E0[];
void func_800AFBB4(s32, s32 *);

void func_801ADE10(s32 arg0) {
    if (D_800DE350[D_800E98E0[*D_8004A7C4]] == 0) {
        func_800AFBB4(0, D_8004A7C4);
        D_800E9AA0[*D_8004A7C4] = 1;
    } else if (*D_8004A7C4 != D_800E9C60[D_800E98E0[*D_8004A7C4]]) {
        func_800AFBB4(0, D_8004A7C4);
        D_800E9AA0[*D_8004A7C4] = 1;
    }
    if (D_800E8E60[D_800E98E0[*D_8004A7C4]] == 0) {
        if (D_800EC2E0[D_800E98E0[*D_8004A7C4]] != 0) {
            D_800E9AA0[*D_8004A7C4] = 1;
        }
    } else if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800E9AA0[*D_8004A7C4] = 1;
    }
}
