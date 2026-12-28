#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800AFA14(void);

void func_801E0B58_ovl11(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 6;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800D70C4 = 1;
    while (D_800E9E20[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    D_800E3210[*D_8004A7C4] = -4.0f;
    func_8000B6BC(0xA);
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E9E20[*D_8004A7C4] = 2;
    func_800AFA14();
}
