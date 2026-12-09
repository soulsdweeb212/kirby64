#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E41D0[];
extern s32 D_800E0D50[];
extern void *D_800DE350[];
extern s32 D_800E83E0[];
extern s32 D_800E8220[];
extern s32 D_800E0490[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern f32 D_800E6A10[];
extern u8 D_8012E968[];

typedef struct {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[0x2F];
    s32 unk34;
    u8 pad38[0xAC];
    s32 unkE4;
    s32 unkE8;
    s32 unkEC;
    s32 unkF0;
    u8 padF4[0x5D];
    u8 unk151;
} Struct8012E7C0;
extern Struct8012E7C0 D_8012E7C0;

typedef struct {
    f32 v[7];
    s32 w;
} S_8012DDC0;

void func_8011BF4C(void *, s32);
void *func_8011BABC(void);
s32 D_801BBE50(void *, s32, s32);
void func_801529C0_ovl5(void);
s32 func_8010DA28(void *);

void func_80155DF0_ovl5(S_8012DDC0 *arg0, s32 arg1, f32 *arg2, s32 arg3, s32 arg4) {
    arg0->v[0] = arg0->v[3] = arg2[0];
    arg0->v[1] = arg0->v[4] = arg2[1];
    arg0->v[2] = arg0->v[5] = arg2[2];
    arg0->v[6] = D_800E41D0[arg4];
    arg0->w = arg1;
    func_8011BF4C(arg0, arg3);
}



