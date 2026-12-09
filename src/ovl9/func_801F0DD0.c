#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FEA;
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800EA520[];
void func_800FF200(s32);

void func_801F0DD0(s32 arg0) {
    if (D_800E9C60[*D_8004A7C4] == 1) {
        if (D_800D6FEA & 0x8000) {
            D_800E98E0[*D_8004A7C4] = 1;
        } else {
            D_800E98E0[*D_8004A7C4] = 0;
        }
    }
    if (D_800E9C60[*D_8004A7C4] == 2) {
        if (D_800D6FEA & 0x8000) {
            D_800E9AA0[*D_8004A7C4] = 1;
        } else {
            D_800E9AA0[*D_8004A7C4] = 0;
        }
    }
    func_800FF200(D_800EA520[*D_8004A7C4]);
}
