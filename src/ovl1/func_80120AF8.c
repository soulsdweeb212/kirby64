#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
typedef struct { f32 x, y, z; u8 pad[0x10]; } S_80128434;
extern S_80128434 D_80128434[];
extern f32 D_8012906C;
extern f32 D_80129070;
typedef struct { u8 pad[0x10A]; u16 unk10A; } S_8012E7C0;
extern S_8012E7C0 D_8012E7C0;

void func_80120AF8(f32 *arg0) {
    if (D_800E8920[*D_8004A7C4] == 0) {
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            arg0[2] = D_8012906C;
        } else {
            arg0[2] = D_80129070;
        }
        arg0[0] = arg0[1] = 1.0f;
        return;
    }
    arg0[0] = D_80128434[D_8012E7C0.unk10A].x;
    arg0[1] = D_80128434[D_8012E7C0.unk10A].y;
    arg0[2] = D_80128434[D_8012E7C0.unk10A].z;
}
