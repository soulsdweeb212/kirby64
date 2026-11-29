#include "common.h"

typedef struct Node { struct Node *next; } Node;
void *func_80005400(s32, s32);
s32 func_8000A180(s32, void *, s32, u32);
s32 func_8000B688(s32);
extern u8 D_8009E834[];
extern Node *D_800D69C0;
extern s32 D_800D69C8[16];
extern s16 D_800D6AE0;
extern s16 D_800D6AE6;

s32 func_8009B99C(s32 arg0) {
    Node *n;
    s32 i;

    D_800D69C0 = NULL;
    for (i = 0; i < 16; i++) {
        D_800D69C8[i] = 0;
    }
    for (i = arg0 - 1; i >= 0; i--) {
        n = func_80005400(100, 4);
        if (n == NULL) {
            return 0;
        }
        n->next = D_800D69C0;
        D_800D69C0 = n;
    }
    D_800D6AE0 = 0;
    D_800D6AE6 = 0;
    if (func_8000B688(-6) != 0) {
        return 0;
    }
    return func_8000A180(-6, D_8009E834, 0, 0x80000000);
}
