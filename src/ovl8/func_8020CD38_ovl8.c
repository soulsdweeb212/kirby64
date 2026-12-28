#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];

void func_8000B6BC(s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_8019B164(void);
extern s32 D_801CC88C;
extern f32 D_8021DBB8;
void func_800B67A8(void);

void func_8020CD38_ovl8(s32 arg0) {
    u8 *ptr;
    s32 idx;
    ptr = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_800B67A8;
    D_800DDFD0[*D_8004A7C4] = 1;
    *(s32 **)(ptr + 0x98) = &D_801CC88C;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E6690[*D_8004A7C4] = 0.0f;
    idx = *D_8004A7C4;
    D_800E64D0[idx] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_8021DBB8;
    if (D_800E98E0[*D_8004A7C4] == 0) {
        func_800AA018(0x10079);
        func_800AA018(0x1007A);
        func_8000B6BC(0x19);
        func_8019B164();
        if (D_800E6A10[*D_8004A7C4] == 1.0f) {
            func_800A9F98(0x10079, 50.0f);
            func_800A9F98(0x1007A, 50.0f);
        } else {
            func_800A9F98(0x10077, 50.0f);
            func_800A9F98(0x10078, 50.0f);
        }
        func_800AF27C();
        D_800DDC50[*D_8004A7C4] = 2;
        return;
    }
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        func_800AA018(0x10071);
        func_800AA018(0x10072);
    } else {
        func_800AA018(0x1006F);
        func_800AA018(0x10070);
    }
    func_800AF27C();
    D_800E9AA0[*D_8004A7C4] = 0x1E;
    D_800DDC50[*D_8004A7C4] = 0;
}
