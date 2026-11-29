#include "common.h"

typedef struct { s32 a, b; } S8_;
typedef struct { u16 flags; u16 pad[4]; } S10_;
extern s32 D_800D7178[];
extern u8 D_8012EB00[];
extern s32 D_801860D8[];
extern s32 D_801860F4[];
extern u16 D_803B6900[];
extern u16 D_803D6900[];
extern u16 D_803FC100[];
extern u8 func_8018EE40[];
extern u8 func_8018E278[];
extern S10_ D_80048F20[];
void func_800A74D8(void);
void func_80007BA4(void *);
void func_80007380(void *);

void func_80165370(void) {
    s32 i;
    func_800A74D8();
    D_800D7178[0x74 / 4] = 0;
    D_800D7178[0x78 / 4] = 0;
    D_801860D8[3] = (s32)(D_8012EB00 - 0x1900);
    func_80007BA4(D_801860D8);
    D_801860F4[4] = (s32)((u8 *)D_803B6900 - (func_8018EE40 + 0x20));
    for (i = 0; i < 76800; i++) {
        D_803B6900[i] = 1;
        D_803D6900[i + 0x1F80] = 1;
    }
    func_80007380(D_801860F4);
}

S8_ func_80166C68(s32 i)
{
    S8_ v = ((S8_ *)(func_8018E278 + 0x128))[i];
    return v;
}

s32 func_80166CAC(s32 arg0, s32 *arg1)
{
    s32 i;
    for (i = 0; i < 4; i++) {
        if (func_8018E278[0x148 + i] != 0 && arg0 == arg1[i]) {
            return 0;
        }
    }
    return 1;
}

f32 func_80167164(s32 arg0)
{
    u16 f = D_80048F20[arg0].flags;
    if (f & 0x800) {
        return 180.0f;
    }
    if (f & 0x100) {
        return 90.0f;
    }
    if (f & 0x400) {
        return 0.0f;
    }
    if (f & 0x200) {
        return 270.0f;
    }
    return -1.5f;
}
