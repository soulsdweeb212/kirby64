#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800E0D50[], D_800E9C60[];
extern f32 D_800E6A10[];
extern s32 D_80129138;
void func_8000B6BC(s32);
void func_800FA414(s32);
void func_801129AC(void);

void func_801DFB48_ovl13(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    func_801129AC();
    func_800FA414(2);
    D_80129138 = *D_8004A7C4;
    D_800E6A10[*D_8004A7C4] = 1.0f;
loop:
    if (D_800E9C60[D_800E0D50[*D_8004A7C4]] != 1) {
        func_8000B6BC(1);
        goto loop;
    }
    D_800DDC50[*D_8004A7C4] = 1;
}
