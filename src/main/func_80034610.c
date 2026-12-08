#include "common.h"

extern u64 D_8009A200;
extern u32 D_8009A208;
extern u32 func_80035360(void);
extern void func_80035380(u32);
extern u32 func_800314D0(void);

u64 func_80034610(void) {
    u32 tmp;
    u32 elapsed;
    u64 cur;
    register u32 mask;

    mask = func_80035360();
    tmp = func_800314D0();
    elapsed = tmp - D_8009A208;
    cur = D_8009A200;
    func_80035380(mask);
    return cur + elapsed;
}
