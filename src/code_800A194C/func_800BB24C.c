#include "common.h"

typedef struct N { u8 p0[0xC]; s32 fC; s32 f10; } N;
typedef struct L { N *n; struct L *next; struct L *prev; } L;
typedef struct { u8 f0; u8 pad[3]; L *f4; } H;
extern N D_800ED320[12];
extern L D_800ED410[12];
extern H D_800ED4A0[4];
extern s32 D_800ED4C0;
extern s32 D_800ED4C4;
extern s8 D_80048E9C;
extern u8 D_800ECD70[];
u64 D_800ECF58[0x79];
extern void func_800BAD0C(void);
extern void func_8002FBE0(void *, s32, void *, void *, void *, s32);
extern void func_80038CD0(void *);
void func_800BB24C(void) {
    s32 i;
    s32 k;
    s32 j;
    L *l;
    L *prev;
    N *n;

    for (i = 0, k = 0; k < 12; k += 3, i++) {
        D_800ED4A0[i].f0 = 0;
        l = D_800ED4A0[i].f4 = &D_800ED410[k];
        n = l->n = &D_800ED320[k];
        n->fC = 0;
        n->f10 = 0;
        prev = l;
        for (j = 1; j < 3; j++) {
            l++;
            prev->next = l;
            n++;
            l->n = n;
            n->fC = 0;
            n->f10 = 0;
            l->prev = prev;
            prev = l;
        }
        l->next = NULL;
        D_800ED4A0[i].f4->prev = l;
    }
    D_800ED4C0 = 1;
    D_800ED4C4 = D_80048E9C;
    func_8002FBE0(D_800ECD70, 0x5F5E100, func_800BAD0C, NULL, D_800ED320, 0x34);
    D_800ECF58[0] = 0xFEDCBA98;
    func_80038CD0(D_800ECD70);
}
