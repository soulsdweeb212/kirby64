#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];

void func_8000B6BC(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
extern s32 D_801CBA58;
extern f32 D_8021CFC0;

void func_801E2F5C_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBA58;
    D_800E8920[*D_8004A7C4] = 0;
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_800B33F4();
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = D_8021CFC0;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    while (D_800E8920[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 4;
}
