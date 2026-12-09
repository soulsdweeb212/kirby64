#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DE510[], D_800E9E20[], D_800DDFD0[], D_800E9720[];
extern u8 *D_800E1B50[];
extern char func_801DDEB8[];
void func_800B1EC8(s32, void *);
void D_801ACCA0(s32, s32, f32, f32);
void func_800A7678(s32);
void func_800AFA14(void);

void func_80241158(s32 a);

void func_80241038(s32 a, s32 b, f32 c);

void func_801DF384_ovl10(s32 a) {
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800E9720[*D_8004A7C4] = 0x2D;
    func_800AFA14();
}
