#include "common.h"

typedef struct Thing { u8 pad[0x98]; void *f98; } Thing;
extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern Thing *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_801CB548;
extern f32 D_8021DEB0;
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_8019BAC8(void);
void func_801ACF5C(s32);
void func_801ACF84(s32);

void func_802199E0_ovl8(s32 arg0) {

    Thing *t = D_800E1B50[*D_8004A7C4];

    D_800DF150[*D_8004A7C4] = func_801ACF5C;
    t->f98 = &D_801CB548;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9864(0x10087, 0x23, 0x10);
    func_8019BAC8();

    if (D_800E98E0[*D_8004A7C4] == 1) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 6.0f;
        D_800E3210[*D_8004A7C4] = 12.0f;
        D_800E3750[*D_8004A7C4] = -1.0f;
        D_800E3C90[*D_8004A7C4] = D_8021DEB0;
    }
    func_8000B6BC(0x3C);
    func_801ACF84(arg0);
}
