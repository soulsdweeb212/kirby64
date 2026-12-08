#include "common.h"

void *func_80033A40(u8 *dst, u8 *src, s32 n);

s32 func_80033A6C(u8 *s) {
    u8 *p = s;
    while (*p != 0) {
        p++;
    }
    return p - s;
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

