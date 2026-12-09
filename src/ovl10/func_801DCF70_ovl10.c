#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800E9AA0[], D_800E9C60[], D_800E9E20[], D_800DE510[];
extern f32 D_800E6A10[], D_800EAA60[];
extern f32 D_801E0C24;
extern u8 D_801DC258[];
extern void func_801DCD8C_ovl10();
extern void func_800B1EC8(s32, void *);

void func_801DCF70_ovl10(s32 arg0) {
    if (D_800E9E20[*D_8004A7C4] != 0) {
        if (D_800E9E20[*D_8004A7C4] == 4) {
            if (D_800E9AA0[*D_8004A7C4] == 4) {
                D_800DDC50[*D_8004A7C4] = 4;
                func_800B1EC8(D_800DE510[*D_8004A7C4], D_801DC258);
            }
        } else {
            D_800E9C60[*D_8004A7C4]--;
            if (D_800E9C60[*D_8004A7C4] == 0) {
                D_800EAA60[*D_8004A7C4] = (f32)D_800E9E20[*D_8004A7C4] * D_800E6A10[*D_8004A7C4] * D_801E0C24;
                func_801DCD8C_ovl10();
                D_800E9E20[*D_8004A7C4]++;
                D_800E9C60[*D_8004A7C4] = 10;
            }
        }
    }
}
