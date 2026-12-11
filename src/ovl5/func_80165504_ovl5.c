#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
void func_8000B6BC(s32);
void func_800A9760(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800B1900(u16);
void func_800B5064(void);
extern s32 func_801657BC_ovl5;

void func_80165504_ovl5(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B5064;
    D_800DF150[*D_8004A7C4] = &func_801657BC_ovl5;
    D_800E0F10[*D_8004A7C4] = 1;
    D_800E4550[*D_8004A7C4] = 0.2f;
    D_800E4710[*D_8004A7C4] = 0.2f;
    D_800E48D0[*D_8004A7C4] = 0.2f;
    D_800E98E0[*D_8004A7C4] = D_800E98E0[D_800E0D50[*D_8004A7C4]];
    func_800A9864(0x20055, 0x22, 0x10);
    while (1) {
        switch (D_800E98E0[*D_8004A7C4]) {
            case 0:
                func_800AA018(0x202C1);
                break;
            case 1:
                func_800A9760(0x20056);
                func_800AA018(0x202C2);
                break;
            case 2:
                func_800A9760(0x20057);
                func_800AA018(0x202C3);
                break;
            case 3:
                func_8000B6BC(2);
                D_800E98E0[*D_8004A7C4] = 4;
                func_8000B6BC(5);
                goto end;
        }
        while (1) {
            if (D_800E98E0[*D_8004A7C4] != D_800E98E0[D_800E0D50[*D_8004A7C4]]) {
                D_800E98E0[*D_8004A7C4] = D_800E98E0[D_800E0D50[*D_8004A7C4]];
                break;
            }
            func_8000B6BC(1);
        }
    }
end:
    func_800B1900((*(u16 *)((u8 *)(D_8004A7C4) + 2)));
}
