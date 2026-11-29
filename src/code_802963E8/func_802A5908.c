#include "common.h"

typedef struct {
    u8 pad0[0x20];
    s32 unk20;
    u8 pad24[0x34 - 0x24];
    s32 unk34;
} S_8012E7C0;

void func_800AF27C(void);
void func_800AFA14(void);
void func_8011CF58(void);
void func_80120A28(void);
void func_801230E8(s32, s32, s32);
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern f32 D_800E6A10[];
extern S_8012E7C0 D_8012E7C0;
extern u8 D_8022D528[];

void func_802A5908(s32 arg0) {
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x10;
    func_80120A28();
    if (D_800E6A10[*D_8004A7C4] == -1.0f) {
        if (D_8012E7C0.unk34 & 1) {
            D_8012E7C0.unk20 = 0;
        } else {
            D_8012E7C0.unk34 |= 1;
        }
    }
    func_801230E8(0x20398, 0x20399, 0);
    D_800DF310[*D_8004A7C4] = D_8022D528;
    func_800AF27C();
    func_800AFA14();
}
