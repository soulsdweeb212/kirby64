#include "common.h"

typedef struct { u8 pad[0x10]; u16 unk10; u16 unk12; } S_801A3190_7C;
typedef struct { u8 pad[0x7C]; S_801A3190_7C *unk7C; } S_801A3190;
extern s32 *D_8004A7C4;
extern S_801A3190 *D_800E1B50[];
extern f32 D_800E5510[];
extern s32 D_800E8920[];
extern f32 D_801CDFA0;

void func_801A3198(void) {
    S_801A3190 *s = D_800E1B50[*D_8004A7C4];

    if (D_800E8920[*D_8004A7C4] == 1 && s->unk7C != NULL &&
        (s->unk7C->unk12 == 0x13 || s->unk7C->unk12 == 0x12)) {
        D_800E5510[*D_8004A7C4] = (u32)s->unk7C->unk10 * D_801CDFA0;
        if (s->unk7C->unk12 == 0x12) {
            D_800E5510[*D_8004A7C4] *= -1.0f;
        }
    } else {
        D_800E5510[*D_8004A7C4] = 0.0f;
    }
}
