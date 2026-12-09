#include "common.h"

typedef struct {
    s32 idx;
    s32 pad4[5];
    u32 flags;
} A;

typedef struct {
    s32 id;
    f32 f4;
    u8 pad8;
    u8 type;
    u8 padA[2];
    s32 pC;
    u32 flags;
} B;

typedef struct {
    s8 b0;
    s8 b1;
    u8 b2;
    s8 b3;
    s8 b4;
} C;

extern s32 D_800E7CE0[];
extern s32 D_800E7CDC[];
extern s32 D_800DD710[];
extern s32 D_800E85A0[];
extern f32 D_800E6A10[];
extern f32 D_800E7B20[];
extern u8 D_80128B14[];
extern u8 D_80128B34[];
void func_800A4270(void *, s32);

void func_80111184(A *a, B *b, C *c) {
    s32 id = b->id;
    s32 idx = a->idx;
    u32 flags;

    if (b->flags & 0x40000000) {
        return;
    }
    flags = a->flags;
    if (flags & 0x80000000) {
        return;
    }
    if (D_800E7CE0[idx] != 0) {
        return;
    }
    if (D_800E7CDC == &D_800E7CE0[idx]) {
        c->b2 = 2;
        c->b3 = b->pC;
        return;
    }
    switch (b->type) {
        case 0:
            return;
        case 2:
            if (flags & 2) {
                c->b2 = 0xA;
                if (a->flags & 0x10000000) {
                    c->b2 = 0;
                }
                return;
            }
            if (id != -1) {
                if (D_800E6A10[id] == 1.0f) {
                    D_800E85A0[idx] = -1;
                } else {
                    D_800E85A0[idx] = 1;
                }
                c->b2 = 3;
                c->b4 = 0;
                return;
            }
            c->b2 = 0;
            func_800A4270(D_80128B14, id);
            return;
        case 1:
            if (flags & 1) {
                c->b2 = 6;
                if (a->flags & 0x10000000) {
                    c->b2 = 0;
                }
                return;
            }
            break;
        case 3:
            if (flags & 8) {
                c->b2 = 0xC;
                if (a->flags & 0x10000000) {
                    c->b2 = 0;
                }
                return;
            }
            break;
        case 4:
            if (flags & 0x10) {
                c->b2 = 0xD;
                if (a->flags & 0x10000000) {
                    c->b2 = 0;
                }
                return;
            }
            break;
        case 5:
            if (flags & 0x20) {
                c->b2 = 0xE;
                if (a->flags & 0x10000000) {
                    c->b2 = 0;
                }
                return;
            }
            break;
        case 6:
            if (flags & 0x40) {
                c->b2 = 0xF;
                if (a->flags & 0x10000000) {
                    c->b2 = 0;
                }
                return;
            }
            break;
        default:
            func_800A4270(D_80128B34, b->type);
            return;
    }
    c->b3 = b->pC;
    if (!(a->flags & 0x08000000)) {
        D_800E7B20[idx] -= b->f4;
    }
    if (D_800E7B20[idx] <= 0.0f) {
        c->b2 = 1;
        D_800E7B20[idx] = 0.0f;
        return;
    }
    c->b2 = 2;
    if (!(a->flags & 0x08000000)) {
        if (D_800DD710[idx] == 0x17) {
            D_800E7CE0[idx] = 15;
        } else {
            D_800E7CE0[idx] = 45;
        }
    } else {
        D_800E7CE0[idx] = 0;
    }
}
