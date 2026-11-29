#include "common.h"

typedef struct { void *p[3]; } Tbl3;
typedef struct { f32 x, y; } Vec2;
typedef struct { u16 r, g, b; } Col3;
typedef struct { char pad[0x14]; u8 r, g, b; char pad2[9]; f32 x, y; } Spr;
extern s32 *D_8004A7C4;
extern s32 D_800D6B88;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern Tbl3 D_8015A9D4;
extern u8 D_8015ABA8[];
extern Col3 D_8015ABC8[];
extern Vec2 D_8015ABD4[];
extern u8 D_8015ABEC[];
extern Vec2 D_8015AC0C[];
extern s32 D_8015C6DC;
extern void func_800AD1A0(void);
extern void func_800B1434(void);
extern void func_8000A5FC(s32, void *, s32, u32, s32);
extern void func_8000B6BC(s32);
extern void func_800ACBDC(s32);
extern void func_800AFBB4(s32, s32 *);
extern void func_800B1F68(s32, void *);
extern s32 func_801555AC(s32);
extern Spr *func_8015C740(s32, void *);

s32 func_801567BC_before(s32 a, s32 b) {
    return a + b + 1;
}

void func_801567BC_before2(void) {
    D_8015C6DC = 1;
}

void func_801567BC(s32 arg0, s32 arg1) {
    Spr *s;
    s32 prev;
    s32 cur;
    s32 sel;
    Tbl3 tbl;

    tbl = D_8015A9D4;
    prev = func_801555AC(arg1) + 1;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x16, 0x80000000, 0x16);
    while (1) {
        if (arg1 != D_800D6B88 || D_8015C6DC == 0) {
            func_800AFBB4(1, D_8004A7C4);
            cur = func_801555AC(arg1);
            if (cur != prev) {
                prev = cur;
                func_800ACBDC(arg0);
                s = func_8015C740(arg0, D_8015ABEC);
                s->x = D_8015AC0C[arg1].x;
                s->y = D_8015AC0C[arg1].y;
                if (cur != 0) {
                    s = func_8015C740(arg0, D_8015ABA8);
                    s->x = D_8015ABD4[arg1].x;
                    s->y = D_8015ABD4[arg1].y;
                } else {
                    s = func_8015C740(arg0, tbl.p[arg1]);
                }
            }
            sel = arg1 == D_800D6B88;
            s->r = D_8015ABC8[sel].r;
            s->g = D_8015ABC8[sel].g;
            s->b = D_8015ABC8[sel].b;
        } else {
            func_800AFBB4(0, D_8004A7C4);
        }
        func_8000B6BC(1);
    }
}
