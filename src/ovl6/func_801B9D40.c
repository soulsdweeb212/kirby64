#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern f32 D_800EA6E0[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_8019AF00(f32 arg0);

extern s32 D_801CC964;

void func_801B9D40(s32 arg0) {
    u8 *obj;

    obj = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 5;
    *(s32 **)(obj + 0x98) = &D_801CC964;
    D_800EB160[*D_8004A7C4] = 0.0f;
    if (D_800E6A10[*D_8004A7C4] == -1.0f) {
        D_800E6A10[*D_8004A7C4] = 1.0f;
        D_800EB320[*D_8004A7C4] = 6.2831855f - D_800EB320[*D_8004A7C4];
        D_800EA6E0[*D_8004A7C4] = 6.2831855f - D_800EA6E0[*D_8004A7C4];
    }
    func_800AA018(0x100EF);
    func_8019AF00(4.5f);
    func_8000B6BC(0xF0);
    D_800DDC50[*D_8004A7C4] = 2;
}
