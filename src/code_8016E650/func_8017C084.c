#include "common.h"

typedef struct { void *p[4]; } Tbl4;
typedef struct { f32 x; f32 y; } Vec2;
typedef struct { u8 pad[0x20]; f32 unk20; f32 unk24; } Spr;
extern void func_8000A5FC(s32, void (*)(void), s32, s32, s32);
extern void func_8000B6BC(s32);
extern void func_800ACBDC(s32);
extern void func_800AD1A0(void);
extern void func_800B1434(void);
extern void func_800B1900(u16);
extern void func_800B1F68(s32, void (*)(void));
extern Spr *func_8015C740(s32, void *);
extern s32 func_8015CCA8(s32);
extern s32 *D_8004A7C4;
extern s32 D_800D71BC;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern Tbl4 D_80188908;
extern u8 D_801890D0[];
extern Vec2 D_801890F0[];
extern s32 D_8018ED04;

void func_8017C084(s32 arg0) {
    s32 i;
    s32 n;
    Spr *s;
    s32 pad;
    Tbl4 tbl;

    tbl = D_80188908;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    n = func_8015CCA8(D_800D71BC);
    for (i = 0; i <= n; i++) {
        s = func_8015C740(arg0, D_801890D0);
        s->unk20 = D_801890F0[i].x;
        s->unk24 = D_801890F0[i].y;
        func_8015C740(arg0, tbl.p[i]);
    }
    while (D_8018ED04 == 2) {
        func_8000B6BC(1);
    }
    func_800ACBDC(arg0);
    func_800B1900(*D_8004A7C4);
}
