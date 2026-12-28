#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];

void func_800A9EA4(s32);
void func_800AFA14(void);
extern s32 D_801CCF04;
extern f32 D_8021DE74;

void func_8021870C_ovl8(s32 arg0) {
    u8 *temp_a1;

    temp_a1 = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 2;
    (*(s32 **)((u8 *)(temp_a1) + 0x98)) = &D_801CCF04;
    D_800E3750[*D_8004A7C4] = D_8021DE74;
    D_800E3C90[*D_8004A7C4] = 13.0f;
    func_800A9EA4(0x1002F);
    func_800AFA14();
}
