#include "common.h"

extern s32 *D_8004A7C4;
extern char D_801D9E34[], D_801D9DC8[];
extern s32 D_800D7098[];
extern u32 *D_800DFBD0[];
extern s32 D_800E9FE0[];
extern void func_80111550(s32);
extern s32 func_80111C88(void *, s32);
extern void func_80111ECC(s32);
typedef struct { u8 a, b; char pad[10]; s32 x; char pad2[0x10]; } B2;
extern s32 func_80110150(void *);
extern void func_80169430(s32, u8, u8, s32);
extern void *func_8000BE90(void *);
extern s32 func_800A8578(s32);
extern s32 func_800A94F4(s32);

s32 func_802595D4(s32 arg0) {
    B2 b;
    func_80111550(*D_8004A7C4);
    func_80111ECC(func_80111C88(D_801D9E34, *D_8004A7C4));
    if (func_80110150(&b) != 0) {
        func_80169430(b.x, b.a, b.b, 0xF);
        return 1;
    }
    return 0;
}

s32 func_8025964C(s32 arg0) {
    B2 b;
    func_80111550(*D_8004A7C4);
    func_80111ECC(func_80111C88(D_801D9DC8, *D_8004A7C4));
    if (func_80110150(&b) != 0) {
        func_80169430(b.x, 0, 0, 0x10);
        return 1;
    }
    return 0;
}

typedef struct N { struct N *next; char pad[0x7C]; struct N *list; f32 f; } N;
typedef struct { char pad[0x3C]; N *p; } A;

void func_80258FA8(A *arg0, f32 arg1) {
    N *s = arg0->p;
    N *v;
    while (s != NULL) {
        v = s->list;
        if (v != NULL) {
            do {
                v->f = arg1;
                v = v->next;
            } while (v != NULL);
        }
        s = func_8000BE90(s);
        if (D_800D7098[4] == 0 && (u32)s >= D_800DFBD0[*D_8004A7C4][0xB]) break;
    }
}

void func_80259EB4(void) {
    s32 v = D_800E9FE0[*D_8004A7C4];
    if (v != -1) {
        func_800A8578(v | 2);
    }
    D_800E9FE0[*D_8004A7C4] = func_800A94F4(0x1044D);
}
