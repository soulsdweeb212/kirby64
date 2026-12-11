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
extern s32 D_800E8920[];
extern u8 D_8012E7C0[];
extern f32 D_80198848[3];
extern f32 D_80198858[3];
void func_800AF27C(void);
void func_800AFA14(void);
void func_8011CF58(void);
void func_801230E8(s32, s32, s32);
s32 func_801693C4_ovl5(s32);
void func_8018E36C_ovl5(void);

void func_8018E164_ovl5(s32 arg0) {
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
    func_8011CF58();
    (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = (*(s32 *)((u8 *)(D_8012E7C0) + 0x90));
    D_800DDFD0[*D_8004A7C4] = 0x41;
    D_80198848[0] = D_800E64D0[*D_8004A7C4];
    D_80198848[1] = D_800E6690[*D_8004A7C4];
    D_80198848[2] = D_800E6850[*D_8004A7C4];
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    if (D_800E8920[*D_8004A7C4] == 0) {
        D_80198858[0] = D_800E3210[*D_8004A7C4];
        D_80198858[1] = D_800E3750[*D_8004A7C4];
        D_80198858[2] = D_800E3C90[*D_8004A7C4];
    }
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    func_801693C4_ovl5(0x14);
    func_801230E8(0x20041, 0x20042, 0);
    D_800DF310[*D_8004A7C4] = func_8018E36C_ovl5;
    func_800AF27C();
    (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = 0;
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30))++;
    func_800AFA14();
}
