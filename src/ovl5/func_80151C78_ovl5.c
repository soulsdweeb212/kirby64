#include "common.h"

void func_80122F6C(s32, s32);
s32 func_80179130_ovl5(void);
extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9560[];
extern u8 D_8012E7C4;
extern f32 D_8012E7F8;
extern f32 D_80196DD0;

s32 func_80151C78_ovl5(void) {
    if (D_800E8AE0[*D_8004A7C4] & 6) {
        if (D_800E8920[*D_8004A7C4] != 0) {
            switch (D_8012E7C4) {
            case 0:
                if (D_800D6FE8 & 0x400) {
                    func_80122F6C(9, 0xE);
                } else {
                    func_80122F6C(0, 1);
                }
                break;
            case 1:
                if (D_800D6FE8 & 0x400) {
                    func_80122F6C(0xB, 0x10);
                } else {
                    func_80122F6C(0, 1);
                }
                break;
            case 2:
                if (D_800D6FE8 & 0x400) {
                    func_80122F6C(0x12, 0x12);
                } else {
                    func_80122F6C(0, 1);
                }
                break;
            }
            return 0xE;
        }
        if (func_80179130_ovl5() != 0) {
            return 0xE;
        }
        if (!(D_800D6FE8 & 0x700) && D_800E9560[*D_8004A7C4] == 0 && D_800E64D0[*D_8004A7C4] == 0.0f &&
            D_800E3210[*D_8004A7C4] <= D_80196DD0) {
            func_80122F6C(6, 6);
            return 0xE;
        }
    } else {
        if (D_800E8920[*D_8004A7C4] != 0) {
            func_80122F6C(1, 3);
        } else {
            func_80122F6C(3, 5);
        }
        D_8012E7F8 = 0.0f;
        return 0xE;
    }
    return 0;
}
