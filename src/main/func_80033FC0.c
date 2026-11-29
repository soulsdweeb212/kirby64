#include "common.h"

void func_80033B90(u32 addr, s32 len) {
}

typedef struct { s32 next; s32 priority; } ThPri;
extern ThPri *D_8003FB60;
s32 func_80033FC0(ThPri *t) {
    if (t == NULL) {
        t = D_8003FB60;
    }
    return t->priority;
}

typedef struct { u16 flags; u16 pad; s32 val; } S8003FD64;
extern S8003FD64 *D_8003FD64;
s32 func_80035360(void);
void func_80035380(s32);
void func_80033FE0(s32 arg0) {
    s32 mask;
    mask = func_80035360();
    D_8003FD64->val = arg0;
    D_8003FD64->flags |= 0x10;
    func_80035380(mask);
}

void func_80034030(f32 mf[4][4], f32 x, f32 y, f32 z, f32 *ox, f32 *oy, f32 *oz) {
    *ox = mf[3][0] + (mf[0][0] * x + mf[1][0] * y + mf[2][0] * z);
    *oy = mf[3][1] + (mf[0][1] * x + mf[1][1] * y + mf[2][1] * z);
    *oz = mf[3][2] + (mf[0][2] * x + mf[1][2] * y + mf[2][2] * z);
}
