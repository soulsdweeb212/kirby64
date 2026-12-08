#include "common.h"

typedef struct { u8 pad[0xC]; f32 x, y, z; f32 r; f32 r2; } O;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
void func_8010E8F0(void *, s32, void *, s32, s32);

void func_8010EA20(O *a, O *b, s32 c) {
    func_8010E8F0((u8 *)a + 0xC, *(s32 *)((u8 *)a + 0x18), (u8 *)b + 0xC, *(s32 *)((u8 *)b + 0x18), c);
}



