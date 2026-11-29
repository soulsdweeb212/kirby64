#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} S801245C4;
typedef struct { f32 x, y, z; } Vec3f;

extern S801245C4 D_801245C4[];
extern S801245C4 D_80124630[];
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800EC2E0[];
extern char D_801288E0[];
void func_800A4270(char *, ...);
void func_800A4794(Vec3f *, void *);
s32 func_800FD9D4(s32);
s32 func_800A7F74(s32, s32, s32, f32, f32, f32);

s32 func_800FD570(void *obj, s32 id, f32 dx, f32 dy, f32 dz) {
    s32 i;
    Vec3f pos;

    if (obj != NULL) {
        func_800A4794(&pos, obj);
    } else {
        pos.x = D_800E25D0[*D_8004A7C4];
        pos.y = D_800E2790[*D_8004A7C4];
        pos.z = D_800E2950[*D_8004A7C4];
    }
    if (D_801245C4[id].unk0 != 0) {
        i = func_800FD9D4(0);
        if (i == -1) {
            func_800A4270(D_801288E0);
            return 0;
        }
        D_800EC2E0[i] = id;
        D_800E25D0[i] = pos.x + dx;
        D_800E2790[i] = pos.y + dy;
        D_800E2950[i] = pos.z + dz;
        return 1;
    } else if (D_80124630 != &D_801245C4[id]) {
        func_800A7F74(3, 2, D_801245C4[id].unk4, pos.x + dx, pos.y + dy, pos.z + dz);
    } else {
        func_800A7F74(0, 2, D_801245C4[id].unk4, pos.x + dx, pos.y + dy, pos.z + dz);
    }
    return 1;
}
