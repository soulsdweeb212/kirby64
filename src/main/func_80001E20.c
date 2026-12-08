#include "common.h"

typedef struct A { s32 p0; s32 prio; s32 state; struct A *next; s32 p10; s32 (*fn)(struct A *); u8 pad18[0x10]; s32 x28; } A;
extern A *D_80048B84;
extern A *D_80048B8C;
extern A *D_80048B90;
extern A *D_80048B94;
void func_80000CE4(A *);
void func_80000DC4(A *);
s32 func_800019BC(A *);
void func_8002D9BC(s32 *);
void func_8002DB4C(s32 *);

void func_80001E20(void) {
    s32 done = 0;
    s32 a, b, which, hi, c;
    A *s0;
    A *s1;

    if (D_80048B8C != NULL) {
        a = D_80048B8C->prio;
    } else {
        a = -1;
    }
    if (D_80048B90 != NULL) {
        a = D_80048B90->prio;
    }
    b = D_80048B94 != NULL ? D_80048B94->prio : -1;
    s0 = D_80048B84;
    while (done == 0) {
        c = s0 != NULL ? s0->prio : -1;
        if (b >= c) {
            which = 0;
            hi = b;
        } else {
            which = 1;
            hi = c;
        }
        if (a >= hi) {
            done = 1;
        } else {
            switch (which) {
                case 0:
                    func_8002D9BC(&D_80048B94->x28);
                    done = 1;
                    func_8002DB4C(&D_80048B94->x28);
                    D_80048B94->state = 2;
                    D_80048B8C = D_80048B94;
                    func_80000DC4(D_80048B94);
                    break;
                case 1:
                    if (s0->fn == NULL || s0->fn(s0) != 0) {
                        done = func_800019BC(s0);
                        s1 = s0->next;
                        func_80000CE4(s0);
                        s0 = s1;
                    } else {
                        done = 1;
                    }
                    break;
            }
        }
    }
}
