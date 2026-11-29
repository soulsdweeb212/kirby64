#include "common.h"

typedef struct { void *p[10]; } Tbl10;
typedef struct { f32 x, y; } Vec2;
typedef struct { u16 r, g, b; } Col3;
typedef struct { char pad[0x14]; u8 r, g, b; char pad2[9]; f32 x, y; } Spr;
extern s32 *D_8004A7C4;
extern s32 D_800D6B88;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern Tbl10 D_8015A9E0;
extern Vec2 D_8015AF28[];
extern Col3 D_8015AF40[];
extern s32 D_8015C6DC;
extern s32 D_8015C6EC;
extern void func_800AD1A0(void);
extern void func_800B1434(void);
extern void func_8000A5FC(s32, void *, s32, u32, s32);
extern void func_8000B6BC(s32);
extern void func_800ACBDC(s32);
extern void func_800AFBB4(s32, s32 *);
extern void func_800B1F68(s32, void *);
extern s32 func_801555AC(s32);
extern s32 func_80156BAC(s32);
extern Spr *func_8015C740(s32, void *);

s32 func_80156C4C_filler(s32 a, s32 b) {
    return a + b + 1;
}

void func_80156C4C(s32 arg0, s32 arg1) {
    Tbl10 tbl;
    Spr *s;
    s32 cur;
    s32 sel;
    Vec2 *pos;

    tbl = D_8015A9E0;
    D_8015C6EC = *D_8004A7C4;
    cur = func_80156BAC(arg1);
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    s = func_8015C740(arg0, tbl.p[cur]);
    pos = &D_8015AF28[arg1];
    s->x = pos->x;
    s->y = pos->y;
    while (1) {
        if (arg1 != D_800D6B88 || D_8015C6DC == 0) {
            func_800AFBB4(1, D_8004A7C4);
            if (func_801555AC(arg1) != 0) {
                func_800AFBB4(1, D_8004A7C4);
                if (func_80156BAC(arg1) != cur) {
                    cur = func_80156BAC(arg1);
                    func_800ACBDC(arg0);
                    s = func_8015C740(arg0, tbl.p[cur]);
                    s->x = pos->x;
                    s->y = pos->y;
                }
                sel = arg1 == D_800D6B88;
                s->r = D_8015AF40[sel].r;
                s->g = D_8015AF40[sel].g;
                s->b = D_8015AF40[sel].b;
            } else {
                func_800AFBB4(0, D_8004A7C4);
            }
        } else {
            func_800AFBB4(0, D_8004A7C4);
        }
        func_8000B6BC(1);
    }
}
