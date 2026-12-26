#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern u8 D_800E7880[];
extern s32 D_800E9AA0[];
extern s32 D_801C8784;

void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
f32 func_8019DA50(void);

#define ABS(x) ((x) < 0.0f ? -(x) : (x))

void func_801EAF10_ovl8(s32 arg0) {
    f32 temp_fv0;
    s32 temp_v0;

    D_800DDFD0[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8784;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800A9EA4(0x100E2);
    func_8000B6BC(D_800E9AA0[*D_8004A7C4]);
    do {
        func_8000B6BC(1);
        temp_v0 = *D_8004A7C4;
        temp_fv0 = (*D_800E2790 + 20.0f) - D_800E2790[temp_v0];
        if (ABS(temp_fv0) < 320.0f) {
            if ((D_800E7880[temp_v0] & 1) ? (temp_fv0 > 0) : (temp_fv0 < 0)) {
                if (ABS(func_8019DA50()) < 120.0f) {
                    D_800DDC50[*D_8004A7C4] = 2;
                }
            }
        }
    } while (D_800DDC50[*D_8004A7C4] == 1);
}
