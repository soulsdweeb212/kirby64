#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern f32 D_800E6A10[];
extern u8 D_8012E7C0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_8011CF58(void);
void func_80120A28(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);
void func_8018DF78_ovl5(s32 arg0, s32 arg1, f32 arg2);

void func_8018DDCC_ovl5(s32 arg0) {
    (*(f32 *)((u8 *)(D_8012E7C0) + 0x7C)) = 0.0f;
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 0;
    (*(s8 *)((u8 *)(D_8012E7C0) + 7)) = (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
    (*(f32 *)((u8 *)(D_8012E7C0) + 0x80)) = (*(f32 *)((u8 *)(D_8012E7C0) + 0x7C));
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x40;
    func_80120A28();
    (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = (*(s32 *)((u8 *)(D_8012E7C0) + 0x90));
    (*(f32 *)((u8 *)(D_8012E7C0) + 0x78)) = -D_800E6A10[*D_8004A7C4];
    func_80122F08(0x2002B);
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x154)) = 2;
    func_800A7678(0x42);
    func_801230E8(0x20274, 0x20275, 1);
    func_801230E8(0x20276, 0x20277, 0);
    if (D_800D6FE8 & 0x4000) {
        do {
            if ((*(u8 *)((u8 *)(D_8012E7C0) + 0x17)) != 0) break;
            func_8000B6BC(1);
        } while (D_800D6FE8 & 0x4000);
    }
    func_800A7678(0x43);
    func_801230E8(0x20278, 0x20279, 0);
    D_800DF310[*D_8004A7C4] = func_8018DF78_ovl5;
    func_8000B6BC(0xC);
    (*(f32 *)((u8 *)(D_8012E7C0) + 0x78)) = D_800E6A10[*D_8004A7C4];
    func_800AF27C();
    (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = 0;
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) += 1;
    func_800AFA14();
}
