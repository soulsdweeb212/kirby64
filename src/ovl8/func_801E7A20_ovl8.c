#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E4C50[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_8021BF48;
extern s32 D_8021BF50;
extern f32 D_8021D074;
void func_800A447C(s32, s32, void *);
void func_800B79F4(void);
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_801E7BB8_ovl8(s32 arg0);
void func_801E7C88_ovl8(s32 arg0);

void func_801E7A20_ovl8(s32 arg0) {
    s32 off;

    D_800DEF90[*D_8004A7C4] = func_800B79F4;
    D_800DF150[*D_8004A7C4] = func_801E7C88_ovl8;
    off = *D_8004A7C4 * 4;
    *(f32 *)((u8 *)D_800E4C50 + off) = *(f32 *)((u8 *)D_800E6A10 + off) * D_8021D074;
    func_801A0D50(func_801E7BB8_ovl8);
    off = *D_8004A7C4 * 4;
    if (*(s32 *)((u8 *)D_800E8AE0 + off) & 1) {
        *(s32 *)((u8 *)D_800DDC50 + off) = -1;
        func_801A6C10(arg0);
        off = *D_8004A7C4 * 4;
    }
    *(s32 *)((u8 *)D_800E98E0 + off) = -1;
    D_800E9C60[*D_8004A7C4] = -1;
    D_800E9E20[*D_8004A7C4] = 1;
    func_800A447C(D_800E7880[*D_8004A7C4], 2, &D_8021BF48);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 5, &D_8021BF50);
    }
}
