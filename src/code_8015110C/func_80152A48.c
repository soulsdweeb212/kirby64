#include "common.h"

extern void func_8000B6BC(s32);
extern void func_800A71A0(s32);
extern void func_800B2F54(s32, s32, f32);
extern void func_800B3070(s32, f32);
extern s32 D_800D6B98;
extern s32 D_8015A954[];
extern s32 D_8015C690;

void func_80152A48(void) {
    s32 i;

    func_800B3070(0x10, 2.0f);
    switch (D_8015C690) {
    case 2:
        func_800B2F54(0x10, D_8015A954[D_800D6B98], 50.0f);
        break;
    case 3:
        func_800B2F54(0x10, D_8015A954[D_800D6B98], 0.0f);
        break;
    default:
        return;
    }
    for (i = 0; i != 0x32; i++) {
        func_800A71A0(0x10);
        if (i == 0x22 && D_8015C690 == 3) {
            D_8015C690 = 5;
        }
        func_8000B6BC(1);
    }
}
