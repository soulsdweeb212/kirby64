#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800BE4F8;
extern f32 D_800D6B10;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern u32 D_8022AD30[];
void func_8000B6BC(s32);
void func_800A5B14(s32, s32, s32, s32, s32);
void func_800AF8C0(u32, s32, s32);
void func_800AFA14(void);
void func_800B1900(u16);
void func_802266E0_ovl18(s32, s32, s32);

void func_8022677C_ovl18(s32 arg0) {
    u32 idx;

    if (D_800E98E0[*D_8004A7C4] != 0) {
        idx = D_800E98E0[*D_8004A7C4] * 3;

        D_800E25D0[*D_8004A7C4] = D_8022AD30[idx + 1];
        D_800E2790[*D_8004A7C4] = D_8022AD30[idx + 2];
        if (D_800E98E0[*D_8004A7C4] < 0xC) {
            func_800AF8C0(D_8022AD30[idx + 0], 0xA, 6);
            func_800A5B14(arg0, 0x10, 0x1E, 0x63, 0xFF);
        } else {
            func_800AF8C0(D_8022AD30[idx + 0], 0xA, 4);
        }
        func_8000B6BC(D_800E9AA0[*D_8004A7C4]);
        func_800B1900(*(u16 *)((u8 *)D_8004A7C4 + 2));
    }
    func_8000B6BC(30.0f * D_800D6B10);
    func_802266E0_ovl18(0xD, 0xB4, 0);
    func_802266E0_ovl18(1, 0xB4, 0xC8);
    func_802266E0_ovl18(0xD, 0xB4, 0);
    func_802266E0_ovl18(2, 0xB4, 0xF0);
    func_802266E0_ovl18(0xD, 0xB4, 0);
    func_802266E0_ovl18(1, 0xB4, 0xC8);
    func_802266E0_ovl18(0x11, 0xB4, 0);
    func_802266E0_ovl18(3, 0xB4, 0xF0);
    func_802266E0_ovl18(4, 0x1A4, 0x1B8);
    func_802266E0_ovl18(5, 0x12C, 0x140);
    func_802266E0_ovl18(6, 0xF0, 0x104);
    func_802266E0_ovl18(0x12, 0xB4, 0);
    func_802266E0_ovl18(7, 0xB4, 0xC8);
    func_802266E0_ovl18(0xD, 0xB4, 0);
    func_802266E0_ovl18(8, 0xB4, 0xC8);
    func_802266E0_ovl18(9, 0x21C, 0x230);
    func_802266E0_ovl18(0xA, 0x1E0, 0x1F4);
    func_802266E0_ovl18(0xB, 0x7F8, 0x780);
    D_800BE4F8 = 2;
    func_800AFA14();
}
