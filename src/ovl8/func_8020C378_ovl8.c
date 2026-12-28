#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E9AA0[];
void func_800A447C(s32, s32, void *);
void func_8019BE9C(s32);
void func_8019F3B0(void);
s32 func_801A0D74(s32);

extern s32 D_8021CA3C;

void func_8020C378_ovl8(s32 arg0) {
    f32 sp1C;
    u8 *obj;

    obj = D_800E1B50[*D_8004A7C4];
    if (D_800E9AA0[*D_8004A7C4] > 0) {
        D_800E9AA0[*D_8004A7C4]--;
        if (D_800E9AA0[*D_8004A7C4] == 0) {
            *(s32 *)(obj + 0x8C) = *(s32 *)(*(u8 **)(obj + 0x88) + 0x14);
        }
    }
    sp1C = (f32) func_801A0D74(arg0);
    func_8019BE9C(6);
    if (sp1C == 0.0f) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_8021CA3C);
    }
    func_8019F3B0();
}
