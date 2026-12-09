#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800A9EA4(s32);
extern void func_800AA864(s32, s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_800AFA14(void);
extern void func_800B3520(void);
extern void func_801E9ECC(void);
extern void func_801EA364(void);

void func_801EA048(s32 arg0) {
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 4;
    func_801E9ECC();
    while (D_800E9E20[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    func_800B3520();
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AECC0(D_800D6B10 * 2.0f);
    func_800AED20(D_800D6B10 * 2.0f);
    func_800A9EA4(0x1036D);
    func_800AA864(0x1036C, 3);
    D_800E9E20[*D_8004A7C4] = 2;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800A7678(0x1D3);
    func_801EA364();
    func_8000B6BC(0x96);
    func_800B3520();
    D_800E9E20[*D_8004A7C4] = 3;
    func_800AFA14();
}
