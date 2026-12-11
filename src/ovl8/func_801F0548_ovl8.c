#include "common.h"

typedef struct { u8 pad0[0x10]; f32 f10; } S80;
typedef struct { u8 pad0[0x80]; S80 *f80; u8 pad84[0x14]; void *f98; } E;

extern s32 *D_8004A7C4;
extern s32 D_800DD710[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern E *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_800EADE0[];
extern s32 D_800EBBE0[];
extern f32 D_800EC660[];
extern u8 D_801CB4DC[];
extern f32 D_8021C300[];
extern f32 D_8021C308[];
void func_8000B6BC(s32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800B33F4(void);
void func_8019BAC8(void);
void func_8019D958(u16);
void func_801ACF84(s32);
void func_801F09E4_ovl8(void *arg0);

void func_801F0548_ovl8(s32 arg0) {
    s32 t;
    s32 k;
    E *e;

    e = D_800E1B50[*D_8004A7C4];
    func_8019BAC8();
    e->f80->f10 = 8.0f;
    D_800DF150[*D_8004A7C4] = func_801F09E4_ovl8;
    D_800E1B50[*D_8004A7C4]->f98 = D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    if (D_800E7880[*D_8004A7C4] != 0) {
        t = D_800E0D50[D_800E0D50[*D_8004A7C4]];
        D_800E2790[*D_8004A7C4] = D_800E2790[D_800E0D50[*D_8004A7C4]];
        D_800E6A10[*D_8004A7C4] = D_800E6A10[t];
        D_800EA6E0[*D_8004A7C4] = D_800EC660[*D_8004A7C4] * D_800E6A10[*D_8004A7C4];
    } else {
        t = D_800E0D50[*D_8004A7C4];
        if (D_800DD710[t] == -1 || *D_8004A7C4 != D_800EBBE0[t]) {
            func_8019D958(*D_8004A7C4);
        }
        D_800E6A10[*D_8004A7C4] = D_800E6A10[t];
        D_800EA6E0[*D_8004A7C4] = D_800EADE0[t];
    }
    D_800E5F90[*D_8004A7C4] = D_800E5F90[t];
    D_800E6BD0[*D_8004A7C4] = D_800E6BD0[t];
    func_800B33F4();
    func_800A9864(0x10089, 0x23, 0x10);
    func_800AA018(0x1051C);
    D_800E98E0[*D_8004A7C4] = 0;
    k = D_800E7880[*D_8004A7C4] & 1;
    switch (D_800E7880[*D_8004A7C4]) {
    case 0:
        D_800E64D0[*D_8004A7C4] = func_8002D6E0(D_800EA6E0[*D_8004A7C4]) * D_8021C300[k];
        D_800E3210[*D_8004A7C4] = func_80035810(D_800EA6E0[*D_8004A7C4]) * D_8021C300[k];
        break;
    case 1:
        D_800E64D0[*D_8004A7C4] = func_8002D6E0(D_800EA6E0[*D_8004A7C4]) * D_8021C300[k];
        D_800E3210[*D_8004A7C4] = func_80035810(D_800EA6E0[*D_8004A7C4]) * (D_8021C300[k] - 10.0f);
        break;
    }
    func_8000B6BC(1);
    D_800E64D0[*D_8004A7C4] = func_8002D6E0(D_800EA6E0[*D_8004A7C4]) * D_8021C308[k];
    D_800E3210[*D_8004A7C4] = func_80035810(D_800EA6E0[*D_8004A7C4]) * D_8021C308[k];
    if (k != 0) {
        func_8000B6BC(3);
    }
    D_800E98E0[*D_8004A7C4] = 1;
    func_8000B6BC(0x3C);
    func_801ACF84(arg0);
}
