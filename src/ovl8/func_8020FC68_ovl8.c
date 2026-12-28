#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

extern s32 *D_8004A7C4;
extern void *D_800DFBD0[];
extern s32 D_800E9C60[];

s32 func_80018A44(s32);
void func_800A4794(Vec3f *, void *);
void func_800A7F74(s32, s32, s32, f32, f32, f32);

void func_8020FC68_ovl8(s32 arg0) {
    Vec3f pos;
    void *obj;

    obj = *(void **)((u8 *)D_800DFBD0[*D_8004A7C4] + 0xC);
    D_800E9C60[*D_8004A7C4]++;
    if (D_800E9C60[*D_8004A7C4] >= 10) {
        D_800E9C60[*D_8004A7C4] = func_80018A44(2);
        func_800A4794(&pos, obj);
        func_800A7F74(3, 2, 0xC5, pos.x, pos.y, pos.z);
    }
}
