#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
void func_800A447C(s32, s32, void *);
void func_8019B424(s32);
void func_8019BE9C(s32);
void func_8019F3B0(void);
s32 func_801A0D74(s32);
void func_80201168_ovl8(void);
void func_80201404_ovl8(void);
extern s32 D_8021C794;

void func_80201008_ovl8(s32 arg0) {
    u8 *sp1C;
    s32 sp18;

    sp1C = D_800E1B50[*D_8004A7C4];
    sp18 = func_801A0D74(arg0);
    if (D_800EA1A0[*D_8004A7C4] != 0) {
        func_80201168_ovl8();
    }
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_80201404_ovl8();
    }
    if (D_800E9AA0[*D_8004A7C4] != 0) {
        if (D_800E9FE0[*D_8004A7C4] == 0) {
            func_8019B424(arg0);
            if (sp1C[0x3C] == 1) {
                D_800E9FE0[*D_8004A7C4] = 0x14;
            }
        } else {
            D_800E9FE0[*D_8004A7C4]--;
        }
    }
    if (sp18 == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 4, &D_8021C794);
    }
    func_8019BE9C(6);
    func_8019F3B0();
}
