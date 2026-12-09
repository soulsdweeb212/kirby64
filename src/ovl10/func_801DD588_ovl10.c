#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DE510[], D_800E9C60[], D_800E9E20[];
extern f32 D_800EAA60[];
extern u8 D_801E0C60[];
extern u8 D_801DC258[];
extern void func_801DD270_ovl10();
extern void func_801DD1CC_ovl10();
extern void func_800A7678();
extern void func_800B1EC8(s32, void *);

void func_801DD588_ovl10(s32 arg0) {
    if (D_800E9E20[*D_8004A7C4] == 1) {
        func_801DD270_ovl10(D_801E0C60);
        func_800A7678(0x1E4);
    }
    if (D_800E9E20[*D_8004A7C4] != 0) {
        if (D_800E9E20[*D_8004A7C4] == 9) {
            func_800A7678(0x177);
            D_800DDC50[*D_8004A7C4] = 6;
            func_800B1EC8(D_800DE510[*D_8004A7C4], D_801DC258);
            return;
        }
        D_800E9C60[*D_8004A7C4]--;
        if (D_800E9C60[*D_8004A7C4] == 0) {
            D_800EAA60[*D_8004A7C4] = ((f32 *)D_801E0C60)[D_800E9E20[*D_8004A7C4] + 3];
            func_801DD1CC_ovl10(D_801E0C60[D_800E9E20[*D_8004A7C4] + 7]);
            D_800E9C60[*D_8004A7C4] = D_801E0C60[D_800E9E20[*D_8004A7C4] - 1];
            D_800E9E20[*D_8004A7C4]++;
        }
    }
}
