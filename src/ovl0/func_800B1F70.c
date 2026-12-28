#include "common.h"
typedef struct P { u8 p0[8]; struct P *f8; u8 pc[4]; struct P *f10; struct P *f14; } P;
P *func_800B1F70(P *a, P *b) {
    if (a->f10 != NULL) {
        a = a->f10;
    } else if (a->f8 != NULL) {
        a = a->f8;
    } else {
        while (1) {
            if (a->f14 == b) {
                a = NULL;
                break;
            } else if (a->f14->f8 != NULL) {
                a = a->f14->f8;
                break;
            } else {
                a = a->f14;
            }
        }
    }
    return a;
}
