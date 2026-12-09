#include "common.h"

void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_801E409C(void);
void func_801E4284(void);
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern s32 D_800E9720[];
extern s32 D_800E9E20[];
extern s32 D_800EA1A0[];
extern s32 D_800EA520[];

void func_801E42E4(s32 arg0) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800EA1A0[*D_8004A7C4] = -1;
    D_800EA520[*D_8004A7C4] = 0;
    D_800E9720[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800AA018(0x1032F);
    func_800AA864(0x1032E, 1);
    D_800EA1A0[*D_8004A7C4] = 0;
    func_800A7678(0x1D1);
    func_800AECC0(D_800D6B10 * 1.25f);
    func_800AED20(D_800D6B10 * 1.25f);
    func_801E409C();
    func_800AA018(0x1032D);
    func_800AA864(0x1032C, 1);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA018(0x10331);
    func_800AA864(0x10330, 1);
    func_800AECC0(D_800D6B10 * 2.0f);
    func_800AED20(D_800D6B10 * 2.0f);
    func_800AA018(0x10335);
    func_800AA018(0x10334);
    D_800DF310[*D_8004A7C4] = func_801E4284;
    while (D_800EA520[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    func_8000B6BC(0x10);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
