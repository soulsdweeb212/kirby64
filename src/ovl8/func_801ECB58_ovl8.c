#include "common.h"

void pad_801ECB58(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
}

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern u16 D_800E77A0[];
extern s32 D_800E8E60[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_8021C124[];
extern s32 D_8021C144[];
extern s32 D_8021C164[];
extern s32 D_8021C184[];
void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFBB4(s32, s32 *);
void func_800B1434(void);
void func_800B1F68(s32, void *);
void func_800B33F4(void);
void func_800B4924(void);
void func_8019BB58(void);
void func_8019D958(u16);
s32 func_8019DD78(s32, s32);
void func_801A3280(void);
s32 func_801ED018_ovl8(s32);

void func_801ECB58_ovl8(s32 arg0) {
    if (func_801ED018_ovl8(0) != 0) {
        func_8019D958(((u16 *)D_8004A7C4)[1]);
    }
    func_801A3280();
    func_8019BB58();
    D_800DEF90[*D_8004A7C4] = func_800B4924;
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800AFBB4(0, D_8004A7C4);
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    D_800E9C60[*D_8004A7C4] = 0;
    while (1) {
        func_8000B6BC(func_80018A44(0x10) + 0x10);
        if (D_800E9C60[*D_8004A7C4] != 0) {
            D_800E5F90[*D_8004A7C4] = D_800E5F90[0];
            D_800E6BD0[*D_8004A7C4] = D_800E6BD0[0];
            D_800E25D0[*D_8004A7C4] = D_800E25D0[0];
            D_800E2790[*D_8004A7C4] = D_800E2790[0] + 600.0f;
            D_800E2950[*D_8004A7C4] = D_800E2950[0];
            if (D_800E98E0[*D_8004A7C4] != 0) {
                D_800E98E0[*D_8004A7C4] = func_80018A44(8);
            } else {
                D_800E98E0[*D_8004A7C4] = func_80018A44(7) + 1;
            }
            switch (D_800E77A0[*D_8004A7C4]) {
            case 0x42:
            case 0x5D:
            case 0x5E:
            case 0x5F:
                D_800E8E60[func_8019DD78(D_8021C124[D_800E98E0[*D_8004A7C4]], D_8021C184[D_800E98E0[*D_8004A7C4]])] = 0;
                break;
            case 0x4B:
            case 0x64:
            case 0x65:
            case 0x66:
                D_800E8E60[func_8019DD78(D_8021C144[D_800E98E0[*D_8004A7C4]], D_8021C184[D_800E98E0[*D_8004A7C4]])] = 0;
                break;
            case 0x4C:
            case 0x68:
            case 0x69:
            case 0x6A:
                D_800E8E60[func_8019DD78(D_8021C164[D_800E98E0[*D_8004A7C4]], D_8021C184[D_800E98E0[*D_8004A7C4]])] = 0;
                break;
            }
        }
    }
}
