#include "common.h"

typedef struct {
    u32 flags : 13;
    u32 rest : 19;
    u8 pad4[0x24];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
} S_80106834;

extern f32 D_8012BD00[];
extern void func_8012BD34();
s32 func_80104D2C(f32 *, f32 *, f32 *, f32 *, void *, s32 *, s32 *, s32 *);

s32 func_80106834(f32 *arg0, S_80106834 *arg1) {
    f32 out[2];
    f32 a[3];
    f32 pos[3];
    f32 dir[3];

    a[0] = arg0[15];
    a[1] = arg0[11];
    a[2] = arg0[16];
    pos[0] = D_8012BD00[3] + arg0[1];
    pos[1] = arg0[4] + arg0[2];
    pos[2] = D_8012BD00[4] + arg0[3];
    dir[0] = D_8012BD00[7];
    dir[1] = 0.0f;
    dir[2] = D_8012BD00[8];
    if (func_80104D2C(a, pos, dir, out, func_8012BD34, &arg1->unk30, &arg1->unk2C, &arg1->unk28) != 0) {
        arg1->flags |= 8;
        return 1;
    }
    return 0;
}
