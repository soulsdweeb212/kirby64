#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 D_8012E7C0[];
void func_800A7678(s32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);

s32 func_801ACCA0(s32, s32, s32, s32); /* extern */

void func_80181014_ovl5(s32 arg0) {
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
    (*(s8 *)((u8 *)(D_8012E7C0) + 7)) = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x2F;
    func_800A7678(0x22);
    if (func_801ACCA0(0x3A, 0, 0x41F00000, 0x41700000) != 0) {
        (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = (s32) (*(s32 *)((u8 *)(D_8012E7C0) + 0x90));
    } else {
        (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = 0;
    }
    func_80122F08(0x20008);
    func_801230E8(0x20150, 0x20151, 1);
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = (s32) ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) + 1);
    func_800AFA14();
}
