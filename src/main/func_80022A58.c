#include "common.h"

void func_80021E00(s32, s32, s32);
void func_80021F80(void);
s32 func_80033270(void *, u8 *, const char *, void *);
void func_80038CA0(void);
extern u8 D_8003F68C[];
extern s32 D_8003F86C;
extern s32 D_8003F870;
extern s32 D_8004A508;

void func_80022A58(const char *fmt, void *args) {
    s32 len;
    u8 *p;
    u8 buf[0x100];
    s32 g;

    len = func_80033270(func_80021F80, buf, fmt, args);
    if (len > 0) {
        for (p = buf; len > 0; len--, p++) {
            g = D_8003F68C[*p & 0x7F];
            if (*p == '\n') {
                D_8003F86C = 30;
                D_8003F870 += 10;
            } else {
                if (g != 0xFF) {
                    func_80021E00(D_8003F86C, D_8003F870, g);
                }
                D_8003F86C += 6;
                if (D_8003F86C > D_8004A508 - 30) {
                    D_8003F86C = 30;
                    D_8003F870 += 10;
                }
            }
        }
    }
    func_80038CA0();
}
