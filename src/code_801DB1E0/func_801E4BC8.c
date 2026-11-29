#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800DE510[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern f32 D_800E6A10[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E33D0[];
extern f32 *D_800E9AA0[];
extern char D_801F4534;
extern char func_801E3BE4[];
void func_800A447C(s32, s32, void *);
s32 func_801A0D74();
void func_801E6030(void);
void func_800B1EC8(s32, void *);
void func_8019BE9C(s32);
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AFA14();

void func_801E6E84(void)
{
    s32 r = 0;
    if (D_800E9C60[*D_8004A7C4] != 0) {
        r = func_801A0D74();
    }
    if (r == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_801F4534);
    }
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_8019BE9C(1);
        func_801E6030();
    }
}

void func_801E5C4C(f32 *a, u8 n)
{
    s32 i = *D_8004A7C4;
    f32 *p = D_800E9AA0[i];
    D_800E3050[i] = ((p[2] + a[0]) - D_800E25D0[i]) / (f32)(u32)n;
    D_800E33D0[*D_8004A7C4] = ((p[4] + a[2]) - D_800E2950[i]) / (f32)(u32)n;
}

void func_801E56C4(s32 arg0)
{
    s32 i = *D_8004A7C4;
    f32 *p = &D_800E6A10[i];
    if (D_800E9E20[i] != 0) {
        *p = -*p;
        D_800DDC50[*D_8004A7C4] = 5;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E3BE4);
    }
}

void func_801E4BC8(s32 arg0)
{
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 3;
    func_8000B6BC(0x10);
    func_800AA018(0x1030D);
    func_800AA864(0x1030C, 1);
    func_800AA018(0x10309);
    func_800AA864(0x10308, 2);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
