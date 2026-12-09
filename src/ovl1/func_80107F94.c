#include "common.h"

typedef struct {
    u32 flags : 13;
    u32 rest : 19;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} S_80107F94;

extern void func_8012BD34();
s32 func_801039E8(f32 *, f32 *, f32 *, f32 *, void *, s32 *, s32 *, s32 *);

s32 func_80107F94(f32 *arg0, S_80107F94 *arg1) {
    f32 out[2];
    f32 a[3];
    f32 pos[3];
    f32 dir[3];

    a[0] = arg0[10];
    a[1] = arg0[18];
    a[2] = arg0[12];
    pos[0] = arg0[1];
    pos[1] = arg0[6] + arg0[2];
    pos[2] = arg0[3];
    dir[0] = 0.0f;
    dir[2] = 0.0f;
    dir[1] = -1.0f;
    if (func_801039E8(a, pos, dir, out, func_8012BD34, &arg1->unkC, &arg1->unk8, &arg1->unk4) != 0) {
        arg1->flags |= 0x200;
        return 1;
    }
    return 0;
}
