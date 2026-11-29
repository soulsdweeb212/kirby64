#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[], D_800E9AA0[];
extern void func_801F1A24(s32, s32, s32);
extern void func_801F1CA0(s32, s32);
extern void func_801F2098(s32, s32);
extern void func_801F25FC(s32, s32);
extern void func_801F2770(void);
extern void func_800AFA14(void);

void func_801F28AC(s32 a0) {
    s32 i = *D_8004A7C4;
    s32 t = D_800E98E0[i];
    switch (t) {
    case 0: case 1: case 2:
        func_801F1A24(a0, t, D_800E9AA0[i]);
        break;
    case 3: case 4: case 5:
        func_801F1CA0(a0, t - 3);
        break;
    case 6: case 7: case 8:
        func_801F2098(a0, t - 6);
        break;
    case 9: case 10: case 11:
        func_801F25FC(a0, D_800E9AA0[i]);
        break;
    case 12:
        func_801F2770();
        break;
    }
    func_800AFA14();
}

extern f32 D_800E4550[], D_800E4710[], D_800E48D0[], D_801F4CA8;
extern s32 D_801F4908[], D_801F4914[];
extern void func_800A9864(s32, s32, s32);
extern void func_800AA018(s32);
extern void func_801F1554(s32, s32);

void func_801F1CA0(s32 a0, s32 a1) {
    s32 n = a1 + 1;
    func_800A9864(D_801F4908[a1], 0x2C, 0x10);
    D_800E4550[*D_8004A7C4] = D_801F4CA8;
    D_800E4710[*D_8004A7C4] = D_801F4CA8;
    D_800E48D0[*D_8004A7C4] = D_801F4CA8;
    func_800AA018(D_801F4914[n]);
    func_801F1554(a0, a1);
    func_800AFA14();
}

extern u8 D_800D6C10, D_800D6C11[], D_800D6C61[];

s32 func_801F111C(void) {
    u8 *p = D_800D6C11;
    if (D_800D6C10 == 0) return 0;
    do {
        if (p[0] == 0) return 0;
        if (p[1] == 0) return 0;
        if (p[2] == 0) return 0;
        if (p[3] == 0) return 0;
        p += 4;
    } while (p != D_800D6C61);
    return 1;
}

extern s32 D_800BE500;
extern s32 func_800F8560(void);

s32 func_801EFFC0(void) {
    if (D_800BE500 < 6) {
        if (func_800F8560() == 3) return 1;
    }
    return 0;
}
