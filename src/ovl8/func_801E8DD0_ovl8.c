#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E8E60[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800B33F4(void);
void func_8019BB58(void);

extern s32 D_801C7FF0;
extern s32 D_801CB6B0;

void func_801E8DD0_ovl8(s32 arg0) {
    if (D_800E8E60[*D_8004A7C4] == 0) {
        D_800DDFD0[*D_8004A7C4] = 0;
    } else {
        func_8019BB58();
        D_800DDFD0[*D_8004A7C4] = 1;
    }
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801C7FF0;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CB6B0;
    func_800A9EA4(0x10021);
    func_800B33F4();
    func_8000B6BC(0x3C);
    D_800DDC50[*D_8004A7C4] = 2;
}
