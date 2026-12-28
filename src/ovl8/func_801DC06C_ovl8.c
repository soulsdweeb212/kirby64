#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 *D_800DFBD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E83E0[];
extern s32 D_801C83DC;
void func_800B1EC8(s32, void *);
void func_8019B2C0(s32 mode);
void func_8019B4BC(s32 arg0);
void func_8019BE9C(s32);
s32 func_8019F3B0(void);
void func_8019F9D0(s32 arg0);
s32 func_801A0D74(s32);
void func_801DBE78_ovl8(s32 arg0);

s32 func_801DC788_ovl8(s32);                        /* extern */
extern s32 D_801C8448;
extern s32 D_801C84D8;

void func_801DC06C_ovl8(s32 arg0) {
    if ((*(u8 *)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x3C)) == 0) {
        func_8019B4BC(arg0);
    }
    func_801A0D74(arg0);
    func_8019BE9C(6);
    func_8019B2C0(1);
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C83DC;
    func_8019F3B0();
    if (D_800E83E0[*D_8004A7C4] == 0) {
        (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C84D8;
        if (func_801DC788_ovl8((*(s32 *)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 4))) != 0) {
            if (D_800DDC50[*D_8004A7C4] == 0) {
                D_800DDC50[*D_8004A7C4] = 3;
                func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DBE78_ovl8);
            }
        }
        (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8448;
        func_8019F9D0((*(s32 *)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 8)));
    }
}
