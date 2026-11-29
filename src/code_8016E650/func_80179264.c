#include "common.h"

typedef struct { s32 x; s32 y; } Pos;
typedef struct { u8 pad0[0x13]; u8 unk13; } Spr;
typedef struct { u8 pad0[0x58]; s32 unk58[4]; } State;

extern s32 *D_8004A7C4;
extern s32 D_800D6B68;
extern State D_800D7178;
extern s32 D_800D71D0;
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern s32 D_800E9AA0[];
extern u8 D_80188330[];
extern u8 D_80188350[];
extern u8 D_80188370[];
extern u8 D_80188448[];
extern u8 D_80188468[];
extern u8 D_80188488[];
extern u8 D_801884A8[];
extern u8 D_801884C8[];
extern u8 D_801884E8[];
extern u8 D_80188508[];
extern u8 D_80188528[];
extern Pos D_80188688;
extern Pos D_80188690[];
extern Pos D_801886B0;
extern Pos D_801886B8;
extern Pos D_801886C0[];
extern s32 D_8018ECE4;
extern u8 D_8018ECF9;
void func_800AD1A0(void);
void func_800B1434(void);
void func_8000A5FC(s32, void (*)(void), s32, u32, s32);
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_800B1F68(s32, void (*)(void));
Spr *func_8015C740(s32, void *);
void func_80178F9C(s32, s32, s32, s32);
void func_80179118(s32, s32, s32, s32, f32);
s32 func_801791BC(s32);

void func_80179264(s32 arg0) {
    Spr *spr;
    s32 i;

    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 10, 0x80000000, 10);
    func_8015C740(arg0, D_80188330);
    spr = func_8015C740(arg0, D_80188350);
    switch (D_800D6B68) {
    case 29:
        func_8015C740(arg0, D_801884C8);
        for (i = 0; i < 4; i++) {
            func_80178F9C(arg0, D_800D7178.unk58[i], D_80188690[i].x, D_80188690[i].y);
        }
        func_8015C740(arg0, D_80188370);
        func_80178F9C(arg0, func_801791BC(29), D_80188688.x, D_80188688.y);
        break;
    case 31:
        func_8015C740(arg0, D_80188448);
        func_8015C740(arg0, D_80188468);
        func_8015C740(arg0, D_80188488);
        func_8015C740(arg0, D_801884A8);
        for (i = 0; i < 4; i++) {
            func_80179118(arg0, D_800D7178.unk58[i], D_801886C0[i].x, D_801886C0[i].y, 0.0f);
        }
        func_80179118(arg0, func_801791BC(31), D_801886B8.x, D_801886B8.y, 2.0f);
        break;
    case 30:
        func_8015C740(arg0, D_80188508);
        func_8015C740(arg0, D_80188528);
        func_80178F9C(arg0, D_800D71D0, D_801886B0.x, D_801886B0.y);
        func_8015C740(arg0, D_801884E8);
        func_8015C740(arg0, D_80188370);
        func_80178F9C(arg0, func_801791BC(30), D_80188688.x, D_80188688.y);
        break;
    }
    spr->unk13 |= 8;
    while (D_800E9AA0[D_8018ECE4] == 0) {
        func_8000B6BC(1);
    }
    if (D_8018ECF9 != 0) {
        while (TRUE) {
            spr->unk13 &= ~8;
            func_8000B6BC(3);
            spr->unk13 |= 8;
            func_8000B6BC(3);
        }
    }
    func_800AFA14();
}
