#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A447C(s32, s32, void *);
void func_8019D2FC(f32 arg0, u8 arg1);
s32 func_801A0D74(s32);

extern s32 D_801CD70C;

void func_801B6E28(s32 arg0) {
    if (func_801A0D74(arg0) == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_801CD70C);
    }
    func_8019D2FC(30.0f, 6U);
}
