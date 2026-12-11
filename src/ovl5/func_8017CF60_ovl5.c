#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800E0490[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern f32 D_800EA6E0[];
extern u8 D_8012E7C0[];
extern s32 D_80190580;
extern s32 D_801928D8;
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AA154(s32);
s32 func_800AF230(void);
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011D614(void);
void func_8011DC04(void *arg0);
void func_8011DC5C(void);
void func_8011E0E8(void);
void func_80120A28(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

void func_8017CF60_ovl5(s32 arg0) {
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x4C)) = 0;
    (*(s8 *)((u8 *)(D_8012E7C0) + 7)) = 0;
    D_800EA6E0[*D_8004A7C4] = 0.0f;
    func_8011CF58();
    (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = (*(s32 *)((u8 *)(D_8012E7C0) + 0x90));
    D_800DDFD0[*D_8004A7C4] = 0x28;
    D_800E0490[*D_8004A7C4] = &D_801928D8;
    (*(s32 **)((u8 *)(D_8012E7C0) + 0x15C)) = &D_80190580;
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 0;
    func_8011DC04((void *)0xAA);
    func_80122F08(0x20013);
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x154)) = 2;
    D_800E3750[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.5f;
    D_800E6850[*D_8004A7C4] = ABSF(!(D_800E8AE0[*D_8004A7C4] & 6) ? 10.0f : 5.0f);
    func_800AA018(0x201B8);
    while (func_800AF230() == 0) {
        if ((*(u8 *)((u8 *)(D_8012E7C0) + 0x17)) != 0) {
            D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = 65535.0f;
            goto end;
        }
        func_8000B6BC(1);
    }
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 1;
    func_800AA018(0x201B9);
    while (func_800AF230() == 0) {
        if ((*(u8 *)((u8 *)(D_8012E7C0) + 0x17)) != 0) {
            D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = 65535.0f;
            goto end;
        }
        func_8000B6BC(1);
    }
    D_800E9720[*D_8004A7C4] = !(D_800E8AE0[*D_8004A7C4] & 6) ? 20 : 15;
    while (D_800E9720[*D_8004A7C4]--) {
        if ((*(u8 *)((u8 *)(D_8012E7C0) + 0x17)) != 0) {
            D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = 65535.0f;
            goto end;
        }
        func_8000B6BC(1);
    }
end:
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = -1;
    func_800AA154(0x201BA);
    func_8011DC5C();
    func_8011E0E8();
    (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = 0;
    func_80120A28();
    if (!(D_800E8AE0[*D_8004A7C4] & 6)) {
        D_800E6690[*D_8004A7C4] *= 3.0f;
    }
    func_8011D614();
    func_801230E8(0x20188, 0x20189, 1);
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30))++;
    func_800AFA14();
}
