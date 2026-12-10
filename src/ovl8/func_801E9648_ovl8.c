#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_800AFA14(void);

extern s32 D_801C7FF0;
extern s32 D_801CB6D4;
extern f32 D_8021D0F0;

void func_801E9648_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C7FF0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB6D4;
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = D_8021D0F0;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800AFA14();
}
