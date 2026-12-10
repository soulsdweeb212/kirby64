#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);

extern f32 D_8021DBEC;
extern f32 D_8021DBF0;

void func_8020E4C0_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800E9C60[*D_8004A7C4] = 0;
    func_800AA018(0x10088);
    D_800E3210[*D_8004A7C4] = D_8021DBEC;
    D_800E9AA0[*D_8004A7C4] = 0;
    func_8000B6BC(7);
    func_800A7678(0xA7);
    func_8000B6BC(3);
    D_800E9AA0[*D_8004A7C4] = 1;
    func_8000B6BC(2);
    D_800E3210[*D_8004A7C4] = 0.0f;
    func_8000B6BC(0xA);
    D_800E3210[*D_8004A7C4] = D_8021DBF0;
    func_800A7678(0x94);
    func_8000B6BC(0x14);
    D_800E9AA0[*D_8004A7C4] = 0;
    func_8000B6BC(4);
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E98E0[*D_8004A7C4] = 0x3C;
    D_800DDC50[*D_8004A7C4] = 0;
}
