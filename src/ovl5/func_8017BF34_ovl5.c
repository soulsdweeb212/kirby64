#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 D_800DDFD0[];
extern void *D_800E0490[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8AE0[];
extern u8 D_8012E7C0[];
extern s32 D_801926E8;
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011DC04(void *arg0);
void func_8011DC5C(void);
void func_80120A28(void);
s32 func_801210B4(void);
void func_801230E8(s32, s32, s32);
s32 func_801693C4_ovl5(s32);

extern s32 D_80190358;

void func_8017BF34_ovl5(s32 arg0) {
    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) == 0) {
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
        (*(s8 *)((u8 *)(D_8012E7C0) + 7)) = 0;
        (*(f32 *)((u8 *)(D_8012E7C0) + 0x7C)) = 0.0f;
        (*(s8 *)((u8 *)(D_8012E7C0) + 0xA)) = 0;
        (*(f32 *)((u8 *)(D_8012E7C0) + 0x80)) = (f32) (*(f32 *)((u8 *)(D_8012E7C0) + 0x7C));
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            (*(s8 *)((u8 *)(D_8012E7C0) + 0x16)) = 0x14;
        } else {
            (*(s8 *)((u8 *)(D_8012E7C0) + 0x16)) = 0xA;
        }
        func_8011CF58();
        (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = (s32) (*(s32 *)((u8 *)(D_8012E7C0) + 0x90));
        D_800DDFD0[*D_8004A7C4] = 0x26;
        D_800E0490[*D_8004A7C4] = &D_801926E8;
        (*(s32 **)((u8 *)(D_8012E7C0) + 0x15C)) = &D_80190358;
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x154)) = 2;
        func_80120A28();
        (*(f32 *)((u8 *)(D_8012E7C0) + 0x78)) = (f32) -D_800E6A10[*D_8004A7C4];
        func_801693C4_ovl5(6);
        func_8011DC04((void *)0x56);
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = (*(s32 *)((u8 *)(D_8012E7C0) + 0x3C)) = 0;
        func_801230E8(0x20077, 0x20078, 1);
        if (D_800D6FE8 & 0x300) {
            (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = (*(s32 *)((u8 *)(D_8012E7C0) + 0x3C)) = 2;
        } else {
            (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = (*(s32 *)((u8 *)(D_8012E7C0) + 0x3C)) = 1;
        }
    }
    switch ((*(s32 *)((u8 *)(D_8012E7C0) + 0x44))) {   /* irregular */
    case 3:
        break;
    case 1:
        func_801230E8(0x20079, 0x2007A, 1);
        func_800AFA14();
        /* fallthrough */
    case 2:
        if (func_801210B4() == 1) {
            D_800E6690[*D_8004A7C4] = 0.25f;
            D_800E6850[*D_8004A7C4] = 2.0f;
        } else {
            D_800E6690[*D_8004A7C4] = -0.25f;
            D_800E6850[*D_8004A7C4] = 2.0f;
        }
        func_801230E8(0x20085, 0x20086, 0);
        func_800AFA14();
        break;
    }
    func_8011DC5C();
    (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = 0;
    (*(f32 *)((u8 *)(D_8012E7C0) + 0x78)) = (f32) D_800E6A10[*D_8004A7C4];
    func_801230E8(0x2007B, 0x2007C, 1);
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = (s32) ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) + 1);
    func_800AFA14();
}
