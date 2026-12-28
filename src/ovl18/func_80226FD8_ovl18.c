#include "common.h"

extern u16 D_80048F20[];
extern s32 *D_8004A7C4;
extern f32 D_800D6B14;
extern s32 D_800D6B24;
extern s32 D_800D6B74;
extern s32 D_800E98E0[];
extern s32 D_800EC2E0[];
extern void (*D_8022AE14[])(s32);
void func_8000B6BC(s32);
void func_800A5A14(s32, s32, s32);
void func_800A7678(s32);
void func_800AFA14(void);

void func_80226FD8_ovl18(s32 arg0) {
    s32 temp_a1 = D_800EC2E0[*D_8004A7C4];
    u32 temp_v0;

    if (temp_a1 != 0) {
        D_8022AE14[temp_a1](arg0);
    }
    D_800E98E0[*D_8004A7C4] = 1;
    D_800D6B74 = D_800E98E0[*D_8004A7C4];
    func_8000B6BC(15.0f * D_800D6B14);
    while (1) {
        temp_v0 = D_80048F20[1];
        if (temp_v0 & 0x9000 && D_800D6B24 == 0) {
            func_800A7678(237);
            func_800A5A14(0, 0xC, 2);
            break;
        } else if (((temp_v0 & 0x200) != 0) && (D_800D6B24 == 0)) {
            func_800A7678(275);
            D_800E98E0[*D_8004A7C4] = 0;
            D_800D6B74 = D_800E98E0[*D_8004A7C4];
        } else if (((temp_v0 & 0x100) != 0) && (D_800D6B24 == 0)) {
            func_800A7678(275);
            D_800E98E0[*D_8004A7C4] = 1;
            D_800D6B74 = D_800E98E0[*D_8004A7C4];
        }
        func_8000B6BC(1);
    }
    func_800AFA14();
}
