#include "common.h"

typedef struct Res { u8 pad[0x2A]; u16 refs; } Res;
typedef struct NodeB {
    struct NodeB *next;
    u16 id;
    u8 pad6[3];
    u8 unk9;
    u8 padA[4];
    s16 unkE;
    u8 pad10[0x30];
    f32 unk40;
    u8 pad44[8];
    Res *res;
    u8 pad50[4];
    u16 unk54;
} NodeB;
typedef struct NodeA {
    struct NodeA *next;
    u16 id;
    u16 flags;
    u8 pad8[0x54];
    NodeB *unk5C;
    Res *res;
} NodeA;
void func_8009B69C(Res *);
extern NodeA *D_800D69C0;
extern NodeA *D_800D69C8[];
extern NodeB *D_800D6A08;
extern NodeB *D_800D6A0C;
extern u16 D_800D6AE0;
extern u16 D_800D6AE2;

void func_800A2080(u16 id, s32 type) {
    NodeA **headA = &D_800D69C8[type];
    NodeA *curA = *headA;
    NodeA *prevA = NULL;
    NodeA *nextA;
    NodeB *curB;
    NodeB *prevB;
    NodeB *nextB;

    if (curA != NULL) {
        do {
            nextA = curA->next;
            if (curA->id == id) {
                if (prevA == NULL) {
                    *headA = curA->next;
                } else {
                    prevA->next = curA->next;
                }
                if (curA->unk5C != NULL && (curA->flags & 4) && curA->unk5C->unk9 == 2) {
                    curA->unk5C->unk54--;
                }
                if (curA->res != NULL) {
                    curA->res->refs--;
                    if (curA->res->refs == 0) {
                        func_8009B69C(curA->res);
                    }
                }
                curA->next = D_800D69C0;
                D_800D69C0 = curA;
                D_800D6AE0--;
            } else {
                prevA = curA;
            }
            curA = nextA;
        } while (nextA != NULL);
    }
    curB = D_800D6A0C;
    prevB = NULL;
    if (curB != NULL) {
        do {
            nextB = curB->next;
            if (curB->id == id) {
                if (curB->unk9 == 2 && curB->unk54 != 0) {
                    curB->unk40 = 0.0f;
                    curB->unkE = 1;
                    prevB = curB;
                } else {
                    if (prevB == NULL) {
                        D_800D6A0C = curB->next;
                    } else {
                        prevB->next = curB->next;
                    }
                    if (curB->res != NULL) {
                        curB->res->refs--;
                        if (curB->res->refs == 0) {
                            func_8009B69C(curB->res);
                        }
                    }
                    curB->next = D_800D6A08;
                    D_800D6A08 = curB;
                    D_800D6AE2--;
                }
            } else {
                prevB = curB;
            }
            curB = nextB;
        } while (nextB != NULL);
    }
}
