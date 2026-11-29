#include "common.h"

typedef struct { f32 x; f32 y; } Vec2_801893E8;
typedef struct { u8 pad[0x20]; f32 unk20; f32 unk24; } S_8017E754;
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern u8 D_801893C8[];
extern Vec2_801893E8 D_801893E8[];
extern u8 D_8018EDB8;
void func_800AD1A0(void);
void func_800B1434(void);
void func_8000A5FC(s32, void (*)(void), s32, s32, s32);
void func_8000B6BC(s32);
void func_800B1F68(s32, void (*)(void));
S_8017E754 *func_8015C740(s32, void *);

void dummy_pad(s32 *p) { p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0; }

void func_8017E754(s32 arg0) {
    S_8017E754 *s;
    s32 prev;

    prev = D_8018EDB8 + 1;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0xE, 0x80000000, 0xE);
    s = func_8015C740(arg0, D_801893C8);
    while (1) {
        if (prev != D_8018EDB8) {
            prev = D_8018EDB8;
            s->unk20 = D_801893E8[prev].x;
            s->unk24 = D_801893E8[prev].y;
        }
        func_8000B6BC(1);
    }
}
