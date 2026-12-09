#include "common.h"

extern s32 D_800BE4EC, D_800D6B24, D_800D6B74, D_8015C680;
extern u16 D_80048F20[];
void func_80018AAC();
void func_800189B4(void);
void func_800A57A0(s32, s32, s32);
void func_800A5A14(s32, s32, s32);
void func_800A7678(s32);
void func_80151A0C(a0) s32 a0; {
    func_80018AAC();
    func_800189B4();
    D_800BE4EC++;
    if (D_800D6B24 == 0) {
        if (--D_8015C680 < 0) {
            D_800D6B74 = 2;
            func_800A57A0(0, 0, 0);
            func_800A5A14(0, 0x10, 2);
        } else if (D_80048F20[1] & 0x9000) {
            if ((D_80048F20[0] & 0x2030) == 0x2030) func_800A7678(0xE2);
            else func_800A7678(0xED);
            func_800A57A0(0, 0, 0);
            func_800A5A14(0, 0x10, 2);
        }
    }
}
