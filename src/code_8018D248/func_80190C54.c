#include "common.h"

typedef struct { u32 w0, w1; } Gfx;
extern s32 D_8015A560, D_8015A56C, D_8015A670, D_8015A690, D_8015A694, D_8015A69C, D_8015A6A0;
extern s32 *D_8015A3B4[];
extern s32 *D_8015A564;
extern s32 D_8004A3F8[];
void func_8000AAE0(void);
void func_80153064(void);
void func_800AC610(void);
void func_80154E58(void);
void func_8015166C(void);
void func_80153040(void);
s32 func_80154690(void);
s32 func_80154A40(void);
void func_800AE048(s32);
void func_800AE0F0(void);
void func_800A6E64(void);
void func_801512F0(void);
void func_800A8724(s32);
void func_801513C8(void);
void func_80154748(void);
void func_80154938(void);

void func_80190D48(void) {
    func_8000AAE0();
    func_80153064();
    func_800AC610();
}

void func_80190D78(s32 a) {
    s32 *p = D_8015A3B4[a];
    D_8015A564 = p;
    D_8015A560 = *p;
}

void func_80190CE0(Gfx **g) {
    Gfx *p = *g;
    *g = p + 1;
    p->w0 = 0xDE000000;
    p->w1 = (u32)func_80154E58;
    if (D_8015A56C != 0) {
        s32 v = D_8004A3F8[3];
        D_8015A670 = v;
        D_8004A3F8[3] = v + 0x18;
        func_8015166C();
    }
}

void func_80190C54(void) {
    D_8015A694 = 0;
    D_8015A690 = 0;
    D_8015A69C = 0;
    D_8015A6A0 = 0;
    func_80153040();
    func_80154690();
    func_800AE048(func_80154A40());
    func_800AE0F0();
    func_800A6E64();
    func_801512F0();
    func_800A8724(1);
    func_801513C8();
    func_80154748();
    func_80154938();
}
