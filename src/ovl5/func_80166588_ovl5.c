#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0650[];
extern f32 D_800E09D0[];
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
extern u8 D_8012E7C0[];
extern s32 D_801968EC[];
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B5094(void);
void func_80166768_ovl5(void);

void func_80166588_ovl5(s32 arg0) {
    D_800E0650[*D_8004A7C4] = 1;
    D_800E98E0[*D_8004A7C4] = -1;
    D_800DEF90[*D_8004A7C4] = func_800B5094;
    D_800E0F10[*D_8004A7C4] = 8;
    D_800DF150[*D_8004A7C4] = func_80166768_ovl5;
    D_800E4550[*D_8004A7C4] = 0.2f;
    D_800E4710[*D_8004A7C4] = 0.2f;
    D_800E48D0[*D_8004A7C4] = 0.2f;
    func_800A9864(0x2004F, 0x22, 0x10);
    func_800AECC0(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
    func_800AED20(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
    while (1) {
        if (*(s32 *)(D_8012E7C0 + 0x44) == -1) break;
        if (*(s32 *)(D_8012E7C0 + 0x44) != D_800E98E0[*D_8004A7C4]) {
            D_800E98E0[*D_8004A7C4] = *(s32 *)(D_8012E7C0 + 0x44);
            func_800AA018(D_801968EC[*(s32 *)(D_8012E7C0 + 0x44)]);
        }
        func_8000B6BC(1);
    }
    func_800AFA14();
}
