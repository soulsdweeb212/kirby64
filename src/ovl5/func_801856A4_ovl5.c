#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 D_8012E7C0[];
void func_800AFA14(void);
void func_8011CF58(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);
s32 func_801693C4_ovl5(s32);

s32 func_801632B8_ovl5(s32);                /* extern */

void func_801856A4_ovl5(s32 arg0) {
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
    (*(s8 *)((u8 *)(D_8012E7C0) + 7)) = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x39;
    (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = (s32) (*(s32 *)((u8 *)(D_8012E7C0) + 0x90));
    func_801693C4_ovl5(0xE);
    func_801632B8_ovl5(8);
    func_80122F08(0x20008);
    func_801230E8(0x20150, 0x20151, 1);
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = (s32) ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) + 1);
    func_800AFA14();
}
