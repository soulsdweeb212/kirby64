#include "common.h"

typedef struct { s32 a, b; } P;
typedef struct { P p[2]; } Q;
extern s32 *D_8004A7C4;
extern void *D_800E0490[];
extern f32 D_800E4550[], D_800E4710[], D_800E48D0[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
extern Q D_801F4818[];
extern s32 D_801F4884[], D_801F48BC[], D_801F48D8[];
extern s32 D_801F48F4[];
extern f32 D_801F4CA4;
extern s32 func_80018A44(s32);
extern void func_800A9864(s32, s32, s32);
extern void func_800AA018(s32);
extern s32 func_800AEC08(s32, s32, s32);
extern void func_800AFA14(void);
extern void func_800B1900(u16);
extern s32 func_800FF144(void);
extern void func_801F0014(s32);
extern void func_801F1554(s32, s32);
extern s32 func_801F1934(s32);

void func_801F1A24(s32 arg0, s32 arg1, s32 arg2) {
    s32 t;
    s32 r;
    Q *q;
    if (func_801F1934(arg2) == 0) {
        func_800B1900(*(u16 *)((u8 *)D_8004A7C4 + 2));
    }
    switch (arg2) {
    case 1:
        func_800A9864(D_801F48F4[arg2], 0x2C, 0x10);
        D_800E0490[*D_8004A7C4] = D_801F4884;
        D_800E98E0[func_800AEC08(0x29, 0x1E, 0x50)] = 3;
        break;
    case 2:
        func_800A9864(D_801F48F4[arg2], 0x2C, 0x10);
        D_800E0490[*D_8004A7C4] = D_801F48D8;
        D_800E98E0[func_800AEC08(0x29, 0x1E, 0x50)] = 4;
        break;
    case 3:
        func_800A9864(D_801F48F4[arg2], 0x2C, 0x10);
        D_800E0490[*D_8004A7C4] = D_801F48BC;
        D_800E98E0[func_800AEC08(0x29, 0x1E, 0x50)] = 5;
        break;
    }
    r = func_80018A44(2);
    q = &D_801F4818[arg2];
    func_800AA018(q->p[r].a);
    if (q->p[r].b != 0) {
        func_800AA018(q->p[r].b);
    }
    D_800E4550[*D_8004A7C4] = D_801F4CA4;
    D_800E4710[*D_8004A7C4] = D_801F4CA4;
    D_800E48D0[*D_8004A7C4] = D_801F4CA4;
    func_801F1554(arg0, arg1);
    t = func_800FF144();
    D_800EA520[*D_8004A7C4] = t;
    func_801F0014(t);
    func_800AFA14();
}
