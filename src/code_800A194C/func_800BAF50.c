#include "common.h"

typedef struct Item_BAF50 {
    u8 kind;
    u8 pad1[0xF];
    s32 active;
} Item_BAF50;
typedef struct Link_BAF50 {
    Item_BAF50 *item;
    struct Link_BAF50 *next;
    struct Link_BAF50 *prev;
} Link_BAF50;
typedef struct {
    u8 pad0[4];
    Link_BAF50 *head;
} List_BAF50;

extern u8 D_800D5274[];

Item_BAF50 *func_800BAF50(List_BAF50 *list, s32 kind) {
    Link_BAF50 *head = list->head;
    Link_BAF50 *tail = head->prev;
    Link_BAF50 *l;
    Item_BAF50 *item;

    for (l = head; l != NULL; l = l->next) {
        item = l->item;
        if (item->active != 0) {
            if (D_800D5274[kind] >= D_800D5274[item->kind]) {
                if (l == head) {
                    tail->prev->next = tail->next;
                    list->head = tail;
                    tail->next = l;
                    l->prev = tail;
                    return tail->item;
                }
                if (l != tail) {
                    tail->prev->next = tail->next;
                    list->head->prev = tail->prev;
                    tail->prev = l->prev;
                    tail->prev->next = tail;
                    tail->next = l;
                    l->prev = tail;
                    return tail->item;
                }
                return tail->item;
            }
        } else {
            return item;
        }
    }
    return NULL;
}
