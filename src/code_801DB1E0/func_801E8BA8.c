#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EA360[];
extern char D_801F4564, D_801F4570;
extern f32 D_801F4B44;
extern s32 D_800DFBD0[];
void func_800A447C(s32, s32, void *);
s32 func_801A0D74(s32);
void func_801E6030(void);
void func_8019BE9C(s32);
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);

void func_801E8184(void);

void func_801E88E4(s32 *arg0);

void func_801E8988(s32 a);

void func_801E8BA8(s32 a) {
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800EA360[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800AA864(0x1035F, 1);
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
