#include "common.h"

typedef struct { u8 pad[0x3C]; u8 unk3C; } UnkE1B50;
void func_800A447C(s32, s32, void *);
void func_800B1EC8(s32, void (*)(void));
s32 func_801A0D74(s32);
s32 func_801EEB30(void);
s32 func_801EEE44(s32);
s32 func_801EEED4(s32);
void func_801EEF4C(s32);
void func_801EF0F0(s32, void *);
void func_801EC3C8(void);
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800DE510[];
extern UnkE1B50 *D_800E1B50[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern u8 D_801F4620[];
extern u8 D_801F465C[];
extern u8 D_801F4660[];

void func_801EC4CC(s32 arg0) {
    s32 n = D_800E9E20[*D_8004A7C4];
    UnkE1B50 *s = D_800E1B50[*D_8004A7C4];

    if (n > 0) {
        if (n % 2 <= 0 || n < 2) {
            func_801EF0F0(arg0, D_801F465C);
        } else {
            func_801EF0F0(arg0, D_801F4660);
        }
        D_800E9E20[*D_8004A7C4]--;
    }
    if (func_801A0D74(arg0) == 0.0f) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 0xF, D_801F4620);
    }
    if (func_801EEB30() == 0.0f && s->unk3C == 0) {
        switch (D_800E9AA0[*D_8004A7C4]) {
        case 1:
            if (func_801EEE44(arg0)) {
                D_800E9C60[*D_8004A7C4] = 1;
            }
            break;
        case 2:
            if (func_801EEED4(arg0)) {
                D_800DDC50[*D_8004A7C4] = 9;
                func_800B1EC8(D_800DE510[*D_8004A7C4], func_801EC3C8);
            }
            break;
        case 3:
            func_801EEF4C(arg0);
            break;
        }
    }
}
