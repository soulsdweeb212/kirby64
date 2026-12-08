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
extern struct { u8 pad[0x20]; u8 x; } func_8018EE40;
extern struct { u8 pad[0x128]; S8_ arr[4]; } func_8018E278;
extern S10_ D_80048F20[];
void func_800A74D8(void);
void func_80007BA4(void *);
void func_80007380(void *);

void func_80165370(void);

S8_ func_80166C68(s32 i);

f32 func_80167164(s32 arg0)
{
    if (D_80048F20[arg0].flags & 0x800) {
        return 180.0f;
    }
    if (D_80048F20[arg0].flags & 0x100) {
        return 90.0f;
    }
    if (D_80048F20[arg0].flags & 0x400) {
        return 0.0f;
    }
    if (D_80048F20[arg0].flags & 0x200) {
        return 270.0f;
    }
    return -87040.375f;
}
