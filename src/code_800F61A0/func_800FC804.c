#include "common.h"

typedef struct { f32 x, y, z; } V;
typedef struct { V a, b; } VV;
typedef struct { u8 pad[0x3C]; u8 *p; } C;
extern u32 D_800D7088;
extern s32 D_800D708C, D_800D7B68;
extern f32 D_800D6B10, D_800E3210;
extern C *D_800D799C;
extern VV D_800D7B20, D_800D7B38;
void func_80010988();
void func_800FB9B4();
void func_800FBA78();
void func_800FBA98();
void func_800FBDE8();
void func_800FC3D8();
void func_800FC500();
void func_800FC62C();

void func_800FC804(s32 arg0) {
    func_800FB9B4(arg0);
    switch (D_800D7088 & 0xFF) {
    case 0:
        func_800FBA98(arg0);
        break;
    case 1:
        func_800FC3D8(arg0);
        break;
    case 2:
        func_800FC500(arg0);
        break;
    case 3:
        func_800FBDE8(arg0);
        break;
    case 4:
        D_800D708C -= (u32)D_800D6B10;
        if (D_800D708C >= 0) {
            *(f32 *)(D_800D799C->p + 0x4C) += D_800E3210;
        }
        D_800D7B38 = D_800D7B20;
        break;
    case 5:
        func_800FC62C(arg0);
        break;
    case 6:
        func_800FBA78(arg0);
        break;
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    default:
        func_80010988();
        break;
    }
    D_800D7B68 = 1;
}
