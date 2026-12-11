#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_8021DA94;
void func_800B1EC8(s32, void *);
void func_8020554C_ovl8(s32 arg0);

void func_80205A4C_ovl8(void);
void func_802052E8_ovl8(u8 *);
void func_80206038_ovl8(s32 arg0) {
    if ((*(f32 *)((u8 *)(D_800E1B50[*D_8004A7C4]) + 4)) <= D_800E2790[*D_8004A7C4]) {
        D_800E2790[*D_8004A7C4] = (*(f32 *)((u8 *)(D_800E1B50[*D_8004A7C4]) + 4));
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = D_8021DA94;
        D_800DDC50[*D_8004A7C4] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_8020554C_ovl8);
    } else {
        func_802052E8_ovl8(D_800E1B50[*D_8004A7C4]);
        func_80205A4C_ovl8();
    }
}
