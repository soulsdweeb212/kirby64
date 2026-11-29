#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
extern f32 D_800EA6E0[];
extern s32 D_800EC2E0[];
extern u8 D_801F44D8[];
extern void func_800A447C(s32, s32, void *);
extern void func_800BC11C(f32);
extern void func_800BC1FC(s32);
extern s32 func_801A0D74(s32);
extern void func_801E3874(void);

void func_801E3E04(s32 arg0) {
    s32 done = 0;

    if (D_800EC2E0[*D_8004A7C4] > 0) {
        D_800EC2E0[*D_8004A7C4]--;
    }
    if (D_800EC2E0[*D_8004A7C4] == 0) {
        func_800BC1FC(D_800EA6E0[*D_8004A7C4]);
        D_800EC2E0[*D_8004A7C4] = -1;
    }
    if (D_800E9C60[*D_8004A7C4] != 0) {
        done = func_801A0D74(arg0);
    }
    if (done == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 9, D_801F44D8);
    }
    if (D_800E9C60[*D_8004A7C4] != 0 && D_800DDC50[*D_8004A7C4] != 7) {
        func_801E3874();
    }
    if (D_800EC2E0[*D_8004A7C4] < 0) {
        func_800BC11C(D_800EA6E0[*D_8004A7C4]);
    }
}
