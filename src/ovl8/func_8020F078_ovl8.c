#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E0D50[];
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E9FE0[];
void func_800A447C(s32, s32, void *);
void func_801051AC(void *arg0);
void func_8019F3B0(void);
s32 func_801A0D74(s32);
void func_8020F8A8_ovl8(s32);
void func_8020FC68_ovl8(s32);
extern s32 D_8021CAE4;

void func_8020F078_ovl8(s32 arg0) {
    f32 sp1C;
    f32 sp18;
    u8 *obj;
    u8 *ent;

    ent = D_800E1B50[*D_8004A7C4];
    obj = *(u8 **)(ent + 0x84);
    sp18 = D_800E6A10[*D_8004A7C4];
    if (D_800E64D0[*D_8004A7C4] < 0.0f) {
        D_800E6A10[*D_8004A7C4] *= -1.0f;
    }
    if (D_800E9FE0[*D_8004A7C4] > 0) {
        D_800E9FE0[*D_8004A7C4]--;
        if (obj != NULL) {
            *(f32 *)(obj + 4) = D_800E25D0[D_800E0D50[*D_8004A7C4]];
            *(f32 *)(obj + 8) = D_800E2790[D_800E0D50[*D_8004A7C4]];
            *(f32 *)(obj + 0xC) = D_800E2950[D_800E0D50[*D_8004A7C4]];
            func_801051AC(obj);
        }
    } else {
        sp1C = func_801A0D74(arg0);
    }
    D_800E6A10[*D_8004A7C4] = sp18;
    func_8020FC68_ovl8(arg0);
    if (sp1C == 0.0f) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 5, &D_8021CAE4);
    }
    func_8020F8A8_ovl8(arg0);
    func_8019F3B0();
}
