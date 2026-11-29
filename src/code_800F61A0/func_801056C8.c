#include "common.h"

typedef struct {
    u32 flags : 13;
    u32 rest : 19;
    u8 pad4[0x18];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} S_801056C8;

extern f32 D_8012BD00[];
extern void func_8012BD34();
s32 func_80104D2C(f32 *, f32 *, f32 *, s32, void *, s32 *, s32 *, s32 *);

s32 func_801056C8(f32 *arg0, S_801056C8 *arg1) {
    f32 a[4];
    f32 pos[3];
    f32 dir[3];

    a[0] = arg0[13];
    a[1] = arg0[11];
    a[2] = arg0[14];
    pos[0] = D_8012BD00[1] + arg0[1];
    pos[1] = arg0[4] + arg0[2];
    pos[2] = D_8012BD00[2] + arg0[3];
    dir[0] = D_8012BD00[5];
    dir[1] = 0.0f;
    dir[2] = D_8012BD00[6];
    if (func_80104D2C(a, pos, dir, 0, func_8012BD34, &arg1->unk24, &arg1->unk20, &arg1->unk1C) != 0) {
        arg1->flags |= 1;
        return 1;
    }
    return 0;
}
