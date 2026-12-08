#include "common.h"

typedef struct { void *p[4]; } Tbl4;
extern void func_8000A5FC(s32, void (*)(void), s32, s32, s32);
extern void func_8000B6BC(s32);
extern void func_800ACBDC(s32);
extern void func_800AD1A0(void);
extern void func_800B1434(void);
extern void func_800B1900(u16);
extern void func_800B1F68(s32, void (*)(void));
extern void *func_8015C740(s32, void *);
extern s32 func_8015CCA8(s32);
extern s32 *D_8004A7C4;
extern s32 D_800D71BC;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern Tbl4 D_80188928;
extern Tbl4 D_80188938;
extern s32 D_8018ED04;

void func_8017C34C(s32 arg0) {
    s32 i;
    s32 n;
    s32 pad[2];
    Tbl4 tblA;
    Tbl4 tblB;

    tblA = D_80188928;
    tblB = D_80188938;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    n = func_8015CCA8(D_800D71BC);
    for (i = 0; i <= n; i++) {
        func_8015C740(arg0, tblA.p[i]);
        func_8015C740(arg0, tblB.p[i]);
    }
    while (D_8018ED04 == 3) {
        func_8000B6BC(1);
    }
    func_800ACBDC(arg0);
    func_800B1900(*D_8004A7C4);
}
