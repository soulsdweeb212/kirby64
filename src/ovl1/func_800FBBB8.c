#include "common.h"

typedef struct { f32 f0, f4, f8, fC, f10, f14; u8 pad[0x48]; } P;
typedef struct { f32 f0, f4, f8, fC, f10, f14, f18, f1C, f20, f24, f28, f2C; u8 pad[0xC]; } Q;
typedef struct { f32 f0, f4, f8, fC, f10, f14, f18, f1C, f20, f24, f28, f2C; } R;
typedef struct { u8 pad[0x3C]; s32 f3C; } G;
extern G *D_800D799C;
extern P D_80129150, D_80129210;
extern Q D_80129270, D_801292B0;
extern R D_80129330;
extern f32 D_80128830, D_80128834, D_80128838;
extern f32 func_80035810(f32);
extern f32 func_8002D6E0(f32);
extern void func_80018E70(f32 *, f32);
extern void func_80018D7C(f32 *, R *);
extern void func_80018DEC(f32 *, R *, f32 *);
extern void func_80019740(s32, f32 *, f32 *);
extern void func_800191F8(f32 *, f32 *, f32);
extern void func_800FA7EC(s32, P *, R *);
extern void func_800FA92C(s32, P *, R *);

void func_800FBBB8(void) {
    s32 g = D_800D799C->f3C;
    f32 v1[3];
    f32 v3[3];
    f32 v2[3];
    D_80129150 = D_80129210;
    D_80129270 = D_801292B0;
    D_80129330.f0 = D_801292B0.f0;
    D_80129330.f4 = D_801292B0.f4 + D_80129210.f14;
    D_80129330.f8 = D_801292B0.f8;
    v1[0] = func_80035810(D_80129210.f8 * D_80128830 / 180.0f);
    v1[2] = -func_8002D6E0(D_80129210.f8 * D_80128834 / 180.0f);
    v1[1] = 0.0f;
    func_80018E70(v1, -D_80129210.fC);
    func_80018D7C(v1, &D_80129330);
    func_80018DEC(v2, &D_80129330, v1);
    func_80019740(g + 0x54, v2, v3);
    func_800191F8(v2, v3, (D_80129210.f4 - 90.0f) * D_80128838 / 180.0f);
    D_80129330.fC = D_80129330.f0 - v2[0];
    D_80129330.f10 = D_80129330.f4 - v2[1];
    D_80129330.f14 = D_80129330.f8 - v2[2];
    func_800FA7EC(0, &D_80129210, &D_80129330);
    func_800FA92C(0, &D_80129210, &D_80129330);
    D_801292B0.f18 = D_80129330.f18;
    D_801292B0.f1C = D_80129330.f1C;
    D_801292B0.f20 = D_80129330.f20;
    D_801292B0.f24 = D_80129330.f24;
    D_801292B0.f28 = D_80129330.f28;
    D_801292B0.f2C = D_80129330.f2C;
}
