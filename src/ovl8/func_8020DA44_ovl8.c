#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8AE0[];
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
extern s32 D_801CC8F8;
extern f32 D_8021DBCC;
extern f32 D_8021DBD0;
extern f32 D_8021DBD4;
void func_8020DA44_ovl8(s32 arg0) {
    u8 *p;
    p = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 2;
    *(s32 **)(p + 0x98) = &D_801CC8F8;
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        D_800E3210[*D_8004A7C4] = -5.0f;
        D_800E3750[*D_8004A7C4] = D_8021DBCC;
        D_800E3C90[*D_8004A7C4] = D_8021DBD0;
    } else {
        D_800E3210[*D_8004A7C4] = -5.0f;
        D_800E3750[*D_8004A7C4] = D_8021DBD4;
        D_800E3C90[*D_8004A7C4] = 20.0f;
    }
    func_800AFA14();
}
