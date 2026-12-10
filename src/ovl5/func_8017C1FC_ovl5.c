#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 D_800DE510[];
extern f32 D_800E64D0[];
extern u8 D_8012E7C0[];
void func_800B1EC8(s32, void *);
void func_8011CF58(void);
void func_8011D67C(void);
void func_8011ED68(void);
s32 func_80120CCC(f32 arg0, f32 arg1);
s32 func_801217B8(void);
s32 func_80153984_ovl5(void);

extern f32 D_80197608;
extern f32 D_8019760C;
extern s32 func_8016C510_ovl5;

void func_8017C1FC_ovl5(s32 arg0) {
    func_80153984_ovl5();
    func_8011CF58();
    func_801217B8();
    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) == 3) {
        if ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) != 0) {
            func_8011D67C();
        }
    } else if ((*(u8 *)((u8 *)(D_8012E7C0) + 0x17)) != 0) {
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 3;
    } else {
        switch ((*(s32 *)((u8 *)(D_8012E7C0) + 0x44))) { /* irregular */
        case 1:
            if (D_800D6FE8 & 0x300) {
                (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 2;
            } else if ((*(u8 *)((u8 *)(D_8012E7C0) + 0x16)) == 0) {
                if (!(D_800D6FE8 & 0x4000)) {
                    (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 3;
                } else if ((*(u8 *)((u8 *)(D_8012E7C0) + 0xA)) == 4) {
                    (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 3;
                }
            } else if (!(D_800D6FE8 & 0x4000)) {
                (*(u8 *)((u8 *)(D_8012E7C0) + 0xA)) = 4U;
            }
            break;
        case 2:
            if (D_800E64D0[*D_8004A7C4] == 0.0f) {
                (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 1;
            } else if ((*(u8 *)((u8 *)(D_8012E7C0) + 0x16)) == 0) {
                if (!(D_800D6FE8 & 0x4000)) {
                    (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 3;
                } else if ((*(u8 *)((u8 *)(D_8012E7C0) + 0xA)) == 4) {
                    (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 3;
                }
            } else if (!(D_800D6FE8 & 0x4000)) {
                (*(u8 *)((u8 *)(D_8012E7C0) + 0xA)) = 4U;
            }
            func_8011ED68();
            break;
        default:
            if (!(D_800D6FE8 & 0x4000)) {
                (*(u8 *)((u8 *)(D_8012E7C0) + 0xA)) = 4U;
            }
            break;
        }
    }
    func_80120CCC(D_80197608, D_8019760C);
    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0x3C)) != (*(s32 *)((u8 *)(D_8012E7C0) + 0x44))) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], &func_8016C510_ovl5);
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x3C)) = (s32) (*(s32 *)((u8 *)(D_8012E7C0) + 0x44));
    }
}
