#include "common.h"

extern s32 *D_8004A7C4;
extern u32 D_800DD8D0[];
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9E20[];
extern s32 D_800EA360[];
void func_800B1EC8(s32, void *);
void func_801E3BE4(void);
void func_801E499C(void);
void func_801E4A74(void);

void func_801E48C8(s32 arg0) {
    if (D_800EA360[*D_8004A7C4] == 0) {
        if (D_800E9E20[*D_8004A7C4] == 3) {
            D_800DDC50[*D_8004A7C4] = 3;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E3BE4);
            return;
        }
        if ((D_800DD8D0[*D_8004A7C4] >> 30) != 0) {
            D_800E9E20[*D_8004A7C4] = 2;
        }
    } else if (D_800E9E20[*D_8004A7C4] == 1) {
        func_801E499C();
        func_801E4A74();
    }
}
