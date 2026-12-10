#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern u8 D_8012E7C0[];
void func_8000B6BC(s32);
void func_800AA78C(s32, s32, f32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_801230E8(s32, s32, s32);

s32 func_80157C5C_ovl5(s32);                    /* extern */

void func_80158DB4_ovl5(s32 arg0) {
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x4B;
    D_800E8920[*D_8004A7C4] = 1;
    func_80157C5C_ovl5(arg0);
    D_800E64D0[*D_8004A7C4] = 5.0f;
    D_800E6690[*D_8004A7C4] = 0.625f;
    D_800E6850[*D_8004A7C4] = 5.0f;
    func_801230E8(0x20141, 0x20142, 0);
    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) == 0) {
        do {
            func_8000B6BC(1);
        } while ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) == 0);
    }
    func_800AA78C(0x2009B, 0x20007, 12.0f);
    func_801230E8(0x2009B, 0x2009C, 0);
    func_800AFA14();
}
