#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6690[];
void func_8019C71C(f32 a0);
void func_8019C844(f32 *arg0);
s32 func_801F2B80_ovl8(f32 *);

void func_801F3870_ovl8(s32 arg0) {
    u8 *ptr;
    f32 vec[3];

    ptr = D_800E1B50[*D_8004A7C4];
    if (D_800E6690[*D_8004A7C4] == 0.0f) {
        if (ptr[0x3C] == 0) {
            func_8019C71C(-0.5f);
        } else {
            vec[0] = 3.0f;
            vec[2] = 3.0f;
            vec[1] = 0;
            func_8019C844(vec);
        }
    } else {
        vec[0] = 3.0f;
        vec[2] = 3.0f;
        vec[1] = 0;
        func_801F2B80_ovl8(vec);
    }
    if (D_800E3C90[*D_8004A7C4] <= ((D_800E3210[*D_8004A7C4] < 0.0f) ? -D_800E3210[*D_8004A7C4] : D_800E3210[*D_8004A7C4])) {
        D_800E3750[*D_8004A7C4] = -D_800E3750[*D_8004A7C4];
    }
}
