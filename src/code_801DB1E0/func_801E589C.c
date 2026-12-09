#include "common.h"

void D_801BC794(s32);
void func_8019D958(u16);
void func_801DB678(void);
extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern s32 D_800E6310[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8E60[];
extern s32 D_800E9720[];

void func_801E589C(s32 arg0) {
    if (D_800E6310[*D_8004A7C4] != 0 && D_800E8E60[*D_8004A7C4] == 0) {
        D_800E8E60[*D_8004A7C4] = 1;
        D_800DEF90[*D_8004A7C4] = func_801DB678;
        D_800E3050[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 8.0f;
        D_800E3590[*D_8004A7C4] = 0.0f;
        D_800E3AD0[*D_8004A7C4] = 8.0f;
        D_800E9720[*D_8004A7C4] = 30;
    } else if (D_800E8E60[*D_8004A7C4] == 1) {
        D_800E9720[*D_8004A7C4]--;
        if (D_800E9720[*D_8004A7C4] < 0) {
            D_801BC794(7);
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E6850[*D_8004A7C4] = 65535.0f;
            D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
            D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = 65535.0f;
            func_8019D958(*D_8004A7C4);
        }
    }
}
