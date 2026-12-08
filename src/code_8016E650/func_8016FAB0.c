#include "common.h"

typedef struct { s32 pad[3]; s32 unkC; } SC;
typedef struct { s32 pad[4]; s32 unk10; } S10;
extern s32 D_800D7178[];
extern u8 D_8012EB00[];
extern SC D_80189D40;
extern S10 D_80189D5C;
extern SC D_8018A5E8;
extern S10 D_8018A604;
extern s32 D_801874D0[];
extern s32 D_801874EC[];
extern s32 D_80186AB0[];
extern s32 D_80186ACC[];
extern u16 D_803B6900[];
extern u16 D_803FC100[];
extern struct { u8 pad[0x20]; u8 x; } func_8018EE40;
void func_800A74D8(void);
void func_80007BA4(void *);
void func_80007380(void *);

void func_801822AC(void);

void func_80185EEC(void);

void func_80177A30(void);

void func_8016FAB0(void)
{
    s32 i;
    func_800A74D8();
    D_800D7178[0x74 / 4] = 0;
    D_800D7178[0x78 / 4] = 0;
    D_80186AB0[3] = (s32)D_8012EB00 - 0x1900;
    func_80007BA4(D_80186AB0);
    D_80186ACC[4] = (s32)D_803B6900 - (s32)&func_8018EE40.x;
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
    func_80007380(D_80186ACC);
}
