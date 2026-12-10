#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern f32 D_800E7B20[];
extern s32 D_800EBBE0[];
extern s32 D_800EBDA0[];
extern s32 D_800EBF60[];
extern s32 D_800EC120[];
void func_8000B6BC(s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800BC1FC(s32);

s32 func_801ACD48(s32, s32);            /* extern */
s32 func_801E0B38_ovl16(s32, s32);          /* extern */
extern s32 D_800D6E48;

void func_801DDD38_ovl16(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    func_801ACD48(0x41, 0);
    if (D_800D6E48 == 0) {
        func_800AA018(0x104FE);
        func_800AECC0(0.0f);
        func_800AED20(0.0f);
        func_8000B6BC(0x10);
        func_800AECC0(2.0f);
        func_800AED20(2.0f);
        func_800AA018(0x104FE);
        func_800AA018(0x104FF);
        func_8000B6BC(0x80);
        func_8000B6BC(0x1E);
    } else {
        func_800A9F98(0x1050B, 64.0f);
        func_800A9F98(0x1050C, 64.0f);
        func_8000B6BC(0x1E);
    }
    D_800D6E48 = 1;
    func_800BC1FC((s32) D_800E7B20[*D_8004A7C4]);
    func_800AF27C();
    D_800EBBE0[*D_8004A7C4] = func_801E0B38_ovl16(0x3E, 0);
    D_800EBDA0[*D_8004A7C4] = func_801E0B38_ovl16(0x3F, 0);
    D_800EBF60[*D_8004A7C4] = func_801E0B38_ovl16(0x40, 0);
    D_800EC120[*D_8004A7C4] = func_801E0B38_ovl16(0x40, 1);
    D_800DDC50[*D_8004A7C4] = 1;
}
