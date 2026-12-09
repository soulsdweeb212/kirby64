#include "common.h"

void func_8000B6BC(s32);
s32 func_8017AEE8(s32, s32, s32, s32);
void func_8017B230(void);
extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
extern s32 D_800EA6E0[];
extern s32 D_8018ED04;
extern u8 D_8018ED38[];
extern s32 D_8018ED90[];

void dummy_pad(s32 *p) { p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0; p[4] = 0; }

void func_8017B018(s32 arg0, s32 arg1) {
    D_8018ED90[arg1] = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = 10;
    D_800E9AA0[*D_8004A7C4] = arg1;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800EA1A0[*D_8004A7C4] = 0;
    func_8000B6BC(10);
    D_800DF150[*D_8004A7C4] = func_8017B230;
    while (1) {
        if (D_8018ED04 == 1 && D_800E9C60[*D_8004A7C4] != 0) {
            while (func_8017AEE8(arg1, D_800E9C60[*D_8004A7C4], D_800EA6E0[*D_8004A7C4], D_800E9FE0[*D_8004A7C4]) == 0) {
                func_8000B6BC(1);
            }
            D_800E9C60[*D_8004A7C4] = 0;
            if (D_8018ED38[arg1] == 1) {
                D_800EA1A0[*D_8004A7C4] = 1;
            }
        }
        func_8000B6BC(1);
    }
}
