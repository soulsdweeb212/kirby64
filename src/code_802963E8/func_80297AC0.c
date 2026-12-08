#include "common.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;
typedef struct {
    u8 pad0[8];
    f32 unk8;
    f32 unkC;
    f32 unk10;
} S_800E9AA0;
f32 func_800A455C(Vec3f *, Vec3f *);
extern s32 *D_8004A7C4;
extern s32 D_800D6E64;
extern f32 D_800E25D0;
extern f32 D_800E2950;
extern s32 D_800E98E0[];
extern S_800E9AA0 *D_800E9AA0[];

void func_80297AC0(s32 arg0) {
    Vec3f a;
    Vec3f b;

    if (D_800E98E0[*D_8004A7C4] == 0 && D_800D6E64 == 0) {
        S_800E9AA0 *s = D_800E9AA0[*D_8004A7C4];

        a.x = D_800E25D0;
        a.y = 0.0f;
        a.z = D_800E2950;
        b.x = s->unk8;
        b.y = 0.0f;
        b.z = s->unk10;
        if (func_800A455C(&a, &b) < 102400.0f) {
            D_800E98E0[*D_8004A7C4]++;
        }
    }
}
