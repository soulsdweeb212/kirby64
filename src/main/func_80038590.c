#include "common.h"

typedef struct {
    s64 ll;
    char *s;
    s32 n0;
    s32 nz0;
    s32 n1;
    s32 nz1;
    s32 n2;
    s32 nz2;
    s32 prec;
    s32 width;
    u32 nchar;
    u32 flags;
    u8 qual;
} Pft;
typedef struct { s64 quot; s64 rem; } LLDiv;
extern char D_8003FE20[];
extern char D_8003FE34[];
LLDiv func_80038400(s64, s64);
void *func_80033A40(void *, const void *, u32);
u64 func_8002DCCC(u64, u64);
u64 func_8002DD08(u64, u64);

void func_80038590(Pft *px, u8 code) {
    char buf[24];
    char *digs;
    s32 base;
    s32 i;
    u64 ulval;

    digs = (code == 'X') ? D_8003FE34 : D_8003FE20;
    base = (code == 'o') ? 8 : ((code != 'x' && code != 'X') ? 10 : 16);
    i = 24;
    ulval = px->ll;
    if ((code == 'd' || code == 'i') && px->ll < 0) {
        ulval = -ulval;
    }
    if (ulval != 0 || px->prec != 0) {
        buf[--i] = digs[func_8002DCCC(ulval, base)];
    }
    px->ll = func_8002DD08(ulval, base);
    while (0 < px->ll && 0 < i) {
        LLDiv qr = func_80038400(px->ll, base);
        px->ll = qr.quot;
        buf[--i] = digs[qr.rem];
    }
    px->n1 = 24 - i;
    func_80033A40(px->s, buf + i, px->n1);
    if (px->n1 < px->prec) {
        px->nz0 = px->prec - px->n1;
    }
    if (px->prec < 0 && (px->flags & 0x14) == 0x10) {
        if ((i = px->width - px->n0 - px->nz0 - px->n1) > 0) {
            px->nz0 += i;
        }
    }
}
