#include "common.h"

typedef char *va_list;
#define va_start(list, parmN) (list = (char *)(((int)&parmN + sizeof(parmN) + 3) & ~3))
extern u8 D_8003F68C[];
s32 func_80033270(void *, u8 *, char *, va_list);
void func_80021E00(s32, s32, s32);
void func_80021F80();

void func_80021FA4(s32 arg0, s32 arg1, char *fmt, ...) {
    s32 n;
    u8 *p;
    va_list ap;
    u8 buf[0x100];
    s32 c;

    va_start(ap, fmt);
    n = func_80033270(func_80021F80, buf, fmt, ap);
    if (n > 0) {
        p = buf;
        while (n > 0) {
            c = D_8003F68C[*p & 0x7F];
            if (c != 0xFF) {
                func_80021E00(arg0, arg1, c);
            }
            n--;
            p++;
            arg0 += 6;
        }
    }
}
