#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800DE510[], D_800E0D50[], D_800EC2E0[], D_800D7098[], D_800E98E0[];
extern u8 *D_800E1B50[];
extern f32 D_800D6B10;
void func_800B33F4(void);
void func_800AECC0(f32);
void func_800AA864(s32, s32);
void func_800B1EC8(s32, void *);
void func_801A3E80(void);
void D_801ACF5C(void);
void func_800FB914(s32);

void func_8026005C(s32 a) {
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AA864(0x103CB, 2);
    D_800DDC50[*D_8004A7C4] = 2;
}

void func_8025CD18(void) {
    u8 *o = D_800E1B50[*D_8004A7C4];
    if (D_800DDC50[D_800E0D50[*D_8004A7C4]] == 5) {
        o[0x43] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
    } else {
        D_801ACF5C();
    }
}

void func_8025C9C8(void) {
    s32 v = D_800D7098[D_800EC2E0[*D_8004A7C4]];
    if (v != 0) {
        D_800E98E0[v] = 1;
    }
    func_800FB914(1);
}
