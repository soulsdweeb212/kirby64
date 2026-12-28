#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800BE4F8;
extern s32 D_800D6B54;
extern s32 D_800D6B58;
extern void *D_800DF150[];
extern s32 D_800DF310[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E9560[];
void func_80020C88(void);
void func_800A75B0(s32, s32);
void func_800A7678(s32);
void func_800A7EB4(void);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_8011DA34(void);
void func_801DC71C_ovl16(s32 arg0);
void func_801DC724_ovl16(void);

void func_801DC460_ovl16(s32 arg0) {
    D_800DF150[*D_8004A7C4] = func_801DC71C_ovl16;
    D_800E4550[*D_8004A7C4] = 0.2f;
    D_800E4710[*D_8004A7C4] = 0.2f;
    D_800E48D0[*D_8004A7C4] = 0.2f;
    D_800DF310[*D_8004A7C4] = 0;
    func_80020C88();
    func_800A7EB4();
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = 65535.0f;
    func_8011DA34();
    func_800A7678(0xD8);
    func_800A75B0(0, 5);
    func_801DC724_ovl16();
    D_800D6B58 = 0x400;
    D_800D6B54 = 1;
    D_800BE4F8 = 6;
    func_800AA018(0x10684);
    func_800AA018(0x10685);
    func_800AF27C();
    D_800E9560[*D_8004A7C4] = 0;
    while (D_800E9560[*D_8004A7C4] <= 0) {
        func_800AA018(0x10686);
        func_800AA018(0x10687);
        func_800AF27C();
        D_800E9560[*D_8004A7C4]++;
    }
    D_800D6B58 = 0x1E;
    D_800D6B54 = 1;
    D_800BE4F8 = 6;
    func_800AFA14();
}
