#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern u8 D_8012E7C0[];
void func_800AF27C(void);
void func_800AFA14(void);
void func_8011CF58(void);
void func_801230E8(s32, s32, s32);
void func_8017404C_ovl5(void);

void func_80173EC0_ovl5(s32 arg0) {
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
    if ((*(s8 *)((u8 *)(D_8012E7C0) + 0xD)) != -2) {
        (*(s8 *)((u8 *)(D_8012E7C0) + 0xD)) = 4;
    }
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x19;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    if ((*(s8 *)((u8 *)(D_8012E7C0) + 0xE)) == 0) {
        func_801230E8(0x20113, 0x20114, 0);
    } else {
        func_801230E8(0x20115, 0x20116, 0);
    }
    D_800DF310[*D_8004A7C4] = func_8017404C_ovl5;
    func_800AF27C();
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30))++;
    func_800AFA14();
}
