#include "common.h"

typedef struct Item {
    s16 unk0;
    u16 unk2;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Item;
typedef struct Node {
    Item *item;
    struct Node *next;
} Node;
typedef struct Chan {
    s32 unk0;
    Node *head;
} Chan;

void func_800009E8(void *, void *, void *, s32);
void func_8002D500(void *, s32 *, s32);
void func_800BA7A0(Chan *, Item *, s32);
void func_800BA90C(Chan *, Item *);
void func_800BAAE4(Chan *);
s32 func_800BAB68(Chan *, Item *, s32);
void func_800BAC0C(s32);
extern Chan D_800ED4A0[];
extern u8 D_800ED4C8[];

s32 f_filler(s32 a, s32 b) { return a + b + 1; }

void func_800BAD0C(s32 arg0) {
    u8 sp78[8];
    u8 sp58[0x20];
    s32 msg;
    Chan *chan;
    s32 i;
    Node *node;
    Item *item;

    func_800009E8(sp78, D_800ED4C8, sp58, 8);
    while (1) {
        func_8002D500(D_800ED4C8, &msg, 1);
        if (msg == 1) {
            for (i = 0, chan = D_800ED4A0; i != 4; i++, chan++) {
                node = chan->head;
                if (node->item->unk10 == 0) {
                    continue;
                }
                func_800BAAE4(chan);
                node = chan->head;
                item = node->item;
                if (func_800BAB68(chan, item, i) != 0) {
                    continue;
                }
                func_800BA7A0(chan, item, i);
                item->unk2--;
                if (item->unk8 > 0) {
                    item->unk8--;
                }
                for (node = node->next; node != NULL; node = node->next) {
                    item = node->item;
                    if (item->unk10 == 0) {
                        break;
                    }
                    func_800BA90C(chan, item);
                    item->unk2--;
                    if (item->unk8 > 0) {
                        item->unk8--;
                    }
                }
            }
        } else {
            func_800BAC0C(msg);
        }
    }
}
