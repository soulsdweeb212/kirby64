#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E6A10[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
s32 func_8019A900(s32 *);
void func_801E3BE4(void);

void func_801E5278(s32 arg0) {
    s32 sp20[2];

    if (D_800E9E20[*D_8004A7C4] != 0) {
        if (func_8019A900(sp20) != 0) {
            if ((f32)sp20[0] != D_800E6A10[*D_8004A7C4]) {
                D_800DDC50[*D_8004A7C4] = 6;
            } else {
                D_800DDC50[*D_8004A7C4] = 5;
            }
        } else {
            D_800DDC50[*D_8004A7C4] = 5;
        }
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E3BE4);
    }
}
