#include "common.h"

extern s32 *D_8004A7C4;
s32 func_80111A04(s32, s32);
void func_80111C4C(s32);
void func_801A374C(s32 a);
s32 func_801A3864(void);
void func_801A3938(void *);

extern s32 D_801C8E64;
extern s32 D_801CB3D0;
extern s32 D_801D0A98;

void func_801B4604(s32 arg0) {
    if (D_801D0A98 != 0) {
        func_801A3938(&D_801CB3D0);
        func_801A374C((s32) func_801A3864);
        func_80111C4C(func_80111A04((s32) &D_801C8E64, *D_8004A7C4));
    }
}
