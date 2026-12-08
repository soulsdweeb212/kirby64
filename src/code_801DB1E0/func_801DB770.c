#include "common.h"

typedef struct { char p[0x1C]; f32 f1C, f20, f24; char q[8]; f32 f30, f34, f38; char r[4]; f32 f40, f44, f48; } F;
typedef struct { char p[0x3C]; F *f3C; } A;
extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DEC10[];
extern void *D_800DEF90[];
extern s32 D_800E0D50[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E4010[], D_800E41D0[], D_800E4390[], D_800E4550[], D_800E4710[], D_800E48D0[];
extern f32 D_800E7B20[];
extern s32 D_800EC2E0[];
extern void func_8000B6BC(s32);
extern s32 func_800A9864(s32, s32, s32);
extern void func_800AA018(s32);
extern s32 func_800AF230(void);
extern void func_800B1434(void);
extern void func_800B1900(u16);
extern void func_800B1F68(void *, void (*)(void));
extern void func_800B4B9C(void);

void func_801DB770(A *arg0) {
    s32 *p;

    p = (s32 *)func_800A9864(0x100E2, 99999, 0x10);
    p = D_8004A7C4;
    if (D_800EC2E0[*p] == 0) {
        func_800B1F68(D_800DEC10[*p], func_800B1434);
        arg0->f3C->f1C = D_800E25D0[*D_8004A7C4];
        arg0->f3C->f20 = D_800E2790[*D_8004A7C4];
        arg0->f3C->f24 = D_800E2950[*D_8004A7C4];
        arg0->f3C->f30 = D_800E4010[*D_8004A7C4];
        arg0->f3C->f34 = D_800E41D0[*D_8004A7C4];
        arg0->f3C->f38 = D_800E4390[*D_8004A7C4];
        arg0->f3C->f40 = D_800E4550[*D_8004A7C4];
        arg0->f3C->f44 = D_800E4710[*D_8004A7C4];
        arg0->f3C->f48 = D_800E48D0[*D_8004A7C4];
        func_800AA018(0x1062E);
    } else {
        D_800DEF90[*p] = func_800B4B9C;
        D_800DDA90[*p] = 0x25;
        func_800AA018(0x1062F);
    }
    while (!func_800AF230()) {
        if (D_800E7B20[D_800E0D50[*D_8004A7C4]] <= 0.0f) {
            break;
        }
        func_8000B6BC(1);
    }
    func_800B1900(*D_8004A7C4);
}
