#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E83E0[];
void func_800A447C(s32, s32, void *);
void func_800AA018(s32);
void func_8019F3B0(void);
s32 func_801A0D74(s32);

extern s32 D_8021C9DC;

void func_8020B218_ovl8(s32 arg0) {
    if ((f32) func_801A0D74(arg0) == 0.0f) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_8021C9DC);
    }
    func_8019F3B0();
    if (D_800E83E0[*D_8004A7C4] == 3) {
        func_800AA018(0x1003C);
    }
}
