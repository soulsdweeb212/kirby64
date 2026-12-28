#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3f_BDBFC;

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern s32 D_800E8E60[];
extern s32 D_800E5F90[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E8920[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800E6BD0[];
extern f32 D_800E6A10[];

void func_801A3E80(void);
void func_800AFBB4(s32, s32 *);
s32 func_80104C24(Vec3f_BDBFC *, Vec3f_BDBFC *);
void func_8000B6BC(s32);
void func_800B67A8(s32 arg0);
void func_801A3280(void);
void func_801BDEB0(s32 arg0);
void func_800AA018(s32);
void func_800AFA14(void);

void func_801BDBFC(void) {
    Vec3f_BDBFC v1, v2, v3, v4;
    u8 *temp = D_800E1B50[*D_8004A7C4];

    if ((D_800E8E60[*D_8004A7C4] != 0) || (D_800E5F90[*D_8004A7C4] == -1)) {
        temp[0x40] = 1;
        func_801A3E80();
    }
    func_800AFBB4(0, D_8004A7C4);
    v1.x = v2.x = v3.x = v4.x = D_800E25D0[*D_8004A7C4];
    v1.y = v2.y = v3.y = v4.y = D_800E2790[*D_8004A7C4];
    v1.z = v2.z = v3.z = v4.z = D_800E2950[*D_8004A7C4];
    v2.x += 60.0f;
    v3.y += 60.0f;
    v4.z += 60.0f;
    while ((func_80104C24(&v1, &v3) != 0) || (func_80104C24(&v1, &v2) != 0) || (func_80104C24(&v1, &v4) != 0)) {
        func_8000B6BC(1);
    }
    func_800AFBB4(1, D_8004A7C4);
    D_800DEF90[*D_8004A7C4] = func_800B67A8;
    func_801A3280();
    D_800E8920[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = func_801BDEB0;
    D_800EA6E0[*D_8004A7C4] = D_800E5F90[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = D_800E6BD0[*D_8004A7C4];
    D_800EAA60[*D_8004A7C4] = D_800E6A10[*D_8004A7C4];
    func_800AA018(0x105F6);
    func_800AA018(0x105F7);
    func_800AFA14();
}
