#include "common.h"

typedef struct { f32 x; f32 y; } Vec2_80188430;
typedef struct { u8 pad[0x20]; f32 unk20; f32 unk24; } S_80178DB0;
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern u8 D_80188410[];
extern Vec2_80188430 D_80188430[];
extern u8 D_8018ECF8;
void func_800AD1A0(void);
void func_800B1434(void);
void func_8000A5FC(s32, void (*)(void), s32, s32, s32);
void func_8000B6BC(s32);
void func_800B1F68(s32, void (*)(void));
S_80178DB0 *func_8015C740(s32, void *);

s32 func_80178DA0(s32 a, s32 b, s32 c) { return a + b + c + 1; }

void func_80178DB0(s32 arg0) {
    S_80178DB0 *s;

    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0xA, 0x80000000, 0xA);
    s = func_8015C740(arg0, D_80188410);
    while (1) {
        s->unk20 = D_80188430[D_8018ECF8].x;
        s->unk24 = D_80188430[D_8018ECF8].y;
        func_8000B6BC(1);
    }
}
