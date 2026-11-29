#include "common.h"

typedef struct ML { s32 id; u8 *start; u8 *end; u8 *cur; } ML;
void func_8002309C(const char *, ...);
extern char D_80040210[];
u8 *func_8000783C(ML *ml, s32 size, u32 align) {
    u8 *ret;
    if (align != 0) {
        ret = (u8 *)(((u32)ml->cur + (align - 1)) & ~(align - 1));
    } else {
        ret = ml->cur;
    }
    ml->cur = ret + size;
    if (ml->end < ml->cur) {
        func_8002309C(D_80040210, ml->id);
        while (1) {}
    }
    return ret;
}
