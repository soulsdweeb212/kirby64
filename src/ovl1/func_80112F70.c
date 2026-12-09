#include "common.h"

extern s32 D_8012D0C0;
extern s32 D_8012D580;
extern s32 D_8012D584;
extern s32 D_8012D588;
extern s32 D_8012D58C;
extern s32 D_8012D918;
extern s32 D_8012D924;

void func_801114E0(void);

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

void func_8011145C(S8011145C_0 *arg0, S8011145C_1 *arg1);

void func_80112F70(f32 *m, f32 *o, s16 *v) {
    f32 x = v[0], y = v[1], z = v[2];
    o[0] = (m[0] * x + m[4] * y + m[8] * z) + m[12];
    o[1] = (m[1] * x + m[5] * y + m[9] * z) + m[13];
    o[2] = (m[2] * x + m[6] * y + m[10] * z) + m[14];
}
