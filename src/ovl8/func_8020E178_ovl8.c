#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E83E0[];
extern u8 D_8021CAB8[];
void func_800A447C(s32, s32, void *);

void func_8020E178_ovl8(void *arg0) {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 4, D_8021CAB8);
    if (D_800E83E0[*D_8004A7C4] == 3 || D_800E83E0[*D_8004A7C4] == 4) {
        *(u8 *)(*(s32 *)(*(s32 *)((u8 *)arg0 + 0x3C) + 0x10) + 0x54) = 0;
    }
}
