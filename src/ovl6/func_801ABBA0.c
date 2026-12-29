#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7090;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF310[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern u8 *D_800E1B50[];
extern f32 D_800E2090[];
extern f32 D_800E2250[];
extern f32 D_800E2410[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern s32 D_800E8220[];
extern s32 D_800E8E60[];
extern f32 D_800EC660[];
extern f32 D_800EC820[];
extern char D_801CAF28[];
extern char D_801CAF3C[];
void func_800A22D4(s32);
void func_800A2300(s32);
void func_800B4954(void);
s32 func_800F98EC(s32 arg0, f32 arg1);
void func_801051AC(void *arg0);
void func_8019BB58(void);
void func_801A2558(void *);
void func_80161CE0_ovl5(s32);
void func_801AC11C(s32);
void func_801BC1AC(s32, u16, s32);
void func_801BC44C(s32, u16, s32);
void func_801BC72C(s32, u16, s32);

void func_801ABBA0(s32 arg0) {
    u8 *obj;
    s32 pad;
    u8 *sp1C;
    s32 v;
    u8 *p;
    s32 i;

    obj = D_800E1B50[*D_8004A7C4];
    sp1C = *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(obj + 0x88) + 0xC) + 4) + 0x1C);
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800E25D0[*D_8004A7C4] = D_800E25D0[D_800E0D50[*D_8004A7C4]];
    D_800E2790[*D_8004A7C4] = D_800E2790[0] + 20.0f + D_800EC820[*D_8004A7C4] * 0.5f;
    D_800E2950[*D_8004A7C4] = D_800E2950[D_800E0D50[*D_8004A7C4]];
    D_800E6A10[*D_8004A7C4] = D_800E6A10[D_800E0D50[*D_8004A7C4]];
    D_800E5F90[*D_8004A7C4] = D_800E5F90[D_800E0D50[*D_8004A7C4]];
    D_800E6BD0[*D_8004A7C4] = D_800E6BD0[D_800E0D50[*D_8004A7C4]];
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        D_800E17D0[*D_8004A7C4] = D_800E17D0[D_800E0D50[*D_8004A7C4]];
    } else {
        D_800E17D0[*D_8004A7C4] = D_800E17D0[D_800E0D50[*D_8004A7C4]] + 3.1415927f;
    }
    D_800E8E60[*D_8004A7C4] = 0;
    D_800DF310[*D_8004A7C4] = NULL;
    if (*(void **)(obj + 0x34) != NULL) {
        func_800A22D4((s32)*(void **)(obj + 0x34));
    }
    func_800A2300(arg0);
    *(s32 *)(obj + 0x34) = 0;
    i = *D_8004A7C4;
    if (D_800E7730[i] == 6 && D_800E77A0[i] > 0 && D_800E77A0[i] < 8) {
        func_801BC1AC(D_800E77A0[i], D_800E77A0[i], i);
        D_800D7090 = *D_8004A7C4;
        i = *D_8004A7C4;
    } else if (D_800E7730[i] == 6 && D_800E77A0[i] >= 8 && D_800E77A0[i] < 0x24) {
        func_801BC44C(D_800E77A0[i], D_800E77A0[i], i);
        D_800D7090 = *D_8004A7C4;
        i = *D_8004A7C4;
    } else if (D_800E7730[i] == 6 && D_800E77A0[i] >= 0x24 && D_800E77A0[i] < 0x2C) {
        func_801BC72C(D_800E77A0[i] - 0x24, D_800E77A0[i], i);
        D_800D7090 = *D_8004A7C4;
        i = *D_8004A7C4;
    }
    switch (D_800E8220[i]) {
    case 0:
        func_801A2558(D_801CAF28);
        break;
    case 1:
        func_801A2558(D_801CAF3C);
        break;
    }
    func_80161CE0_ovl5(arg0);
    i = *D_8004A7C4;
    if (D_800EC660[i] != 0.0f) {
        if (func_800F98EC(i, D_800EC660[i] * D_800E6A10[i]) != 0) {
            func_801AC11C(arg0);
        }
    }
    D_800E2790[*D_8004A7C4] = D_800E2790[0] + 20.0f;
    if (D_800E8220[*D_8004A7C4] == 1 && *(s32 *)(sp1C + 8) == 1) {
        D_800E2790[*D_8004A7C4] += 30.0f;
    }
    if (D_800EC820[*D_8004A7C4] != 0.0f) {
        D_800E2790[*D_8004A7C4] += D_800EC820[*D_8004A7C4];
    }
    D_800E2090[*D_8004A7C4] = 0;
    D_800E2250[*D_8004A7C4] = 0;
    D_800E2410[*D_8004A7C4] = 0;
    p = *(u8 **)(obj + 0x84);
    if (p != NULL) {
        *(f32 *)(p + 4) = D_800E25D0[*D_8004A7C4];
        *(f32 *)(p + 8) = D_800E2790[*D_8004A7C4];
        *(f32 *)(p + 0xC) = D_800E2950[*D_8004A7C4];
        func_801051AC(p);
    }
    D_800DDC50[*D_8004A7C4] = 0;
    func_8019BB58();
}
