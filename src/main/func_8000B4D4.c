#include "common.h"

typedef struct N { s32 p; struct N *next; } N;
extern N *D_8004A578[32];
extern N *D_8004A5F8[32];
typedef s32 (*CB)(N *, s32);

void func_8000B448(CB cb, s32 arg) {
    N **p;
    N *n;
    N *nx;
    for (p = D_8004A578; p != D_8004A5F8; p++) {
        n = *p;
        if (n != 0) {
            do {
                nx = n->next;
                cb(n, arg);
                n = nx;
            } while (nx != 0);
        }
    }
}

void func_8000B3E0(s32 idx, CB cb, s32 arg) {
    N *n = D_8004A578[idx];
    N *nx;
    if (n != 0) {
        do {
            nx = n->next;
            cb(n, arg);
            n = nx;
        } while (nx != 0);
    }
}

s32 func_8000B4D4(s32 idx, CB cb, s32 arg, s32 mode) {
    N *n = D_8004A578[idx];
    N *nx;
    s32 r;
    s32 ret = 0;
    if (n != 0) {
        do {
            nx = n->next;
            r = cb(n, arg);
            if (r != 0) {
                ret = r;
                if (mode == 1) return r;
            }
            n = nx;
        } while (nx != 0);
    }
    return ret;
}

s32 func_8000B57C(CB cb, s32 arg, s32 mode) {
    N **p;
    N *n;
    N *nx;
    s32 r;
    s32 ret = 0;
    for (p = D_8004A578; p != D_8004A5F8; p++) {
        n = *p;
        if (n != 0) {
            do {
                nx = n->next;
                r = cb(n, arg);
                if (r != 0) {
                    ret = r;
                    if (mode == 1) return r;
                }
                n = nx;
            } while (nx != 0);
        }
    }
    return ret;
}
