#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern void *D_800DF310[];
extern f32 D_800E6A10[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_800A9EA4(s32);
void func_800AA864(s32, s32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_800B6B8C(s32 arg0);
void func_8020192C_ovl8(s32 arg0, s32 arg1, f32 arg2);

s32 func_80201B98_ovl8();                       /* extern */

void func_80201984_ovl8(s32 arg0) {
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800DEF90[*D_8004A7C4] = func_800B6B8C;
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        func_800AA864(0x101A3, 1);
    } else {
        func_800AA864(0x101A5, 1);
    }
    func_800A9EA4(0x101A1);
    D_800DF310[*D_8004A7C4] = func_8020192C_ovl8;
    func_800AF27C();
    func_80201B98_ovl8();
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        func_800AA864(0x101A2, 1);
    } else {
        func_800AA864(0x101A4, 1);
    }
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
