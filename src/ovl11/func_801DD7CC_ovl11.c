#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern u8 D_800E7880[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
void func_8000B6BC(s32);
void func_800A447C(s32, s32, void *);
void func_800AFA14(void);

extern s32 D_801E2AC0;

void func_801DD7CC_ovl11(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 6;
    while (D_800E3210[*D_800D7098] != 0.0f) {
        func_8000B6BC(1);
    }
    func_8000B6BC(0x3C);
    D_800EA8A0[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    D_800E7880[*D_8004A7C4] = 4;
    func_800A447C(D_800E7880[*D_8004A7C4], 5, &D_801E2AC0);
    func_800AFA14();
}
