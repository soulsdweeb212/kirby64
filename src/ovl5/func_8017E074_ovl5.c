#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800EC2E0[];
extern u8 D_8012E7C0[];
void func_8000B6BC(s32);
s32 func_800AF230(void);
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011DC04(void *arg0);
void func_8011DC30(void *arg0);
void func_80120A28(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);
s32 func_801693C4_ovl5(s32);

void func_8017E074_ovl5(s32 arg0) {
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
    (*(s8 *)((u8 *)(D_8012E7C0) + 7)) = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x2A;
    func_80120A28();
    func_8011DC04((void *)0xAB);
    func_8011DC30((void *)0x26D);
    D_800EC2E0[func_801693C4_ovl5(7)] = 0;
    D_800EC2E0[func_801693C4_ovl5(7)] = 2;
    func_801230E8(0x201AE, 0x201AF, 1);
    (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = (s32) (*(s32 *)((u8 *)(D_8012E7C0) + 0x90));
    func_80122F08(0x20011);
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x154)) = 2;
    D_800EC2E0[func_801693C4_ovl5(7)] = 1;
    func_801230E8(0x201AC, 0x201AD, 0);
    if ((*(u8 *)((u8 *)(D_8012E7C0) + 0x17)) == 0) {
loop_1:
        if (func_800AF230() == 0) {
            func_8000B6BC(1);
            if ((*(u8 *)((u8 *)(D_8012E7C0) + 0x17)) == 0) {
                goto loop_1;
            }
        }
    }
    func_80122F08(0x20007);
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x154)) = 2;
    func_801230E8(0x201B0, 0x201B1, 1);
    (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = 0;
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = (s32) ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) + 1);
    func_800AFA14();
}
