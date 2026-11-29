#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800DE510[], D_800E0D50[], D_800E98E0[];
extern s32 D_800E9AA0[];
extern u8 func_801E2AF0[];
void func_801E30BC(void);
void func_800B1EC8(s32, void *);
void func_800AFBB4(s32, s32 *);
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800A4794(s32 *, s32);
void D_801ACD90(s32, s32, s32 *);
void func_800A7678(s32);

void func_80285D40(s32 arg0) {
    if (D_800E9AA0[D_800E0D50[*D_8004A7C4]] == 0) {
        D_800DDC50[*D_8004A7C4] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E2AF0);
    }
    func_801E30BC();
}

void func_80285C90(s32 *arg0) {
    s32 sp1C[2];
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800AA018(0x10517);
    func_800AFBB4(1, D_8004A7C4);
    func_8000B6BC(6);
    func_800A4794(sp1C, *(s32 *)(*(s32 *)(arg0[0xF] + 0x10) + 0x10));
    D_801ACD90(0x3C, 1, sp1C);
    func_800A7678(0x1C7);
    func_8000B6BC(6);
    D_800DDC50[*D_8004A7C4] = 0;
}

void func_80285EA8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 3;
    D_800E98E0[D_800E0D50[*D_8004A7C4]] = 2;
    func_800AFBB4(0, D_8004A7C4);
    func_8000B6BC(0xD2);
    D_800E98E0[D_800E0D50[*D_8004A7C4]] = 0;
    D_800DDC50[*D_8004A7C4] = 0;
}

void func_80285BC8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    do {
        func_800AFBB4(0, D_8004A7C4);
        func_8000B6BC(1);
    } while (D_800E9AA0[D_800E0D50[*D_8004A7C4]] == 0);
    D_800DDC50[*D_8004A7C4] = 1;
}
