#include "common.h"

typedef struct { u8 a[8]; u8 b[8]; f32 c[8]; } Out;
extern f32 func_800189E4(void);
extern s32 func_80018A44(s32);

void func_801DD270_ovl10(Out *arg0) {
    u8 i, j, k;
    u8 count;
    u8 idx;
    u8 tab[8] = { 0, 1, 2, 3, 4, 5, 6, 7 };
    f32 vals[8];
    f32 sum;

    count = 8;
    for (i = sum = 0.0f; i < 8; i++) {
        sum = func_800189E4() * 0.7853982f + sum + 0.17453294f;
        vals[i] = sum;
    }
    for (i = 0; i < 8; i++) {
        arg0->a[i] = (u8)func_80018A44(4) + 4;
        idx = func_80018A44(count);
        arg0->b[i] = tab[idx];
        arg0->c[i] = vals[tab[idx]];
        count--;
        for (j = 0, k = 0; j < count; k++) {
            if (tab[idx] != tab[k]) {
                tab[j] = tab[k];
                j++;
            }
        }
    }
}
