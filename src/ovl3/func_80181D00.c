#include "common.h"

typedef struct { f32 x; f32 y; } Vec2_8018A0E0;
typedef struct { u8 pad[0x20]; f32 unk20; f32 unk24; } S_80181D00;
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern u8 D_8018A0C0[];
extern Vec2_8018A0E0 D_8018A0E0[];
extern u8 func_8018EDC4[];
void func_800AD1A0(void);
void func_800B1434(void);
void func_8000A5FC(s32, void (*)(void), s32, s32, s32);
void func_8000B6BC(s32);
void func_800B1F68(s32, void (*)(void));
S_80181D00 *func_8015C740(s32, void *);

void func_80181D00(s32 arg0) {
    S_80181D00 *s;
    s32 prev;

    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0xA, 0x80000000, 0xA);
    s = func_8015C740(arg0, D_8018A0C0);
    prev = func_8018EDC4[0x1D] + 1;
    while (1) {
        if (prev != func_8018EDC4[0x1D]) {
            prev = func_8018EDC4[0x1D];
            s->unk20 = D_8018A0E0[prev].x;
            s->unk24 = D_8018A0E0[prev].y;
        }
        func_8000B6BC(1);
    }
}
