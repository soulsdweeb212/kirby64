#include "common.h"

typedef struct { u8 pad[0x3C]; u8 f3C; } S;
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern S *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern f32 D_800EA8A0[];
extern void func_800A9EA4(s32);
extern void func_800AA864(s32, s32);
extern void func_800AFA14(void);
extern void func_801DB1E0(void);
extern void func_801E5CF0(f32);
extern void func_8019B424(s32);

void func_801E7CC0(s32 arg0) {
    S *sp = D_800E1B50[*D_8004A7C4];
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9FE0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800DEF90[*D_8004A7C4] = func_801DB1E0;
    func_801E5CF0(D_800EA8A0[*D_8004A7C4]);
    func_8019B424(arg0);
    if (sp->f3C != 0) {
        D_800E9FE0[*D_8004A7C4] = -D_800E9FE0[*D_8004A7C4];
    }
    D_800E6A10[*D_8004A7C4] = -1.0f;
    func_800A9EA4(0x103AE);
    func_800AA864(0x103AD, 1);
    if (-1.0f == (f32) D_800E9FE0[*D_8004A7C4]) {
        func_800A9EA4(0x103B8);
        func_800A9EA4(0x103B7);
    } else {
        func_800A9EA4(0x103BA);
        func_800A9EA4(0x103B9);
    }
    D_800E64D0[*D_8004A7C4] = (f32) D_800E9FE0[*D_8004A7C4] * 3.0f;
    func_800AFA14();
}
