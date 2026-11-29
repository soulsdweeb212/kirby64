#include "common.h"

typedef struct { s32 w[7]; } T28;
typedef struct { s32 w[8]; } T32;
typedef struct { s32 w[10]; } T40;
typedef struct Obj { u8 pad0[4]; u8 kind; u8 b5; u8 pad6[0x12]; s32 w18[8]; u8 pad38[0x28]; s32 cnt; struct Obj *list[8]; } Obj;
extern T28 D_8003DE58;
extern T32 D_8003DE74;
extern T40 D_8003DE94;
extern char D_800403B8[];
Obj *func_80008754();
void func_8002309C(char *);

Obj *func_80009658(Obj *a, u8 kind, u8 b5) {
    Obj *n;
    if (a->cnt == 2) {
        func_8002309C(D_800403B8);
        while (1) {}
    }
    n = func_80008754();
    a->list[a->cnt] = n;
    a->cnt++;
    n->kind = kind;
    switch (kind) {
    case 1:
    case 2:
        break;
    case 3:
    case 4:
        *(T28 *)&a->w18[0] = D_8003DE58;
        a->w18[0] = (s32)n;
        break;
    case 5:
        *(T32 *)&a->w18[0] = D_8003DE74;
        a->w18[0] = (s32)n;
        break;
    case 6: case 7: case 8: case 9: case 10: case 11: case 12:
    case 13: case 14: case 15: case 16: case 17:
        *(T40 *)&a->pad38[0] = D_8003DE94;
        *(s32 *)&a->pad38[0] = (s32)n;
        break;
    }
    n->b5 = b5;
    return n;
}
