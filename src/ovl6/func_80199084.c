#include "common.h"

typedef struct {
    u8 pad[0x1C];
    f32 x;
    f32 y;
    f32 z;
} Pos;

typedef struct {
    u8 pad[0x3C];
    Pos *pos;
} Obj;

extern s32 *D_8004A7C4;
extern Obj *D_800DE350[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
void func_800A9864(s32, s32, s32);
void func_801C06FC(void);
void func_801C1E08(void);
extern s32 D_801C2E84[];
extern s32 D_801C3030[];
extern s32 D_801C3068[];
extern s32 D_801D789C[];
extern s32 D_801F33FC[];

void func_80199084(void) {
    s32 var_a3;
    s32 var_a1;

    switch (D_800E7730[*D_8004A7C4]) {
    case 0:
        var_a1 = 0x23;
        var_a3 = D_801C2E84[D_800E77A0[*D_8004A7C4]];
        break;
    case 1:
        var_a1 = 0x23;
        var_a3 = D_801F33FC[D_800E77A0[*D_8004A7C4]];
        break;
    case 2:
        var_a1 = 0x23;
        var_a3 = D_801D789C[D_800E77A0[*D_8004A7C4]];
        break;
    case 3:
        var_a1 = 0x27;
        var_a3 = D_801C3030[D_800E77A0[*D_8004A7C4]];
        break;
    case 6:
        var_a3 = D_801C3068[D_800E77A0[*D_8004A7C4]];
        if (D_800E77A0[*D_8004A7C4] == 0) {
            var_a1 = 0x27;
        } else if (D_800E77A0[*D_8004A7C4] >= 0x24 && D_800E77A0[*D_8004A7C4] < 0x2C) {
            var_a1 = 0x2B;
        } else {
            var_a1 = 0x23;
        }
        break;
    default:
        var_a3 = 0;
        var_a1 = 0;
        break;
    }
    if (var_a3 != 0 && var_a1 != 0) {
        func_800A9864(var_a3, var_a1, 0x10);
        D_800DE350[*D_8004A7C4]->pos->x = D_800E25D0[*D_8004A7C4];
        D_800DE350[*D_8004A7C4]->pos->y = D_800E2790[*D_8004A7C4];
        D_800DE350[*D_8004A7C4]->pos->z = D_800E2950[*D_8004A7C4];
    }
    if (D_800E7730[*D_8004A7C4] == 6) {
        if (D_800E77A0[*D_8004A7C4] > 0 && D_800E77A0[*D_8004A7C4] < 8) {
            func_801C06FC();
        }
        if (D_800E77A0[*D_8004A7C4] >= 8 && D_800E77A0[*D_8004A7C4] < 0x24) {
            func_801C1E08();
        }
    }
}
