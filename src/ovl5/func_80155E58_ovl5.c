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

void func_8012DDC0(S_8012DDC0 *arg0, s32 arg1, f32 *arg2, s32 arg3, s32 arg4);

s32 func_80155E58_ovl5(void) {
    u8 *obj;
    s32 idx;
    s32 r;

    obj = func_8011BABC();
    obj[0x54] = 2;
    idx = D_800E0D50[*D_8004A7C4];
    r = D_801BBE50(obj, *(s32 *)((u8 *)D_800DE350[idx] + 0x3C), idx);
    D_800E83E0[r] = 3;
    D_800E8220[r] = 0;
    return 0;
}


