#include "common.h"

typedef struct { s32 a[10]; } T;
typedef struct { char p[0x20]; f32 f20, f24; } P;
extern T D_801873A0;
P *func_8015C740(s32, s32);

void func_80175AD0(s32 a0, s32 idx, s32 x, s32 y) {
    T t = D_801873A0;
    P *p = func_8015C740(a0, t.a[idx]);
    p->f20 = x;
    p->f24 = y;
}

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[], D_800DEF90[];
extern u8 D_80187898[];
extern void func_800B1434();
extern void func_800AD1A0();
extern void func_800B1F68(s32, void (*)());
extern void func_8000A5FC(s32, void (*)(), s32, s32, s32);
extern void func_8000A888(void *, u8, s32);
extern void func_800AFA14(void);

void func_80175A28(u8 *arg0) {
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DEF90[*D_8004A7C4] = 0;
    func_8000A5FC((s32)arg0, func_800AD1A0, 0xA, 0x80000000, 0xA);
    func_8000A888(arg0, arg0[0xD], 0x18);
    func_8015C740((s32)arg0, (s32)D_80187898);
    func_800AFA14();
}

extern f32 D_800E2410[], D_800E2950[], D_800EA6E0[], D_8018EB48[];
extern s32 D_800E98E0[];

void func_80175518(s32 a0) {
    D_800E2950[*D_8004A7C4] += D_800EA6E0[*D_8004A7C4];
    D_800EA6E0[*D_8004A7C4] = 0.0f;
    D_800E2410[*D_8004A7C4] = D_8018EB48[D_800E98E0[*D_8004A7C4]];
}
