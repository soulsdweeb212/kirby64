#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];

void func_8000B6BC(s32);
void func_800AFA14(void);

void func_80200A88_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E3210[*D_8004A7C4];
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E6690[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    func_8000B6BC(8);
    D_800E64D0[*D_8004A7C4] = D_800EADE0[*D_8004A7C4];
    D_800E3210[*D_8004A7C4] = D_800EAFA0[*D_8004A7C4];
    func_800AFA14();
}
