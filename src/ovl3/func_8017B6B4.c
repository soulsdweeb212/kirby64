#include "common.h"

typedef struct { void *p[5]; } Tbl5;
typedef struct { void *p[4]; } Tbl4;
extern void func_8000A5FC(s32, void (*)(void), s32, s32, s32);
extern void func_8000B6BC(s32);
extern void func_800ACBDC(s32);
extern void func_800AD1A0(void);
extern void func_800B1434(void);
extern void func_800B1900(u16);
extern void func_800B1F68(s32, void (*)(void));
extern void *func_8015C740(s32, void *);
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern Tbl5 D_801888D4;
extern Tbl4 D_801888E8;
extern s32 D_8018ED04;
extern s32 D_8018ED08;

void func_8017B6B4(s32 arg0) {
    s32 prev;
    Tbl5 tblA;
    Tbl4 tblB;

    tblA = D_801888D4;
    tblB = D_801888E8;
    prev = D_8018ED08 + 1;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    while (D_8018ED04 == 0) {
        if (prev != D_8018ED08) {
            prev = D_8018ED08;
            func_800ACBDC(arg0);
            func_8015C740(arg0, tblA.p[prev]);
            func_8015C740(arg0, tblB.p[4 - prev]);
        }
        func_8000B6BC(1);
    }
    func_800ACBDC(arg0);
    func_800B1900(*D_8004A7C4);
}
