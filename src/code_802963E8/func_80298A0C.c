#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s32 a; s32 b; s32 c; s32 cur; s32 flags; s32 pad14; s32 pad18; s32 started; } S6F18;
extern s32 *D_8004A7C4;
extern s32 D_800BE508;
extern u8 D_800D6E30[];
extern S6F18 D_800D6F18;
extern void *D_800DEC10[];
extern void *D_800DEF90[];
extern f32 D_800E2790[];
extern s32 D_800E98E0[];
void func_800B1434(void);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800B1900(u16);
void func_800B1F68(void *, void (*)(void));
void func_800F8E6C(s32);
void func_800FCD14(s32, u8, f32, s32, s32, s32, s32, s32, s32, Vec3f *, Vec3f *, Vec3f *);

void func_80298A0C(s32 arg0) {
    Vec3f pos;
    Vec3f rot;
    Vec3f scale;

    if (D_800D6F18.started == 0) {
        D_800D6F18.started = 1;
        D_800DEF90[*D_8004A7C4] = 0;
        func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
        D_800E98E0[*D_8004A7C4] = 3;
        D_800D6F18.flags = 0;
        D_800D6F18.cur = -1;
        func_800F8E6C(arg0);
        while (1) {
            if (D_800E98E0[*D_8004A7C4] != 0) {
                if (D_800D6F18.cur != -1) {
                    if (D_800D6F18.cur == D_800D6F18.a) {
                        D_800D6F18.flags |= 1;
                    } else if (D_800D6F18.cur == D_800D6F18.b) {
                        D_800D6F18.flags |= 2;
                    } else if (D_800D6F18.cur == D_800D6F18.c) {
                        D_800D6F18.flags |= 4;
                    }
                    D_800D6F18.cur = -1;
                    D_800E98E0[*D_8004A7C4]--;
                    if (D_800E98E0[*D_8004A7C4] == 0 && D_800D6F18.flags == 7) {
                        break;
                    }
                }
            } else {
                func_800B1900(*D_8004A7C4);
            }
            func_8000B6BC(1);
        }
        D_800E2790[*D_8004A7C4] = 60.0f;
        if (D_800D6E30[D_800BE508] == 0) {
            func_800A7678(0x112);
            func_800A7F74(3, 0, 0xCE, 300.0f, D_800E2790[*D_8004A7C4], 0.0f);
            func_8000B6BC(0x12);
            pos.y = D_800E2790[*D_8004A7C4];
            pos.x = 0.0f;
            pos.z = 0.0f;
            rot.x = 0.0f;
            rot.y = 0.0f;
            rot.z = 0.0f;
            scale.x = 1.0f;
            scale.y = 1.0f;
            scale.z = 1.0f;
            func_800A7678(0x1FC);
            func_800FCD14(0xFF, 3, 0.5f, 3, 7, 2, 0, 0, 0x13, &pos, &rot, &scale);
        }
    }
    func_800B1900(*D_8004A7C4);
}
