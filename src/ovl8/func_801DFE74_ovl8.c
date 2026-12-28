#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern s32 D_800E8920[];
extern s32 D_801C3608;
extern s32 D_801C8568;
extern s32 D_801CB980;

void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
f32 func_8019DA50(void);

void func_801DFE74_ovl8(s32 arg0) {
    f32 diff;
    f32 dist;

    D_800DDFD0[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8568;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB980;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x94)) = &D_801C3608;
    D_800E8920[*D_8004A7C4] = 1;
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_800B33F4();
    func_800AA018(0x101AC);
    while (D_800DDC50[*D_8004A7C4] == 2) {
        if (D_800E2790[0] + 20.0f < D_800E2790[*D_8004A7C4]) {
            diff = -(D_800E2790[0] + 20.0f - D_800E2790[*D_8004A7C4]);
        } else {
            diff = D_800E2790[0] + 20.0f - D_800E2790[*D_8004A7C4];
        }
        if (diff < 160.0f) {
            if (func_8019DA50() < 0) {
                dist = -func_8019DA50();
            } else {
                dist = func_8019DA50();
            }
            if (dist > 320.0f) {
                D_800DDC50[*D_8004A7C4] = 0;
            } else if (dist > 240.0f) {
                D_800DDC50[*D_8004A7C4] = 3;
            }
        }
        func_8000B6BC(1);
    }
}
