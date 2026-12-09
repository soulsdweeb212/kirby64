#include "common.h"

extern s32 D_800D7178[];
extern u8 D_8012EB00[];
extern s32 D_801860D8[];
extern s32 D_801860F4[];
extern u16 D_803B6900[];
extern u16 D_803FC100[];
extern struct { u8 pad[0x20]; u8 x; } func_8018EE40;
void func_800A74D8(void);
void func_80007BA4(void *);
void func_80007380(void *);

void func_80165370(void) {
    s32 i;
    func_800A74D8();
    D_800D7178[0x74 / 4] = 0;
    D_800D7178[0x78 / 4] = 0;
    D_801860D8[3] = (s32)D_8012EB00 - 0x1900;
    func_80007BA4(D_801860D8);
    D_801860F4[4] = (s32)D_803B6900 - (s32)&func_8018EE40.x;
    i = 0;
loop:
    D_803B6900[i] = 1;
    D_803B6900[i + 0x11F80] = 1;
    D_803B6900[i + 1] = 1;
    D_803B6900[i + 0x11F81] = 1;
    D_803B6900[i + 2] = 1;
    D_803B6900[i + 0x11F82] = 1;
    D_803B6900[i + 3] = 1;
    D_803B6900[i + 0x11F83] = 1;
    i += 4;
    if (D_803FC100 != &D_803B6900[i + 0x10000]) goto loop;
    func_80007380(D_801860F4);
}
