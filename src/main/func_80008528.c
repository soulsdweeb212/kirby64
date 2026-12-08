#include "common.h"

typedef struct GObj {
    u32 unk0;
    struct GObj *next;
    struct GObj *prev;
    u8 link;
    u8 dlLink;
    u8 padE[2];
    u32 prio;
    u8 pad14[0xC];
    struct GObj *dlNext;
    struct GObj *dlPrev;
    u32 dlPrio;
} GObj;

extern GObj *D_8004A578[];
extern GObj *D_8004A5F8[];
extern GObj *D_8004A680[];
extern GObj *D_8004A708[];

void func_80008528(GObj *obj) {
    if (obj->prev != NULL) {
        obj->prev->next = obj->next;
    } else {
        D_8004A578[obj->link] = obj->next;
    }
    if (obj->next != NULL) {
        obj->next->prev = obj->prev;
    } else {
        D_8004A5F8[obj->link] = obj->prev;
    }
}



