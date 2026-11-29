#include "common.h"

typedef struct { u8 pad[0x10]; u32 *tbl; u32 base; } H;
extern H *D_800D0184[];
extern u32 *func_800A8358(u32, s32);
extern void func_80002E48(u32, void *, u32);

u32 *func_800A94F4(s32 arg0) {
    u32 size;
    s32 pad1;
    u32 *obj;
    s32 pad2;
    u32 *t = D_800D0184[arg0 >> 16]->tbl;
    u32 base = D_800D0184[arg0 >> 16]->base;
    u32 *p;
    s32 n;
    t += arg0 & 0xFFFF;
    size = (t[1] - t[0]) | 2;
    obj = func_800A8358(size, arg0 & 0xFFFF);
    func_80002E48(t[0] + base, obj, size & 0xFFFFFC);
    obj[0] += (u32)obj;
    n = obj[2];
    p = obj + 3;
    for (; n != 0; n--) {
        *p += (u32)obj;
        *(u32 *)*p += (u32)obj;
        p++;
    }
    return obj;
}
