#include "common.h"

typedef struct {
    u8 pad0[0xC];
    s8 unkC;
    u8 padD[0x17 - 0xD];
    s8 unk17;
    u8 pad18[0x68 - 0x18];
    s16 unk68;
    u8 pad6A[0x16C - 0x6A];
    s32 unk16C;
} S_8012E7C0;
typedef struct { f32 x, y, z; } Vec3f;
f32 func_800A455C(Vec3f *, Vec3f *);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E98E0[];
extern S_8012E7C0 D_8012E7C0;

void func_8029831C(s32 arg0) {
    Vec3f a;
    Vec3f b;

    if (D_800E98E0[*D_8004A7C4] == 0 && D_8012E7C0.unk16C != 0) {
        if (D_800E2790[*D_8004A7C4] - 20.0f <= D_800E2790[0]) {
            a.x = D_800E25D0[0];
            a.y = 0.0f;
            a.z = D_800E2950[0];
            b.x = D_800E25D0[*D_8004A7C4];
            b.y = 0.0f;
            b.z = D_800E2950[*D_8004A7C4];
            if (func_800A455C(&a, &b) < 6400.0f) {
                D_800E98E0[*D_8004A7C4]++;
                D_8012E7C0.unk17 = 1;
                D_8012E7C0.unkC = 0;
                D_8012E7C0.unk68 = 1;
            }
        }
    }
}
