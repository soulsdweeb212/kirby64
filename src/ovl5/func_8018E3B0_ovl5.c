#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern s32 D_800EC2E0[];
extern u8 D_8012E7C0[];
extern f32 D_80198848[3];
extern f32 D_80198858[3];
void func_80122F6C(s32, s32);
s32 func_80153984_ovl5(void);

void func_8018E3B0_ovl5(s32 arg0) {
    func_80153984_ovl5();
    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) != 0) {
        D_800E64D0[*D_8004A7C4] = D_80198848[0];
        D_800E6690[*D_8004A7C4] = D_80198848[1];
        D_800E6850[*D_8004A7C4] = D_80198848[2];
        if (D_800E8920[*D_8004A7C4] != 0) {
            if (D_800D6FE8 & 0x400) {
                func_80122F6C(9, 0xE);
            } else if ((*(u8 *)((u8 *)(D_8012E7C0) + 7)) != 0) {
                (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 0;
                (*(f32 *)((u8 *)(D_8012E7C0) + 0x38)) = 0.0f;
                func_80122F6C(2, 4);
            } else if (D_800E64D0[*D_8004A7C4] != 0) {
                func_80122F6C(1, 3);
            } else {
                func_80122F6C(0, 1);
            }
            return;
        }
        D_800E3210[*D_8004A7C4] = D_80198858[0];
        D_800E3750[*D_8004A7C4] = D_80198858[1];
        D_800E3C90[*D_8004A7C4] = D_80198858[2];
        if ((*(u8 *)((u8 *)(D_8012E7C0) + 6)) == 5 && D_800E3210[*D_8004A7C4] > 0) {
            D_800EC2E0[*D_8004A7C4] = 0x80000000;
            func_80122F6C(4, 5);
            return;
        }
        if (D_800E3210[*D_8004A7C4] > 0) {
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = 65535.0f;
        }
        func_80122F6C(6, 6);
    }
}
