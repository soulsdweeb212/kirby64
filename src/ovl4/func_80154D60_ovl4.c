#include "common.h"

extern s32 D_8015A68C;
extern s32 D_8015A690;
extern void func_80005350(void *);
extern void func_80007380(void *);
extern void func_800A74D8(void);
extern void func_80151138_ovl4(void);
extern void func_80154E9C(void);
extern void func_80154C64_ovl4(void);
extern void func_80154C38_ovl4(s32);

s32 func_80154D60_ovl4(s32 a, s32 b) {
    D_8015A68C = b;
    func_80005350(func_80151138_ovl4);
    func_80154C64_ovl4();
    func_80154C38_ovl4(a);
    func_80007380(func_80154E9C);
    func_800A74D8();
    func_80005350(0);
    return D_8015A690;
}
