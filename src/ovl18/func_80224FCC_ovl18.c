#include "common.h"

typedef struct { u8 a, b, c, d; char pad[8]; s32 e; char pad2[0x10]; } Buf20;
extern u32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DE510[];
extern s32 D_800E98E0[];
extern s32 D_800E9E20[];
void func_800B1EC8(void *, void *);
s32 func_80110150(Buf20 *);
s32 func_80110B00(Buf20 *);
s32 func_80110FD4(Buf20 *);
void func_80111550(s32);
s32 func_80111C88(void *, s32);
void func_80111ECC(s32);
void func_80224B54_ovl18(void);

extern s32 D_8022A5BC;
extern s32 D_8022A628;

void func_80224FCC_ovl18(s32 arg0) {
    Buf20 buf;
    u32 id;

    if (D_800E98E0[*D_8004A7C4] != 0) {
        func_80111550(*D_8004A7C4);
        id = *D_8004A7C4;
        if (D_800E98E0[id] == 1) {
            func_80111ECC(func_80111C88(&D_8022A628, id));
        } else {
            func_80111ECC(func_80111C88(&D_8022A5BC, *D_8004A7C4));
        }
        if ((func_80110B00(&buf) == 0) && (func_80110FD4(&buf) == 0)) {
            func_80110150(&buf);
        }
    }
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800DDC50[*D_8004A7C4] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_80224B54_ovl18);
    }
}
