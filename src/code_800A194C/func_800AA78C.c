#include "common.h"

/* identical to func_800AA5C4 (matched), with its names changed by decompdecomp */
typedef struct { s32 pad[4]; s32 unk10; } S800AA5C4b;
typedef struct { s32 pad[15]; S800AA5C4b *unk3C; } S800AA5C4a;

extern s32 *D_8004A7C4;
void func_800AA608(s32, s32, f32, s32, f32);

void func_800AA78C(s32 a0, s32 a1, f32 a2) {
    func_800AA608(((S800AA5C4a *)D_8004A7C4)->unk3C->unk10, a0, 0.0f, a1, a2);
}
