#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern u32 D_800E8920[];
extern s32 D_800E9AA0[];
extern s32 D_801C35C4;
extern s32 D_801C8520;
extern s32 D_801CB980;

void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
f32 func_8019DA50(void);

#define ABSF(x) ((x) < 0 ? -(x) : (x))

void func_801DFB50_ovl8(s32 arg0) {
    f32 var_fv1;

    D_800DDFD0[*D_8004A7C4] = 1;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801C8520;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CB980;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x94) = &D_801C35C4;
    D_800E8920[*D_8004A7C4] = 1;
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_800B33F4();
    func_800AA018(0x101AE);
    while (D_800DDC50[*D_8004A7C4] == 1) {
        if (ABSF(D_800E2790[0] + 20.0f - D_800E2790[*D_8004A7C4]) < 160.0f) {
            var_fv1 = ABSF(func_8019DA50());
            if (var_fv1 > 320.0f) {
                D_800E9AA0[*D_8004A7C4] = 0;
                D_800DDC50[*D_8004A7C4] = 4;
            } else if (var_fv1 < 240.0f) {
                D_800DDC50[*D_8004A7C4] = 7;
            }
        } else {
            D_800E9AA0[*D_8004A7C4] = 0;
            D_800DDC50[*D_8004A7C4] = 4;
        }
        func_8000B6BC(1);
    }
}
