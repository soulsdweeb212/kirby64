#include "common.h"

void *func_80033A40(u8 *dst, u8 *src, s32 n) {
    u8 *d = dst;
    while (n != 0) {
        *d++ = *src++;
        n--;
    }
    return dst;
}

s32 func_80033A6C(u8 *s) {
    u8 *p = s;
    while (*p != 0) {
        p++;
    }
    return p - s;
}

u8 *func_80033A94(u8 *s, s32 c) {
    while ((u8)c != *s) {
        if (*s == 0) {
            return NULL;
        }
        s++;
    }
    return s;
}

typedef struct S160 {
    struct S160 *next;
    u8 pad4[1];
    u8 b4, b5, b6, b7, b8, b9;
    u8 padA[2];
    u32 w0C;
    u32 w10;
} S160;
extern S160 *D_8003FBDC;
extern S160 D_8009A160;
extern u8 D_8009A174[];
extern S160 *D_8009A1D4;
extern void func_8002E8B0(void *, s32);
extern s32 func_80035360(void);
extern void func_80035380(s32);

S160 *func_800339A0(void) {
    s32 t;
    D_8009A160.b4 = 2;
    D_8009A160.w0C = 0xA5000000;
    D_8009A160.b5 = 3;
    D_8009A160.b8 = 6;
    D_8009A160.b6 = 6;
    D_8009A160.b7 = 2;
    D_8009A160.b9 = 1;
    D_8009A160.w10 = 0;
    func_8002E8B0(D_8009A174, 0x60);
    t = func_80035360();
    D_8009A160.next = D_8003FBDC;
    D_8003FBDC = &D_8009A160;
    D_8009A1D4 = &D_8009A160;
    func_80035380(t);
    return &D_8009A160;
}
