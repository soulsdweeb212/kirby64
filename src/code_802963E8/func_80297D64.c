#include "common.h"

typedef struct { s32 unk0; s32 unk4; } E;
extern u32 *D_8004A7C4;
extern void *D_800DEF90[];
extern E *D_800DFBD0[];
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800B2340(f32 *, s32, s32);

s32 filler_a(s32 a, s32 b) { return a + b + 1; }
s32 filler_b(s32 a, s32 b) { return a + b + 1; }
s32 filler_c(s32 a, s32 b) { return a + b + 1; }

void func_80297D64(s32 arg0) {
    f32 v[3];
    D_800DEF90[*D_8004A7C4] = 0;
    D_800E4550[*D_8004A7C4] = 0.25f;
    D_800E4710[*D_8004A7C4] = 0.25f;
    D_800E48D0[*D_8004A7C4] = 0.25f;
    func_800A9864(0x20071, 0x1869F, 0x10);
    while (1) {
        func_800B2340(v, D_800DFBD0[D_800E0D50[*D_8004A7C4]]->unk4, D_800E0D50[*D_8004A7C4]);
        D_800E25D0[*D_8004A7C4] = v[0];
        D_800E2790[*D_8004A7C4] = v[1] + 0.5f;
        D_800E2950[*D_8004A7C4] = v[2];
        func_8000B6BC(1);
    }
}
