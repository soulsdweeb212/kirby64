#include "common.h"

void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(void *);
void func_800AF27C(void);
void func_80160D50(void);
extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DF150[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
extern s32 D_801868CC;
extern s32 D_801868D0[];
extern s32 D_801868D8[];
extern s32 D_801868E0[];
extern s32 D_801868E8[];
extern s32 D_8018E030[];
extern s32 D_8018E040[];

void dummy_pad(s32 *p) { p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0; p[4] = 0; }

void func_80160AF8(s32 arg0, s32 arg1) {
    D_800E98E0[*D_8004A7C4] = arg1;
    D_8018E040[arg1] = *D_8004A7C4;
    D_800DDA90[*D_8004A7C4] = 0x25;
    D_800DF150[*D_8004A7C4] = func_80160D50;
    func_800A9864(D_801868CC, 99999, 0x10);
    while (1) {
        switch (D_800EA520[D_8018E030[arg1]]) {
        case 8:
            func_800AA018((void *)D_801868D0[0]);
            if (D_801868D0[1] != 0) {
                func_800AA018((void *)D_801868D0[1]);
            }
            func_800AF27C();
            break;
        case 10:
            func_800AA018((void *)D_801868D8[0]);
            if (D_801868D8[1] != 0) {
                func_800AA018((void *)D_801868D8[1]);
            }
            func_800AF27C();
            break;
        case 11:
            func_800AA018((void *)D_801868E0[0]);
            if (D_801868E0[1] != 0) {
                func_800AA018((void *)D_801868E0[1]);
            }
            func_800AF27C();
            while (D_800EA520[D_8018E030[arg1]] == 11) {
                func_8000B6BC(1);
            }
            break;
        case 12:
            func_800AA018((void *)D_801868E8[0]);
            if (D_801868E8[1] != 0) {
                func_800AA018((void *)D_801868E8[1]);
            }
            func_800AF27C();
            break;
        }
        func_8000B6BC(1);
    }
}
