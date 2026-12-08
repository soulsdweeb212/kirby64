#include "common.h"

typedef struct { s32 f0; s32 f4; } Q;
extern s32 func_80038970(void);
s32 func_80034470(Q *a);

extern u64 D_8009A200;
extern u32 D_8009A208;
extern u32 D_8009A210;
extern u32 func_80035360(void);
extern void func_80035380(u32);
extern u32 func_800314D0(void);
extern void func_80034CE0(u32);
u64 func_80034610(void);

void func_800348A4(u64 tim) {
    u64 nt;
    u32 mask;
    mask = func_80035360();
    D_8009A210 = func_800314D0();
    nt = D_8009A210 + tim;
    func_80034CE0(nt);
    func_80035380(mask);
}
