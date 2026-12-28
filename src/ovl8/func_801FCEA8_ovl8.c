#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E6690[];
void func_8019C71C(f32 a0);
void func_8019C844(f32 *arg0);
void func_801FD080_ovl8(void);

void func_801FCEA8_ovl8(s32 arg0) {
    u8 *ptr;
    f32 vec[3];

    ptr = D_800E1B50[*D_8004A7C4];
    if (D_800E6690[*D_8004A7C4] == 0.0f) {
        if (ptr[0x3C] == 0) {
            func_8019C71C(-0.5f);
        } else {
            vec[0] = 5.0f;
            vec[2] = 5.0f;
            vec[1] = 0;
            func_8019C844(vec);
        }
    } else {
        func_801FD080_ovl8();
    }
}
