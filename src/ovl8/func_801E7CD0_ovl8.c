#include "common.h"

typedef struct { f32 x; f32 y; f32 flag; f32 dist; } Target10;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern u32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E4C50[];
extern f32 D_800E6A10[];
extern Target10 D_800E6F50[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_801C8880;
extern s32 D_801CBBC0;
extern f32 D_8021D078;
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);

void func_801E7CD0_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801C8880;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CBBC0;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 1;
    D_800E4C50[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_8021D078;
    func_800AA018(0x10220);
    func_800AA018(0x1021F);
    D_800E9C60[*D_8004A7C4] = -1;
    switch (D_800E7880[*D_8004A7C4]) {
    case 0:
        D_800DDC50[*D_8004A7C4] = 1;
        if (D_800E9E20[*D_8004A7C4] > 0) {
            return;
        }
        if (D_800E6F50[*D_8004A7C4].dist < 200.0f) {
            D_800DDC50[*D_8004A7C4] = 4;
        }
        return;
    case 1:
        do {
            func_800AF27C();
            if (D_800E6F50[*D_8004A7C4].dist < 200.0f) {
                D_800DDC50[*D_8004A7C4] = 4;
            }
        } while (D_800DDC50[*D_8004A7C4] == 0);
        break;
    }
}
