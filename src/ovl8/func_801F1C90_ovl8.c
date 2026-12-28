#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DD710[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 *D_800DFBD0[];
extern s32 D_800E0D50[];
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern f32 D_800EA8A0[];
extern s32 D_800EBBE0[];
extern u8 D_801CB4DC[];
extern f32 D_8021D8D4;

void func_8000B6BC(s32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A4794(f32 *, void *);
void func_800A4DB8(f32 *, void *);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800FD570(s32, s32, f32, f32, f32);
void func_8019BAC8(void);
void func_8019D958(u16);
void func_801ACF84(s32);
void func_800B7514(void);
void func_801ACF5C(void);

#define ABSF(x) (((x) < 0) ? -(x) : (x))
#define IDX (*D_8004A7C4)
#define OBJ4(i) (*(u8 **)(D_800DFBD0[i] + 4))

void func_801F1C90_ovl8(s32 arg0) {
    u8 *sp6C;
    s32 sp68;
    f32 dx;
    f32 dy;
    f32 sp5C;
    f32 sum;
    f32 sp4C[3];

    sp6C = D_800E1B50[IDX];
    sp68 = D_800E0D50[IDX];
    D_800DF150[IDX] = func_801ACF5C;
    *(u8 **)(D_800E1B50[IDX] + 0x98) = D_801CB4DC;
    D_800E8920[IDX] = 0;
    func_800A9864(0x100A6, 0x23, 0x10);
    func_800AA018(0x10565);
    if ((D_800DD710[sp68] == -1) || (IDX != D_800EBBE0[sp68])) {
        func_8019D958(*(u16 *)((u8 *)D_8004A7C4 + 2));
    }
    switch (D_800E7880[IDX]) {
    case 0:
        func_8019BAC8();
        *(f32 *)(*(u8 **)(sp6C + 0x80) + 0x10) = 8.0f;
        *(f32 *)(OBJ4(IDX) + 0x30) = D_800EA8A0[IDX] = D_800EA8A0[sp68];
        D_800E64D0[IDX] = D_800E6A10[IDX] * (func_8002D6E0(D_800EA8A0[IDX]) * 30.0f);
        D_800E3210[IDX] = func_80035810(D_800EA8A0[IDX]) * 30.0f;
        func_8000B6BC(1);
        func_800FD570(0, 5, 0.0f, 0.0f, 0.0f);
        D_800E64D0[IDX] = D_800E6A10[IDX] * (func_8002D6E0(D_800EA8A0[IDX]) * 9.0f);
        D_800E3210[IDX] = func_80035810(D_800EA8A0[IDX]) * 9.0f;
        break;
    case 1:
        func_800A4DB8(sp4C, *(void **)(D_800DFBD0[D_800E0D50[IDX]] + 8));
        *(f32 *)(OBJ4(IDX) + 0x30) = sp4C[0];
        *(f32 *)(OBJ4(IDX) + 0x34) = sp4C[1];
        *(f32 *)(OBJ4(IDX) + 0x38) = sp4C[2];
        func_8019BAC8();
        *(f32 *)(*(u8 **)(sp6C + 0x80) + 0x10) = 8.0f;
        D_800DEF90[IDX] = func_800B7514;
        func_800A4794(sp4C, *(void **)(D_800DFBD0[D_800E0D50[IDX]] + 0x10));
        dx = sp4C[0] - D_800E25D0[IDX];
        dy = sp4C[1] - D_800E2790[IDX];
        sp5C = sp4C[2] - D_800E2950[IDX];
        sum = ABSF(dx) + ABSF(dy) + ABSF(sp5C);
        if (sum == 0.0f) {
            sum = D_8021D8D4;
        }
        D_800E3050[IDX] = dx / sum * 36.0f;
        D_800E3210[IDX] = dy / sum * 36.0f;
        D_800E33D0[IDX] = sp5C / sum * 36.0f;
        func_8000B6BC(1);
        func_800FD570(0, 5, 0.0f, 0.0f, 0.0f);
        D_800E3050[IDX] = dx / sum * 11.5f;
        D_800E3210[IDX] = dy / sum * 11.5f;
        D_800E33D0[IDX] = sp5C / sum * 11.5f;
        break;
    }
    func_8000B6BC(0x3C);
    func_801ACF84(arg0);
}
