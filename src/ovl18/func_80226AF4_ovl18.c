#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];

s32 func_800A5B14(s32, s32, s32, s32, s32); /* extern */
s32 func_800AF8C0(s32, s32, s32);   /* extern */
s32 func_800AFA14();                            /* extern */
s32 func_800B1900(u16);                         /* extern */
extern s32 D_800D6B64;

void func_80226AF4_ovl18(s32 arg0) {
    D_800E25D0[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = 139.0f;
    D_800E2790[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = 97.0f;
    if (D_800D6B64 != 0) {
        func_800B1900((*(u16 *)((u8 *)(D_8004A7C4) + 2)));
    }
    func_800AF8C0(0x5012B, 0xE, 2);
    func_800A5B14(arg0, 0xFF, 0x7B, 0x7B, 0xFF);
    func_800AFA14();
}
