#include "common.h"

void func_80018AAC(void);
void func_800189B4(void);
void func_800A7678(s32);
void func_800A57A0(s32, s32, s32);
void func_800A5A14(s32, s32, s32);
extern s32 D_800D6B24;
extern s32 D_800D6B74;
extern u16 D_80048F22;

void func_80151990(s32 a0) {
    func_80018AAC();
    func_800189B4();
    if (D_800D6B24 == 0 && (D_80048F22 & 0x9000)) {
        func_800A7678(0xED);
        func_800A57A0(0, 0, 0);
        func_800A5A14(0, 0x10, 2);
        D_800D6B74 = 0;
    }
}
