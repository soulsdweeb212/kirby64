#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EA360[];
void func_800B1EC8(s32, void *);
void func_80199F1C(s32);
void func_8019CFD0(Vec3f *);
void func_801B6B88(void);

void func_801B726C(s32 arg0) {
    u8 *obj;
    Vec3f v;

    obj = D_800E1B50[*D_8004A7C4];
    if (D_800E9E20[*D_8004A7C4] != 0) {
        if (D_800E9C60[*D_8004A7C4] == 0) {
            func_80199F1C(arg0);
            D_800E9C60[*D_8004A7C4] = 1;
        }
        if (obj[0x3C] == 0) {
            v.x = D_800EA360[*D_8004A7C4] * 13.0f;
            v.y = D_800EA360[*D_8004A7C4] * -2.0f;
            v.z = D_800EA360[*D_8004A7C4] * 13.0f;
            func_8019CFD0(&v);
            D_800DDC50[*D_8004A7C4] = 0;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801B6B88);
        }
    }
}
