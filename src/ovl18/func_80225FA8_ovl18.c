#include "common.h"

typedef struct Node {
    u8 pad0[0x10];
    struct Node *next;
    u8 pad14[0x20 - 0x14];
    f32 f20;
} Node;

typedef struct {
    u8 pad0[0x3C];
    Node *n3C;
} Obj;

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
void func_800A447C(s32, s32, void *);
void func_80111550(s32);
s32 func_80111C88(void *, s32);
void func_80111ECC(s32);
void func_8019C310(s32 arg0);
s32 func_801A0D74(Obj *);
s32 func_8021F658_ovl18();
extern f32 D_8022A91C;
extern s32 D_8022AD10;

void func_80225FA8_ovl18(Obj *arg0) {
    f32 sp2C;
    s32 pad[2];
    s32 sp20;
    u8 *sp1C;
    u8 *p;
    f32 *q;
    s32 r;
    Node *n;
    u8 *t;
    s32 id;

    p = D_800E1B50[*D_8004A7C4];
    q = *(f32 **)(p + 0x84);
    if (q != NULL) {
        n = arg0->n3C->next;
        q[5] = n->next->f20 + n->next->next->f20 + n->f20 + D_8022A91C;
        q[4] = q[5] * 0.5f;
    }
    sp2C = func_801A0D74(arg0);
    func_8019C310(6);
    if (sp2C == 0.0f) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 2, &D_8022AD10);
    }
    sp20 = (s32)arg0->n3C->next->next->next;
    id = *D_8004A7C4;
    sp1C = D_800E1B50[id];
    func_80111550(id);
    r = func_80111C88(*(void **)(sp1C + 0x8C), *D_8004A7C4);
    t = *(u8 **)(*(u8 **)(sp1C + 0x8C) + 8);
    if (*(s32 *)(t + 4) == 0 && sp20 != 0) {
        *(s32 *)(*(u8 **)(r + 0x24) + 8) = sp20;
        *(s32 *)(*(u8 **)(r + 0x24) + 0x30) = sp20;
    }
    func_80111ECC(r);
    func_8021F658_ovl18();
}
