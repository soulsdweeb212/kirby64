#include "common.h"

void D_8021E184(void);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AFA14(void);
typedef struct { s32 a; s32 b; } S_8022F104;
extern s32 *D_8004A7C4;
extern s32 D_800D6F18[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800EC2E0[];
extern f32 D_8022F0F8[];
extern S_8022F104 D_8022F104[];

void func_80221480(s32 arg0) {
    D_8021E184();
    D_800E25D0[*D_8004A7C4] = D_8022F0F8[D_800EC2E0[*D_8004A7C4]];
    D_800E2790[*D_8004A7C4] = 110.0f;
    D_800E2950[*D_8004A7C4] = -100.0f;
    func_800A9864(D_8022F104[D_800D6F18[D_800EC2E0[*D_8004A7C4]]].a, 0x1869F, 0x10);
    func_800AA018(D_8022F104[D_800D6F18[D_800EC2E0[*D_8004A7C4]]].b);
    func_800AFA14();
}
