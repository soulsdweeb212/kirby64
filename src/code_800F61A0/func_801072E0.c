#include "common.h"

typedef struct {
    u32 flags : 13;
    u32 rest : 19;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    s32 unk18;
} S_801072E0;

extern void func_8012BD34();
s32 func_801039E8(f32 *, f32 *, f32 *, f32 *, void *, s32 *, s32 *, s32 *);

s32 func_801072E0(f32 *arg0, S_801072E0 *arg1) {
    f32 out[2];
    f32 a[3];
    f32 pos[3];
    f32 dir[3];

    a[0] = arg0[10];
    a[1] = arg0[17];
    a[2] = arg0[12];
    pos[0] = arg0[1];
    pos[1] = arg0[5] + arg0[2];
    pos[2] = arg0[3];
    dir[0] = 0.0f;
    dir[2] = 0.0f;
    dir[1] = 1.0f;
    if (func_801039E8(a, pos, dir, out, func_8012BD34, &arg1->unk18, &arg1->unk14, &arg1->unk10) != 0) {
        arg1->flags |= 0x40;
        return 1;
    }
    return 0;
}
