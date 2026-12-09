#include "common.h"

void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_800AFBB4(s32, s32 *);
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E0D50[];
extern f32 D_800E7B20[];
extern s32 D_800E7CE0[];

void func_801E4378_ovl16(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 3;
    func_800AA018(0x10510);
    func_800AF27C();
    func_800AFBB4(0, D_8004A7C4);
    func_8000B6BC(0x258);
    if (D_800E7B20[D_800E0D50[*D_8004A7C4]] <= 0.0f) {
        func_800AFA14();
    }
    D_800E7CE0[*D_8004A7C4] = 0;
    D_800E7B20[*D_8004A7C4] = 10.0f;
    func_800AFBB4(1, D_8004A7C4);
    D_800DDC50[*D_8004A7C4] = 0;
}
