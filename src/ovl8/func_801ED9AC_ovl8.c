#include "common.h"

void pad_801ED9AC(s32 *p) {
    p[0] = 0;
    p[1] = 0;
}

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern u16 D_800E77A0[];
extern s32 D_800E8E60[];
extern s32 D_800E9C60[];
void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFBB4(s32, s32 *);
void func_800B33F4(void);
void func_800B72AC(s32 arg0);
void func_8019BB58(void);
void func_8019D958(u16);
s32 func_8019DD78(u8 arg0, s32 arg1);
void func_801A3280(void);
s32 func_801ED018_ovl8(s32);

void func_801ED9AC_ovl8(s32 arg0) {
    if (func_801ED018_ovl8(4) != 0) {
        func_8019D958(((u16 *)D_8004A7C4)[1]);
    }
    func_801A3280();
    func_8019BB58();
    D_800DEF90[*D_8004A7C4] = func_800B72AC;
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800AFBB4(0, D_8004A7C4);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    D_800E9C60[*D_8004A7C4] = 0;
    while (1) {
        func_8000B6BC(func_80018A44(0xC) + 0xC);
        if (D_800E9C60[*D_8004A7C4] != 0) {
            D_800E5F90[*D_8004A7C4] = D_800E5F90[0];
            D_800E6BD0[*D_8004A7C4] = D_800E6BD0[0];
            D_800E25D0[*D_8004A7C4] = D_800E25D0[0];
            D_800E2950[*D_8004A7C4] = D_800E2950[0];
            switch (D_800E77A0[*D_8004A7C4]) {
            case 0x42:
            case 0x5D:
            case 0x5E:
            case 0x5F:
                D_800E8E60[func_8019DD78(0x5F, 0xD)] = 0;
                continue;
            case 0x4B:
            case 0x64:
            case 0x65:
            case 0x66:
                D_800E8E60[func_8019DD78(0x66, 0xD)] = 0;
                continue;
            case 0x4C:
            case 0x68:
            case 0x69:
            case 0x6A:
                D_800E8E60[func_8019DD78(0x6A, 0xD)] = 0;
                continue;
            }
        }
    }
}
