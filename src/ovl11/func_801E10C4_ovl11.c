#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9AA0[];
void func_800AFA14(void);

extern s32 D_800D70C4;

void func_801E10C4_ovl11(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 8;
    D_800E9AA0[*D_8004A7C4] = 1;
    D_800D70C4 = 1;
    func_800AFA14();
}
