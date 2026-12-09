#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
extern s32 *D_8004A7C4;
extern s32 D_800BE508;
extern u8 D_800D6E30[];
extern s32 D_800D6F18;
extern void *D_800DEC10[];
extern void *D_800DEF90[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
void func_800B1434(void);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A7F74(s32, s32, s32, f32, f32, f32);
s32 func_800AB490(s32);
void func_800B1900(u16);
void func_800B1F68(void *, void (*)(void));
void func_800F8E6C(s32);
void func_800FCD14(s32, u8, f32, s32, s32, s32, s32, s32, s32, Vec3f *, Vec3f *, Vec3f *);

void func_80220B40(s32 arg0) {
    Vec3f pos;
    Vec3f rot;
    Vec3f scale;

    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800E2790[*D_8004A7C4] = 200.0f;
    D_800E6BD0[*D_8004A7C4] = 0.5f;
    func_8000B6BC(2);
    while (1) {
        if (func_800AB490(D_800D6F18) != 0) {
            break;
        }
        func_8000B6BC(1);
    }
    func_800F8E6C(arg0);
    if (D_800D6E30[D_800BE508] == 0) {
        func_800A7678(0x112);
        func_800A7F74(3, 0, 0xCE, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
        func_8000B6BC(0x12);
        pos.y = D_800E2790[*D_8004A7C4];
        pos.x = 0.0f;
        pos.z = 0.0f;
        rot.x = 0.0f;
        rot.y = 0.0f;
        rot.z = 0.0f;
        scale.z = 1.0f;
        scale.y = 1.0f;
        scale.x = 1.0f;
        func_800A7678(0x1FC);
        func_800FCD14(0xFF, D_800E5F90[*D_8004A7C4], D_800E6BD0[*D_8004A7C4], 3, 7, 2, 0, 0, 0x28, &pos, &rot, &scale);
    }
    func_800B1900(*D_8004A7C4);
}
