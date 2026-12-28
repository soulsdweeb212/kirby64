#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern s32 D_800E98E0[];
extern u8 D_801CB4DC[];
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);
void func_800B78AC(void);
void func_801D19B8(s32 a);
void func_801E28C8_ovl11(s32 arg0);
void func_801E2530_ovl11(void);

void func_801E26A8_ovl11(s32 arg0) {
    u8 *tmp = D_800E1B50[*D_8004A7C4];

    D_800DDA90[*D_8004A7C4] = 0x25;
    D_800DF150[*D_8004A7C4] = func_801E28C8_ovl11;
    D_800DEF90[*D_8004A7C4] = func_801D19B8;
    *(u8 **)(tmp + 0x98) = D_801CB4DC;
    D_800E2790[*D_8004A7C4] -= 40.0f;
    switch (D_800E98E0[*D_8004A7C4]) {
        case 1:
            func_800A9864(0x100AF, 0x23, 0x10);
            func_800AA018(0x10584);
            func_800AA864(0x10583, 1);
            func_800AA018(0x10582);
            func_800AA018(0x10581);
            break;
        case 2:
            func_800A9864(0x100B0, 0x23, 0x10);
            func_800AA018(0x10589);
            func_800AA864(0x10588, 1);
            func_800AA018(0x10587);
            func_800AA018(0x10586);
            break;
        case 3:
            func_800A9864(0x100B1, 0x23, 0x10);
            func_800AA018(0x1058E);
            func_800AA864(0x1058D, 1);
            func_800AA018(0x1058C);
            func_800AA018(0x1058B);
            break;
    }
    D_800DEF90[*D_8004A7C4] = func_800B78AC;
    func_801E2530_ovl11();
    func_800AFA14();
}
