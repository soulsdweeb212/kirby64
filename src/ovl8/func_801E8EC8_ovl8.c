#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800DFBD0[];
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
extern f32 D_800EAA60[];
void func_8019F3F0(void);
void func_801A0D74(s32);
void func_801E8F74_ovl8(s32);

void func_801E8EC8_ovl8(s32 arg0) {
    *(f32 *)(*(u8 **)(D_800DFBD0[*D_8004A7C4] + 4) + 0x30) = D_800EAA60[*D_8004A7C4];
    if (D_800E7880[*D_8004A7C4] == 5) {
        func_801E8F74_ovl8(arg0);
    }
    if (D_800E98E0[*D_8004A7C4] != 0) {
        func_801A0D74(arg0);
    }
    func_8019F3F0();
}
