#include "common.h"

void func_8019BC94(void);
extern s32 *D_8004A7C4;
typedef struct { u8 pad[0x3C]; u8 unk3C; } Unk1B50;
extern Unk1B50 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];

void func_8019A62C(s32 arg0) {
    Unk1B50 *obj = D_800E1B50[*D_8004A7C4];

    if (obj->unk3C == 0) {
        if ((D_800E6A10[*D_8004A7C4] == 1.0f && D_800E64D0[*D_8004A7C4] > 0.0f) ||
            (D_800E6A10[*D_8004A7C4] == -1.0f && D_800E64D0[*D_8004A7C4] < 0.0f)) {
            D_800E64D0[*D_8004A7C4] = -D_800E64D0[*D_8004A7C4];
            D_800E6690[*D_8004A7C4] = -D_800E6690[*D_8004A7C4];
            D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
            func_8019BC94();
        } else {
            D_800E64D0[*D_8004A7C4] = 0.0f;
        }
    }
}
