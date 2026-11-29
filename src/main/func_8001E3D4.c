#include "common.h"

typedef struct Hp { u32 start; u8 *ptr; u32 size; } Hp;
extern char D_80040CE0[];
extern void func_8002309C(char *);
void *func_8001E3D4(s32 a, s32 b, Hp *h, u32 n, u32 sz) {
    u8 *ret;
    u32 s = n * sz;
    s = (s + 15) & ~15;
    if (h->start + h->size >= (u32)h->ptr + s) {
        ret = h->ptr;
        h->ptr = h->ptr + s;
    } else {
        func_8002309C(D_80040CE0);
        while (1) {
        }
    }
    return ret;
}
