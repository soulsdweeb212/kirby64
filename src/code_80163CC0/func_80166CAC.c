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

void func_80165370(void);

S8_ func_80166C68(s32 i);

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

