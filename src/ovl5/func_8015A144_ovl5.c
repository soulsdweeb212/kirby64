#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E0D50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8060[];
extern u8 D_8012E7C0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9760(s32);
void func_800AFA14(void);
void func_800FA414(s32);
void func_8011CF58(void);
void func_801230E8(s32, s32, s32);

s32 func_80157C5C_ovl5(s32);                    /* extern */

void func_8015A144_ovl5(s32 arg0) {
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 1;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x4E;
    func_80157C5C_ovl5(arg0);
    (*(s8 *)((u8 *)(D_8012E7C0) + 4)) = 0;
    (*(s8 *)((u8 *)(D_8012E7C0) + 0xD)) = -3;
    func_800A9760(0x20007);
    D_800E6690[*D_8004A7C4] = 0.625f;
    D_800E6850[*D_8004A7C4] = 5.0f;
    func_801230E8(0x20141, 0x20142, 0);
    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) == 1) {
        do {
            func_8000B6BC(1);
        } while ((*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) == 1);
    }
    func_800FA414(5);
    func_801230E8(0x2009B, 0x2009C, 0);
    D_800E8060[D_800E0D50[*D_8004A7C4]] = 2;
    func_8000B6BC(0x1A);
    func_801230E8(0x2009F, 0x200A0, 0);
    func_800A7678(0x259);
    D_800E3210[*D_8004A7C4] = 70.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = 70.0f;
    func_8000B6BC(0x22);
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = (s32) ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) + 1);
    func_800AFA14();
}
