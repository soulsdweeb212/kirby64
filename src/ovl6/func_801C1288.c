#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E9C60[];
extern s32 D_801CD168;

void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800B3520(void);
void func_801C0610(s32);

void func_801C1288(s32 arg0) {
    u8 *nv = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 2;
    *(s32 **)(nv + 0x98) = &D_801CD168;
    D_800E8920[*D_8004A7C4] = 1;
    func_800A7678(0x119);
    func_800B3520();
    switch (D_800E9C60[*D_8004A7C4]) {
    case 0:
    case 1:
    case 2:
        func_8000B6BC(0x3C);
        break;
    case 3:
        func_8000B6BC(0x32);
        break;
    case 4:
        func_8000B6BC(0x28);
        break;
    case 5:
    case 6:
        func_8000B6BC(0x1E);
        break;
    default:
        func_8000B6BC(0x1E);
        break;
    }
    func_801C0610(arg0);
}
