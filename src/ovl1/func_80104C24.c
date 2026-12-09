#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_C24;
typedef struct {
    s32 unk0;
    s32 unk4;
    Vec3f_C24 pos;
    Vec3f_C24 rot;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    void (*unk40)(void);
    void (*unk44)(void);
    s32 unk48;
    s32 unk4C;
} S_80104C24;
extern S_80104C24 *D_8012BCF8;
extern void func_80101D50(void);
extern void func_801024E8(void);
extern s32 func_80103D80(s32, s32, s32 *, s32 *);
extern s32 func_80101920(s32, s32, Vec3f_C24 *, s32);

s32 func_80104C24(Vec3f_C24 *arg0, Vec3f_C24 *arg1) {
    s32 a;
    s32 b;
    S_80104C24 s;
    Vec3f_C24 d;

    D_8012BCF8 = &s;
    s.pos = *arg0;
    s.rot = *arg1;
    s.unk2C = 0;
    s.unk3C = 0;
    s.unk44 = func_801024E8;
    s.unk40 = func_80101D50;
    s.unk34 = 0;
    s.unk38 = 0;
    if (func_80103D80(0, 0, &a, &b) != 0) {
        d.x = arg1->x - arg0->x;
        d.y = arg1->y - arg0->y;
        d.z = arg1->z - arg0->z;
        if (func_80101920(b, a, &d, 0) == 0) {
            return 1;
        }
    }
    return 0;
}
