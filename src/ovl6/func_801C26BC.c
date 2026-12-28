#include "common.h"
extern s32 *D_8004A7C4;
extern s32 D_800DE510[];
extern s32 D_800E83E0[];
extern s32 D_800E8760[];
extern s32 D_800E8920[];
void func_800B1EC8(s32, void *);
s32 func_801117BC(void *, s32);
void func_80111C4C(s32);
s32 func_801A0D74(s32);
void func_801A36CC(s32 a);
s32 func_801A3864(void);
void func_801A3938(void *);
s32 func_801C0588(void);
extern s32 D_801CA7FC;
extern s32 D_801CB0F8;
extern s32 func_801AC11C;
extern s32 func_801AC33C;

void func_801C26BC(s32 arg0) {
    s32 *ip;
    s32 *p;
    s32 k;

    if (func_801C0588() == 0) {
        
        if (D_800E83E0[*D_8004A7C4] != 0 || D_800E8760[*D_8004A7C4] != 0) {
            if (D_800E83E0[*D_8004A7C4] == 0x12) {
                func_800B1EC8(D_800DE510[*D_8004A7C4], &func_801AC33C);
                return;
            }
            func_800B1EC8(D_800DE510[*D_8004A7C4], &func_801AC11C);
            return;
        }
        func_801A3938(&D_801CB0F8);
        func_801A36CC((s32) func_801A3864);
        func_801A0D74(arg0);
        ip = D_8004A7C4;
        p = &D_800E8920[*ip];
        if (*p == 1) {
            *p = 0;
        }
        func_80111C4C(func_801117BC(&D_801CA7FC, k = *ip));
    }
}
