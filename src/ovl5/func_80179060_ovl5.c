#include "common.h"

typedef struct {
    u8 pad[4];
    u8 unk4;
} Ent;

typedef struct {
    u8 pad[0x40];
    Ent *ents[1];
} H;

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E8AE0[];
u32 func_8010DF9C(f32 *);
extern H D_8012BCA0;

s32 func_80179060_ovl5(f32 arg0) {
    s32 pad;
    struct { f32 x, y, z; } pos;
    u32 n;
    u32 i;

    if (D_800E8AE0[*D_8004A7C4] & 6) {
        pos.x = D_800E25D0[*D_8004A7C4];
        pos.y = D_800E2790[*D_8004A7C4] + arg0;
        pos.z = D_800E2950[*D_8004A7C4];
        n = func_8010DF9C(&pos.x);
        for (i = 0; i < n; i++) {
            if (D_8012BCA0.ents[i]->unk4 == 1) {
                return 1;
            }
        }
    }
    return 0;
}
