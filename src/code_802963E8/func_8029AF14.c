#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
extern char D_8022F14C[], D_8022F158[], D_8022F53C[];
extern f32 D_800E25D0[];
extern f32 D_800E2B10[];
extern u8 D_800E76C0[];
extern u8 D_800D6C90[];
extern s32 D_800D6B54;
extern s32 D_800DE190[];
extern f32 D_800E7B20[];
void func_800A447C(s32, s32, char *);
void func_800B1900(u16);
s32 func_800B3158(void);
void func_800B35F0(void);
void func_800B4024(void);
void func_800B4924(s32);
void func_80120E74(void);

void func_8029A97C(s32 arg0) {
    func_800A447C(D_800E7880[*D_8004A7C4], 3, D_8022F14C);
}

void func_8029AF14(s32 arg0) {
    func_800A447C(D_800E7880[*D_8004A7C4], 3, D_8022F158);
}

void func_80296C9C(s32 arg0) {
    u8 a;

    func_800B4024();
    if (D_800E25D0[*D_8004A7C4] != D_800E2B10[*D_8004A7C4]) {
        func_800B35F0();
        func_800B4924(arg0);
    }
    if (func_800B3158() == 0) {
        a = D_800E76C0[*D_8004A7C4];
        if (a < 0x40) {
            D_800D6C90[a] &= 0x80;
        }
        func_800B1900(*D_8004A7C4);
    }
}

void func_8029FF68(void) {
    func_80120E74();
    if (D_800D6B54 == 0) {
        if (D_800E7B20[*D_8004A7C4] != 0.0f) {
            func_800A447C(D_800DE190[*D_8004A7C4], 3, D_8022F53C);
        }
    }
}
