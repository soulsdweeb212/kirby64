#include "common.h"

typedef struct { void *p[5]; } Tbl_801888C0;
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
extern Tbl_801888C0 D_801888C0;
extern u8 D_80188B90[];
extern s32 D_8018ED04;
extern u8 D_8018EDA0;

void func_8017B560(s32 arg0) {
    s32 pad;
    Tbl_801888C0 tbl;
    s32 i;

    tbl = D_801888C0;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    func_8015C740(arg0, D_80188B90);
    for (i = 1; i <= D_8018EDA0; i++) {
        func_8015C740(arg0, tbl.p[i]);
    }
    while (D_8018ED04 == 0) {
        func_8000B6BC(1);
    }
    func_800ACBDC(arg0);
    func_800B1900(*D_8004A7C4);
}
