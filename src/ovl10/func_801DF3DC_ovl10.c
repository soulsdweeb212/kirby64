#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D70D8;
extern s32 D_800DDC50[], D_800DE510[], D_800E9720[];
extern void func_800B1EC8(s32, void *);
extern void func_801DEF9C_ovl10(void);

void func_801DF3DC_ovl10(s32 a0) {
    if (D_800E9720[*D_8004A7C4] == 0) {
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DEF9C_ovl10);
    } else {
        D_800E9720[*D_8004A7C4]--;
        if (D_800D70D8 <= 0.0f) {
            D_800DDC50[*D_8004A7C4] = 2;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DEF9C_ovl10);
        }
    }
}
