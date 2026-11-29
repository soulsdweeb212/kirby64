#include "common.h"

extern s32 D_8012D0C0;
extern s32 D_8012D580;
extern s32 D_8012D584;
extern s32 D_8012D588;
extern s32 D_8012D58C;
extern s32 D_8012D918;
extern s32 D_8012D924;

void func_801114E0(void) {
    D_8012D580 = D_8012D0C0 = 0x50;
    D_8012D584 = D_8012D588 = D_8012D58C = 0;
    D_8012D918 = 0;
    D_8012D924 = 0xFF800080;
}

typedef struct {
    s32 unk0;
    s32 pad4[3];
    s32 unk10;
} S8011145C_1;

typedef struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[6];
    u8 unkC;
    u8 padD[0xB];
    s32 unk18;
} S8011145C_0;

extern s32 D_800E83E0[];

void func_8011145C(S8011145C_0 *arg0, S8011145C_1 *arg1) {
    s32 idx = arg1->unk0;
    s32 flags;
    if (!(arg1->unk10 & 0x80000000)) {
        flags = arg0->unk18;
        if (!(flags & 0x40000000) && !(arg0->unk4 & 6)) {
            if ((flags & (0x80000000 ^ 0)) || (flags & 0x78)) {
                D_800E83E0[idx] = 6;
            } else {
                D_800E83E0[idx] = (arg0->unkC << 16) + 2;
            }
        }
    }
}

void func_80112F70(f32 *m, f32 *o, s16 *v) {
    f32 x = v[0], y = v[1], z = v[2];
    o[0] = (m[0] * x + m[4] * y + m[8] * z) + m[12];
    o[1] = (m[1] * x + m[5] * y + m[9] * z) + m[13];
    o[2] = (m[2] * x + m[6] * y + m[10] * z) + m[14];
}
