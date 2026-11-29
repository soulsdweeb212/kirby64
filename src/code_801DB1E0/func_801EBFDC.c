#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E9E20[], D_800E9720[], D_800E8920[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[], D_800E3750[], D_800E64D0[], D_800E6A10[];
extern u8 D_801F41FC[];
extern void func_801DB1E0(void);
extern void func_801EC120(void);
extern void func_800A9864(s32, s32, s32, void *);
extern void func_800A9EA4(s32);
extern void func_800AFA14(void);

void func_801EBFDC(s32 arg0) {
    s32 off = *D_8004A7C4 * 4;
    u8 *obj;

    *(void **)((u8 *)D_800DEF90 + off) = func_801DB1E0;
    D_800DF150[*D_8004A7C4] = func_801EC120;
    D_800E9E20[*D_8004A7C4] = 0;
    obj = *(u8 **)((u8 *)D_800E1B50 + off);
    D_800E9720[*D_8004A7C4] = 0;
    *(void **)(obj + 0x98) = D_801F41FC;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9864(0x10099, 0x23, 0x10, obj);
    func_800A9EA4(0x10548);
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = -1.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 3.0f;
    func_800AFA14();
}
