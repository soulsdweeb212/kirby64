#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern void *D_800E0490[];
extern u8 D_8012E7C0[];
void func_800AF27C(void);
void func_800AFA14(void);
void func_8011CF58(void);
void func_80120A28(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);

extern s32 D_80192704;
extern s32 func_8017492C_ovl5;

void func_801747F0_ovl5(s32 arg0) {
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x11;
    func_80120A28();
    if ((*(s8 *)((u8 *)(D_8012E7C0) + 0xD)) != -2) {
        (*(s8 *)((u8 *)(D_8012E7C0) + 0xD)) = 3;
    }
    func_80122F08(0x20008);
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x154)) = 2;
    func_801230E8(0x2014E, 0x2014F, 0);
    D_800DF310[*D_8004A7C4] = &func_8017492C_ovl5;
    func_800AF27C();
    if ((*(s8 *)((u8 *)(D_8012E7C0) + 0xD)) != -2) {
        func_80122F08(0x20009);
        func_801230E8(0x20173, 0x20174, 0);
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x154)) = 2;
        D_800E0490[*D_8004A7C4] = &D_80192704;
    } else {
        (*(s8 *)((u8 *)(D_8012E7C0) + 4)) = 0;
        (*(s8 *)((u8 *)(D_8012E7C0) + 0xD)) = -1;
    }
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = (s32) ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) + 1);
    func_800AFA14();
}
