#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 D_8012E7C0[];
s32 func_800AA888(u32 arg0);
void func_800AFA14(void);
void func_8011CF58(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);

void func_801741DC_ovl5(s32 arg0) {
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0xF;
    (*(s8 *)((u8 *)(D_8012E7C0) + 4)) = 0;
    (*(s16 *)((u8 *)(D_8012E7C0) + 0x68)) = 0;
    (*(s8 *)((u8 *)(D_8012E7C0) + 0xD)) = -1;
    if (func_800AA888(0x20007U) == 0) {
        func_80122F08(0x20007);
    }
    func_801230E8(0x2010F, 0x20110, 1);
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = (s32) ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) + 1);
    func_800AFA14();
}
