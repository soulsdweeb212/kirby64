#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 D_800DDFD0[];
extern void *D_800E0490[];
extern f32 D_800E09D0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern s32 D_800EC2E0[];
extern u8 D_8012E7C0[];
extern s32 D_801926E8;
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011DC04(void *arg0);
void func_8011DC5C(void);
void func_8011E0E8(void);
void func_80120A28(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);

s32 func_801632B8_ovl5(s32);                    /* extern */
extern s32 D_801906D8;

void func_80180818_ovl5(s32 arg0) {

    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x3C)) = 0;
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x4C)) = 0;
    (*(s8 *)((u8 *)(D_8012E7C0) + 7)) = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x2E;
    if ((D_800E8920[*D_8004A7C4] == 0) && (D_800D6FE8 & 0x400)) {
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 0;
    } else {
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 1;
    }
    D_800E0490[*D_8004A7C4] = &D_801926E8;
    (*(s32 **)((u8 *)(D_8012E7C0) + 0x15C)) = &D_801906D8;
    func_80122F08(0x20017);
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x154)) = 0xD;
    func_8011DC04((void *)0x125);
    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) == 0) {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = 65535.0f;
        func_801230E8(0x201CF, 0x201D0, 1);
    } else {
        func_801230E8(0x201CB, 0x201CC, 1);
    }
    (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = (s32) (*(s32 *)((u8 *)(D_8012E7C0) + 0x90));
    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) == 0) {
        func_801230E8(0x201C9, 0x201CA, 0);
    } else {
        func_801230E8(0x201C7, 0x201C8, 0);
    }
    if (D_800D6FE8 & 0x4000) {
loop_11:
        if ((*(u8 *)((u8 *)(D_8012E7C0) + 0x17)) == 0) {
            func_8000B6BC(1);
            if (D_800D6FE8 & 0x4000) {
                goto loop_11;
            }
        }
    }
    func_8011DC5C();
    func_8011E0E8();
    (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = 0;
    func_800A7678(0x229);
    D_800EC2E0[func_801632B8_ovl5(5)] = (*(s32 *)((u8 *)(D_8012E7C0) + 0x44));
    func_800AECC0(D_800E09D0[*D_8004A7C4] * 0.25f);
    func_800AED20(D_800E09D0[*D_8004A7C4] * 0.25f);
    func_80120A28();
    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) == 0) {
        func_801230E8(0x201D1, 0x201D2, 1);
    } else {
        func_801230E8(0x201CD, 0x201CE, 1);
    }
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = (s32) ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) + 1);
    func_800AFA14();
}
