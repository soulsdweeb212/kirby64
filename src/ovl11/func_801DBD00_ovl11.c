#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9720[];
extern s32 D_800EC2E0[];

void func_801DB72C_ovl11(void);

void func_801DBD00_ovl11(void) {
    if (D_800EC2E0[*D_8004A7C4] != 0) {
        if (D_800E9720[*D_8004A7C4] == 0) {
            func_801DB72C_ovl11();
            D_800E9720[*D_8004A7C4] = 15;
            D_800EC2E0[*D_8004A7C4]--;
        } else {
            D_800E9720[*D_8004A7C4]--;
        }
    }
}
