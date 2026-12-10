#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern f32 D_800D70D8;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E7CE0[];
void func_800B1BF0(s32 arg0, s32 arg1);

void func_8021FB18_ovl18(void) {
    D_800E7CE0[*D_8004A7C4] = 0;
    D_800E25D0[*D_8004A7C4] = (*(f32 *)((u8 *)(&D_800D70D8) + 0));
    D_800E2790[*D_8004A7C4] = (*(f32 *)((u8 *)(&D_800D70D8) + 4));
    D_800E2950[*D_8004A7C4] = (*(f32 *)((u8 *)(&D_800D70D8) + 8));
    D_800E4010[*D_8004A7C4] = (*(f32 *)((u8 *)(&D_800D70D8) + 0xC));
    D_800E41D0[*D_8004A7C4] = (*(f32 *)((u8 *)(&D_800D70D8) + 0x10));
    D_800E4390[*D_8004A7C4] = (*(f32 *)((u8 *)(&D_800D70D8) + 0x14));
    D_800E4550[*D_8004A7C4] = (*(f32 *)((u8 *)(&D_800D70D8) + 0x18));
    D_800E4710[*D_8004A7C4] = (*(f32 *)((u8 *)(&D_800D70D8) + 0x1C));
    D_800E48D0[*D_8004A7C4] = (*(f32 *)((u8 *)(&D_800D70D8) + 0x20));
    *D_800D7098 = 0;
    func_800B1BF0(0, *D_8004A7C4);
}
