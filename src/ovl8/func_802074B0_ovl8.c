#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_8021C8E8;
void func_800A447C(s32, s32, void *);
void func_8019F3B0(void);
s32 func_801A0D74(void);
void func_801A3198(void);
void func_802079F4_ovl8(f32, s32);
void func_80207C24_ovl8(void);

void func_802074B0_ovl8(void) {
    s32 pad;
    s32 sp18;

    sp18 = func_801A0D74();
    func_801A3198();
    if (sp18 == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 4, &D_8021C8E8);
    }
    func_802079F4_ovl8(15.0f, 6);
    func_80207C24_ovl8();
    func_8019F3B0();
}
