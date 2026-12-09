#include "common.h"

typedef struct { f32 a[3]; } F3;
typedef struct { f32 a[4]; } F4;
typedef struct { f32 x, y; } V2;
extern F3 D_801881C0;
extern F4 D_801881CC;
extern char D_801886E0[], D_80188700[], D_80188740[], D_80188760[];
extern V2 D_80188720[], D_80188780[];
extern char *func_8015C740(s32, void *);
void func_8000B6BC(s32);

void func_80177F20(s32 arg0, s32 arg1, s32 arg2) {
    char *v;
    s32 i;
    f32 yoff;
    F3 sp60;
    s32 n;
    F4 sp4C;
    s32 pad[2];

    sp60 = D_801881C0;
    sp4C = D_801881CC;
    if (arg2 == 0x14) {
        v = func_8015C740(arg0, D_801886E0);
        *(f32 *)(v + 0x20) = D_80188720[arg1].x;
        *(f32 *)(v + 0x24) = D_80188720[arg1].y;
        v = func_8015C740(arg0, D_80188700);
        *(f32 *)(v + 0x20) = D_80188720[arg1].x;
        *(f32 *)(v + 0x24) = D_80188720[arg1].y;
        while (1) {
            v[0x13] &= ~8;
            func_8000B6BC(6);
            v[0x13] |= 8;
            func_8000B6BC(6);
        }
    }
    yoff = 11.0f;
    for (i = 0; i < arg2 / 5; i++) {
        v = func_8015C740(arg0, D_80188740);
        *(f32 *)(v + 0x20) = D_80188780[arg1].x + sp60.a[i];
        *(f32 *)(v + 0x24) = D_80188780[arg1].y + yoff;
    }
    yoff = 0.0f;
    for (i = 0; i < arg2 % 5; i++) {
        v = func_8015C740(arg0, D_80188760);
        *(f32 *)(v + 0x20) = D_80188780[arg1].x + sp4C.a[i];
        *(f32 *)(v + 0x24) = D_80188780[arg1].y + yoff;
    }
}
