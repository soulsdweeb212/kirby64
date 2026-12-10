#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800DDFD0[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800AFA14(void);

void func_801DDBC4_ovl11(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    if ((*(s32 *)((u8 *)(D_800D7098) + 0xC)) != 0) {
        do {
            func_8000B6BC(1);
        } while ((*(s32 *)((u8 *)(D_800D7098) + 0xC)) != 0);
    }
    func_8000B6BC(0x1E);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
