#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern s32 D_800E83E0[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
s32 func_80110150(void *);
s32 func_80110FD4(void *);
void func_80111550(s32);
s32 func_80111C88(s32, s32);
void func_80111ECC(s32);
void func_8021A2B8_ovl8(void);

void func_8021A9F0_ovl8(s32 arg0) {
    u8 *sp4C;
    struct { u8 a; u8 b; u8 c; u8 pad[33]; } sp28;

    sp4C = D_800E1B50[*D_8004A7C4];
    func_80111550(*D_8004A7C4);
    func_80111ECC(func_80111C88(*(s32 *)(sp4C + 0x8C), *D_8004A7C4));
    if (func_80110150(&sp28) != 0) {
        D_800E83E0[*D_8004A7C4] = sp28.c;
    } else if (func_80110FD4(&sp28) != 0) {
        D_800E83E0[*D_8004A7C4] = sp28.c;
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
    }
    if (D_800E98E0[*D_8004A7C4] == 0 && D_800E83E0[*D_8004A7C4] == 5) {
        func_8021A2B8_ovl8();
    }
    D_800E9C60[*D_8004A7C4] = 0;
    if (D_800E83E0[*D_8004A7C4] == 10 || D_800E83E0[*D_8004A7C4] == 17) {
        D_800E9C60[*D_8004A7C4] = 1;
    } else {
        D_800E9C60[*D_8004A7C4] = 0;
    }
}
