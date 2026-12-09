#include "common.h"

extern void func_800A4270(void *);
extern void func_800A7678(s32);
extern s32 func_800AEC08(s32, s32, s32);
extern void func_800B1900(s32);
extern void func_800FB914(s32, f32 *, f32 *, f32 *);
extern s32 *D_8004A7C4;
extern f32 D_800D70D8;
extern s32 D_800DDC50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern f32 D_800E41D0[];
extern u8 D_800E76C0[];
extern s8 D_800E7730[];
extern s16 D_800E77A0[];
extern u8 D_800E7880[];
extern s32 D_800E8E60[];
extern s32 D_800EA520[];
extern u8 D_801DB080[];

void func_801D2040(s32 arg0, s32 arg1, f32 arg2) {
    s32 pad[3];
    s32 id;

    if (D_800D70D8 <= 0.0f) {
        return;
    }
    if (arg1 != 0) {
        return;
    }
    if ((s32)arg2 != 1) {
        return;
    }
    id = func_800AEC08(0x19, 0x1E, 0x3C);
    if ((id >= 0x3C) || (id == -1)) {
        func_800A4270(D_801DB080);
        func_800B1900(id & 0xFFFF);
        return;
    }
    D_800DDC50[id] = D_800DDC50[*D_8004A7C4];
    D_800E76C0[id] = 0xFF;
    D_800E7730[id] = 2;
    D_800E77A0[id] = 0;
    D_800E7880[id] = 3;
    D_800E25D0[id] = D_800E25D0[*D_8004A7C4];
    D_800E2790[id] = D_800E2790[*D_8004A7C4];
    D_800E2950[id] = D_800E2950[*D_8004A7C4];
    D_800E2B10[id] = D_800E25D0[id];
    D_800E2CD0[id] = D_800E2790[id];
    D_800E2E90[id] = D_800E2950[id];
    D_800E8E60[id] = 1;
    D_800EA520[id] = D_800EA520[*D_8004A7C4];
    D_800E41D0[id] = D_800E41D0[*D_8004A7C4];
    func_800FB914(1, &D_800E25D0[id], &D_800E2790[id], &D_800E2950[id]);
    func_800A7678(0x1E0);
}
