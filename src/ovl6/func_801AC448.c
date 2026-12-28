#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
void func_800A7678(s32);
void func_800FD570(s32, s32, f32, f32, f32);
s32 func_801AC1F4();
s32 func_801AC2D8(s32);
extern s8 D_8012E878;
extern s32 D_801D0A98;
extern s32 D_801D0A9C;
extern s32 D_801D0AA0;
extern s32 D_801D0AA8;

void func_801AC448(s32 arg0) {
    u8 *sp24;

    sp24 = D_800E1B50[*D_8004A7C4];
    func_801AC1F4();
    D_801D0A98 = D_801D0A9C = D_801D0AA0 = 0;
    D_801D0AA8 = 0;
    *(s32 *)(sp24 + 0x34) = 0;
    D_8012E878 = 0;
    func_800FD570(0, 0, 0.0f, 0.0f, 0.0f);
    func_800A7678(0x158);
    func_801AC2D8(arg0);
}
