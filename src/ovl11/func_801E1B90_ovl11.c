#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern s32 D_800E0D50[];
extern f32 D_800E7B20[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_800EA520[];
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);
void func_800AFBB4(s32, s32 *);

void func_801E1B90_ovl11(void *arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    if (D_800E7B20[D_800E0D50[*D_8004A7C4]] == 0.0f) {
        *(s32 *)((u8 *)arg0 + 0x48) = 0;
    }
    D_800DF310[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    switch (D_800E98E0[*D_8004A7C4]) {
    case 1:
        func_800AA018(0x1056B);
        break;
    case 2:
        func_800AA018(0x10573);
        break;
    case 3:
        func_800AA018(0x1057B);
        break;
    }
    func_800AA864(0x1056A, 1);
    D_800EA520[*D_8004A7C4] = 0;
    func_800AFBB4(0, D_8004A7C4);
    func_800AFA14();
}
