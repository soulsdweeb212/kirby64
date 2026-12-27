#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 D_800DDFD0[];
extern void *D_800E0490[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E9560[];
extern s32 D_800E98E0[];
extern s32 D_800EC2E0[];
extern u8 D_8012E7C0[];
extern s32 D_801926E8;
void func_800AFA14(void);
void func_8011CF58(void);
void func_80120A28(void);
s32 func_801210B4(void);
void func_801230E8(s32, s32, s32);
s32 func_801693C4_ovl5(s32);

extern s32 D_80190358;
extern f32 D_80197840;

void func_80186750_ovl5(s32 arg0) {
    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) == 0) {
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
        (*(s8 *)((u8 *)(D_8012E7C0) + 7)) = 0;
        (*(f32 *)((u8 *)(D_8012E7C0) + 0x7C)) = 0.0f;
        (*(f32 *)((u8 *)(D_8012E7C0) + 0x80)) = (f32) (*(f32 *)((u8 *)(D_8012E7C0) + 0x7C));
        func_8011CF58();
        (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = (s32) (*(s32 *)((u8 *)(D_8012E7C0) + 0x90));
        D_800DDFD0[*D_8004A7C4] = 0x3C;
        D_800E0490[*D_8004A7C4] = &D_801926E8;
        (*(s32 **)((u8 *)(D_8012E7C0) + 0x15C)) = &D_80190358;
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x154)) = 2;
        D_800E98E0[*D_8004A7C4] = 0;
        (*(f32 *)((u8 *)(D_8012E7C0) + 0x40)) = (f32) D_80197840;
        (*(f32 *)((u8 *)(D_8012E7C0) + 0x78)) = (f32) -D_800E6A10[*D_8004A7C4];
        D_800EC2E0[func_801693C4_ovl5(0x11)] = 0;
        D_800EC2E0[func_801693C4_ovl5(0x11)] = 1;
        func_80120A28();
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = (*(s32 *)((u8 *)(D_8012E7C0) + 0x3C)) = 0;
        func_801230E8(0x2007F, 0x20080, 1);
        D_800E9560[*D_8004A7C4] = 0;
        if (D_800D6FE8 & 0x300) {
            (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = (*(s32 *)((u8 *)(D_8012E7C0) + 0x3C)) = 3;
        } else {
            (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = (*(s32 *)((u8 *)(D_8012E7C0) + 0x3C)) = 2;
        }
    }
    switch ((*(s32 *)((u8 *)(D_8012E7C0) + 0x44))) {   /* irregular */
    case 2:
        func_801230E8(0x2007D, 0x2007E, 1);
        func_800AFA14();
        /* fallthrough */
    case 3:
        if (func_801210B4() == 1) {
            D_800E6690[*D_8004A7C4] = 0.25f;
            D_800E6850[*D_8004A7C4] = 2.0f;
        } else {
            D_800E6690[*D_8004A7C4] = -0.25f;
            D_800E6850[*D_8004A7C4] = 2.0f;
        }
        func_801230E8(0x20083, 0x20084, 0);
        func_800AFA14();
        /* fallthrough */
    case 1:
        (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = 0;
        (*(f32 *)((u8 *)(D_8012E7C0) + 0x78)) = (f32) D_800E6A10[*D_8004A7C4];
        func_801230E8(0x20081, 0x20082, 1);
        break;
    }
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = (s32) ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) + 1);
    func_800AFA14();
}
