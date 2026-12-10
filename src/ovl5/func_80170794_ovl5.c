#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern s32 D_800DFA10[];
extern void *D_800E0490[];
extern u8 D_8012E7C0[];
extern s32 D_8012E7F0;
extern s32 D_801926E8;
s32 func_800AA888(u32 arg0);
void func_800AF27C(void);
void func_800AFA14(void);
void func_800AFA54(s32 arg0);
void func_8011CF58(void);
void func_80120A28(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);

extern s32 func_801708A0_ovl5;

void func_80170794_ovl5(s32 arg0) {
    D_8012E7F0 = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0xA;
    func_80120A28();
    D_800E0490[*D_8004A7C4] = &D_801926E8;
    if (func_800AA888(0x20009U) == 0) {
        func_80122F08(0x20009);
    } else {
        func_800AFA54(D_800DFA10[*D_8004A7C4]);
    }
    func_801230E8(0x20167, 0x20168, 0);
    D_800DF310[*D_8004A7C4] = &func_801708A0_ovl5;
    func_800AF27C();
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = (s32) ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) + 1);
    func_800AFA14();
}
