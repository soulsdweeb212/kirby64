#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800DFBD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E83E0[];
extern u8 D_801F3A18[];
extern u8 D_801F3B38[];
void func_800B1EC8(s32, void *);
void func_801A0D74(s32);
void func_801DD760(void);
void func_801E28C8(s32);
void func_801E2BD8(s32, void *);
void func_801DBD38(void);

void func_801DEA98(s32 arg0) {
    s32 sp24[7];

    func_801DD760();
    func_801A0D74(arg0);
    *(void **)(D_800E1B50[*D_8004A7C4] + 0x8C) = D_801F3A18;
    func_801E28C8(0);
    if (D_800E83E0[*D_8004A7C4] == 1) {
        D_800DDC50[*D_8004A7C4] = 9;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DBD38);
    }
    *(void **)(D_800E1B50[*D_8004A7C4] + 0x8C) = D_801F3B38;
    func_801E2BD8(*(s32 *)(D_800DFBD0[*D_8004A7C4] + 0x50), sp24);
}
