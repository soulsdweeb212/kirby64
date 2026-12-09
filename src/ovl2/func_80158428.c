#include "common.h"

extern u32 *D_8004A7C4;
extern u16 D_80048F20[];
extern s32 D_800D6B98;
extern s32 D_800D6B9C;
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_8015C710;
extern s32 D_8015C718;
extern s32 D_8015C71C;

void func_800A7678(s32);
s32 func_80158120(void);
s32 func_8015874C(void);

void func_80158428(s32 arg0) {
    s32 dir;

    if (D_800E9AA0[*D_8004A7C4] != 0) {
        D_800E9AA0[*D_8004A7C4]--;
        return;
    }
    if (D_800E9C60[*D_8004A7C4] != 0) {
        D_800E98E0[D_8015C718] = 0;
        return;
    }
    if (D_80048F20[1] & 0x9000) {
        D_8015C710 = 1;
        func_800A7678(0xF0);
        return;
    }
    dir = func_80158120();
    if (dir == 1) {
        if (D_800D6B98 < func_8015874C()) {
            D_800E9E20[*D_8004A7C4] = D_800D6B98 + 1;
            D_800E9C60[*D_8004A7C4] = 2;
            func_800A7678(0x115);
            D_800D6B9C = 0;
            D_800E98E0[*D_8004A7C4] = 0x25;
        } else if ((D_8015C71C == 0 && func_8015874C() == 5) || (D_8015C71C == 1 && func_8015874C() == 6)) {
            D_800E9E20[*D_8004A7C4] = 0;
            D_800E9C60[*D_8004A7C4] = 2;
            func_800A7678(0x115);
            D_800D6B9C = 0;
            D_800E98E0[*D_8004A7C4] = 0x25;
        }
    }
    if (dir == -1) {
        if (D_800D6B98 > 0) {
            D_800E9E20[*D_8004A7C4] = D_800D6B98 - 1;
            D_800E9C60[*D_8004A7C4] = 1;
            func_800A7678(0x115);
            D_800D6B9C = 0;
            D_800E98E0[*D_8004A7C4] = 0x25;
        } else if ((D_8015C71C == 0 && func_8015874C() == 5) || (D_8015C71C == 1 && func_8015874C() == 6)) {
            D_800E9E20[*D_8004A7C4] = func_8015874C();
            D_800E9C60[*D_8004A7C4] = 1;
            func_800A7678(0x115);
            D_800D6B9C = 0;
            D_800E98E0[*D_8004A7C4] = 0x25;
        }
    }
}
