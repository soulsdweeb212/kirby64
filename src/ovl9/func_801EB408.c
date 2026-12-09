#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DE350[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern f32 D_800EAA60[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800A9EA4(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);
void func_800B3520(void);
void func_800FB914(s32);
void func_80199F1C(s32);
void func_801EB84C(void);

void func_801EB408(s32 arg0) {
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 4;
    if (D_800EAA60[*D_8004A7C4] != D_800E6A10[*D_8004A7C4]) {
        func_80199F1C(D_800DE350[*D_8004A7C4]);
    }
    func_800A9EA4(0x10392);
    func_800AA864(0x10391, 1);
    func_8000B6BC(8);
    func_800A9EA4(0x1037E);
    func_800AA864(0x1037D, 1);
    func_8000B6BC(8);
    func_801EB84C();
    D_800E8920[*D_8004A7C4] = 0;
    func_800A7678(0x1D0);
    func_800A9EA4(0x10380);
    func_800A9EA4(0x1037F);
    while (D_800E9E20[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    func_800A9EA4(0x10382);
    func_800A9EA4(0x10381);
    while (D_800E8920[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    func_800B3520();
    func_800A7678(0x1CB);
    func_800FB914(3);
    func_800A7F74(6, 2, 0xB, D_800E25D0[*D_8004A7C4] + D_800EAA60[*D_8004A7C4] * -60.0f, D_800E2790[*D_8004A7C4] - 30.0f, D_800E2950[*D_8004A7C4]);
    func_800A7F74(6, 2, 9, D_800E25D0[*D_8004A7C4] + D_800EAA60[*D_8004A7C4] * -60.0f, D_800E2790[*D_8004A7C4] - 30.0f, D_800E2950[*D_8004A7C4]);
    func_800A9EA4(0x10386);
    func_800AA864(0x10385, 1);
    D_800E9E20[*D_8004A7C4] = 2;
    D_800EAA60[*D_8004A7C4] = -D_800EAA60[*D_8004A7C4];
    func_800AFA14();
}
