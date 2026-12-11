#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DE350[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern u8 D_801CCB80[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AFA14(void);

extern f32 D_801CE468;
extern f32 D_801CE46C;

#define ABSF(x) ((x) < 0 ? -(x) : (x))

void func_801BB3D4(s32 arg0) {
    u8 *p;

    p = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 5;
    *(u8 **)(p + 0x98) = D_801CCB80;
    D_800E8920[*D_8004A7C4] = 0;
    func_800AA018(0x1012B);
    (*(f32 *)((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(D_800DE350[*D_8004A7C4]) + 0x3C))) + 0x10))) + 0x30)) = 0;
    if (D_800E7880[*D_8004A7C4] == 2) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 3.5f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 3.5f;
    } else {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 8.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 8.0f;
    }
    D_800E3210[*D_8004A7C4] = -D_800E3210[*D_8004A7C4];
    D_800E3750[*D_8004A7C4] = D_801CE468;
    D_800E3C90[*D_8004A7C4] = ABSF(ABSF(D_800E3210[*D_8004A7C4]));
    while (1) {
        if (D_800E3210[*D_8004A7C4] < 0.0f) {
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = D_801CE46C;
            break;
        }
        func_8000B6BC(1);
    }
    func_800AFA14();
}
