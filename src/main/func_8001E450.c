#include "common.h"

typedef struct E6 { s16 n; u8 f; u8 pad; s32 p4; s32 w8; s32 off[1]; } E6;
extern void func_8001E510(E6 *, s32, s32);
extern void func_8001E5C8();

typedef struct E4 { s16 p0; s16 n; } E4;
void func_8001E450(E4 *h, s32 d) {
    s32 i = 0;
    s32 *p = (s32 *)h;
    if (h->n > 0) {
        do {
            i++;
            p += 2;
            p[-1] += d;
        } while (i < h->n);
    }
}

typedef struct E5 { s16 p0; s16 n; s32 off[1]; } E5;

typedef struct Hp { u32 start; u8 *ptr; u32 size; } Hp;
extern char D_80040CE0[];
extern void func_8002309C(char *);

