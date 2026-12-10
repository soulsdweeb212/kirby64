#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800DDFD0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_800BC1FC(s32);

extern f32 D_800D70DC;

void func_801DB544_ovl11(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800D70DC = 12.0f;
    (*(s32 *)((u8 *)(D_800D7098) + 0x18)) = 3;
    if (D_800E9C60[(*(s32 *)((u8 *)(D_800D7098) + 0x1C))] != 1) {
        do {
            func_8000B6BC(1);
        } while (D_800E9C60[(*(s32 *)((u8 *)(D_800D7098) + 0x1C))] != 1);
    }
    func_8000B6BC(0x3C);
    func_800BC1FC((s32) D_800D70DC);
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
