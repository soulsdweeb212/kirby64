#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DE510[];
extern f32 D_800E2790[];
extern s32 D_800E8920[];
extern s32 D_800E9E20[];
extern u32 func_8012BB68[];
void func_800A447C(s32, s32, void *);
void func_800A7678(s32);
void func_800B1EC8(s32, void *);
void func_8019BE9C(s32);
s32 func_801A0D74(s32);

s32 func_801C0588(void);
void func_801C1BB8(void);
extern s32 D_801CD948;
extern s32 func_801C0610;

void func_801C0958(s32 arg0) {
    s32 sp1C;

    if (func_801C0588() == 0) {
        if (D_800E2790[*D_8004A7C4] < -10000.0f) {
            func_800B1EC8(D_800DE510[*D_8004A7C4], &func_801C0610);
            return;
        }
        sp1C = func_801A0D74(arg0);
        func_8019BE9C(1);
        if (D_800E8920[*D_8004A7C4] == 0 && ((func_8012BB68[0x4E] >> 19) & 0x1FF)) {
            func_800A7678(0x119);
        }
        if (sp1C == 0) {
            func_800A447C(D_800DDFD0[*D_8004A7C4], 4, &D_801CD948);
        }
        if (D_800E9E20[*D_8004A7C4] > 0) {
            D_800E9E20[*D_8004A7C4]--;
        }
        if (D_800E9E20[*D_8004A7C4] < 0x33) {
            func_801C1BB8();
        }
    }
}
