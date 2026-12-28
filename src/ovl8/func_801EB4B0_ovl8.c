#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 *D_800DFBD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern f32 D_800EADE0[];
extern s32 D_800EBBE0[];
extern u8 D_8012E7C5;
void func_800B1EC8(s32, void *);
void func_8019F410(s32);
void func_801EACB8_ovl8(s32 arg0);
void func_80169430_ovl5(s32, u8, u8, s32);
s32 func_801EBB28_ovl8(s32, void *);
extern s32 D_801C87A8;
extern s32 D_801CA454;

typedef struct {
    u8 a;
    u8 b;
    u8 pad[10];
    s32 c;
    u8 pad2[0xC];
} Unk34;

void func_801EB4B0_ovl8(s32 arg0) {
    Unk34 sp34;
    f32 v;
    f32 w;

    D_800E9E20[*D_8004A7C4]++;
    v = D_800E3210[*D_8004A7C4];
    if (v < 0.0f) {
        w = -v;
    } else {
        w = v;
    }
    D_800EADE0[*D_8004A7C4] += w;
    if (D_800E9E20[*D_8004A7C4] >= 0xB) {
        (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801CA454;
        if (func_801EBB28_ovl8((*(s32 *)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 8)), &sp34) != 0) {
            func_80169430_ovl5(sp34.c, sp34.a, sp34.b, 6);
            D_800DDC50[*D_8004A7C4] = 3;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801EACB8_ovl8);
            D_800EBBE0[*D_8004A7C4] = 0;
            D_800E9FE0[*D_8004A7C4] = 0;
            return;
        }
        if (D_8012E7C5 != 0x15) {
            (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C87A8;
            func_8019F410((*(s32 *)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 8)));
        }
    } else {
        (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C87A8;
        func_8019F410((*(s32 *)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 8)));
    }
}
