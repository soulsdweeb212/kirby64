#include "common.h"

void pad_8021A4DC(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800AA154(s32);

void func_8021A4DC_ovl8(s32 arg0) {
    s32 n;
    s32 i;

    D_800DDFD0[*D_8004A7C4] = 0;
    while (1) {
        func_800AA154(0x105D5);
        n = func_80018A44(4) + 1;
        for (i = 0; i < n; i++) {
            func_800AA154(0x105D6);
        }
        func_800AA154(0x105D7);
        func_8000B6BC(0xF);
    }
}
