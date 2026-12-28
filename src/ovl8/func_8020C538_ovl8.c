#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
void func_800A9EA4(s32);
void func_800AFA14(void);
extern s32 D_801CC868;
extern f32 D_8021DBA0;
extern f32 D_8021DBA4;

#define I (*D_8004A7C4)
void func_8020C538_ovl8(s32 arg0) {
    u8 *o;
    o = D_800E1B50[I];
    D_800DDFD0[I] = 2;
    *(s32 **)(o + 0x98) = &D_801CC868;
    D_800E8920[I] = 0;
    func_800A9EA4(0x1006A);
    D_800E6690[I] = D_800E6A10[I] * D_8021DBA0;
    D_800E6850[I] = 4.0f;
    D_800E3210[I] = 7.5f;
    D_800E3750[I] = D_8021DBA4;
    D_800E3C90[I] = 10.0f;
    func_800AFA14();
}
