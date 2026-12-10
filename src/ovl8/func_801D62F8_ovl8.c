#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
extern f32 D_800EADE0[];
extern s32 D_800EBBE0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
void func_800B6FD8(void);

s32 func_801ACC34(s32, s32);                /* extern */
f32 func_801D650C_ovl8(s32);                        /* extern */
extern s32 D_801C7F84;

void func_801D62F8_ovl8(s32 arg0) {
    f32 temp_fv0;
    s32 temp_v1;
    u8 temp_a0;

    D_800DEF90[*D_8004A7C4] = func_800B6FD8;
    D_800DDFD0[*D_8004A7C4] = 5;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C7F84;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    temp_fv0 = func_801D650C_ovl8(arg0);
    D_800EADE0[*D_8004A7C4] = temp_fv0;
    if (temp_fv0 > 0.0f) {
        D_800E6A10[*D_8004A7C4] = 1.0f;
    } else {
        D_800E6A10[*D_8004A7C4] = -1.0f;
    }
    func_800AA154(0x10028);
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_800EBBE0[*D_8004A7C4] = func_801ACC34(3, 0);
    func_800A7678(0xA7);
    func_8000B6BC(4);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA154(0x10023);
    D_800E98E0[*D_8004A7C4] = 0x1E;
    temp_v1 = *D_8004A7C4;
    temp_a0 = D_800E7880[temp_v1];
    switch (temp_a0) {                              /* irregular */
    case 0:
        D_800DDC50[temp_v1] = 2;
        return;
    case 1:
        D_800DDC50[temp_v1] = 3;
        return;
    }
}
