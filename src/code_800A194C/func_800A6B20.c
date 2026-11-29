#include "common.h"

typedef struct N { u8 pad[4]; struct N *next; u8 pad2[0x3C]; u32 flags; } N;
extern s32 D_800BE8A0[];
extern N *D_8004A578[32];
extern N *D_8004A5F8[];
void func_80002D8C(s32, u32);
void func_80002E48(s32, s32 *, s32);
void func_8000B758(void *);

s32 func_800A6B64(void) {
    s32 buf[4];
    s32 r;
    func_80002E48(0xF10, buf, 0x10);
    if (buf[0] != 0x4080040) {
        return 0;
    }
    r = 1;
    if (buf[1] != 0x2081040) {
        r = 0;
    }
    return r;
}

void func_800A6B20(u32 arg0) {
    while (arg0 >= 0x14) {}
    func_80002D8C(D_800BE8A0[arg0], arg0);
}

void func_800A699C(void) {
    N **end = D_8004A5F8;
    N **pp = D_8004A578;
    N *n, *next;
    do {
        n = *pp;
        if (n != 0) {
            do {
                next = n->next;
                func_8000B758(n);
                n->flags |= 0x40;
                n = next;
            } while (next != 0);
        }
        pp++;
    } while (pp != end);
}
