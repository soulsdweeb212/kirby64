#include "common.h"

typedef struct { void *p[4]; } Tbl4;
typedef struct { f32 x; f32 y; } Vec2;
typedef struct { u8 pad[0x20]; f32 unk20; f32 unk24; } Spr;
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[], D_800DEF90[];
extern Tbl4 D_801888F8;
extern u8 D_80188E10[];
extern Vec2 D_80188E30[];
extern s32 D_8018ED04;
extern u8 D_8018ED38[];
extern void func_800AD1A0(void);
extern void func_800B1434(void);
extern void func_8000A5FC(s32, void (*)(void), s32, s32, s32);
extern void func_8000B6BC(s32);
extern void func_800ACBDC(s32);
extern void func_800B1900(u16);
extern void func_800B1F68(s32, void (*)(void));
extern Spr *func_8015C740(s32, void *);

void func_8017B848(s32 arg0, s32 arg1) {
    s32 s1;
    Spr *r;
    Tbl4 tbl;

    tbl = D_801888F8;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    s1 = D_8018ED38[arg1] + 1;
    while (D_8018ED04 == 1) {
        if (s1 != D_8018ED38[arg1]) {
            func_800ACBDC(arg0);
            s1 = D_8018ED38[arg1];
            if (s1 == 0) {
                func_8015C740(arg0, tbl.p[arg1]);
            } else {
                r = func_8015C740(arg0, D_80188E10);
                r->unk20 = D_80188E30[arg1].x;
                r->unk24 = D_80188E30[arg1].y;
            }
        }
        func_8000B6BC(1);
    }
    func_800ACBDC(arg0);
    func_800B1900(*D_8004A7C4);
}
