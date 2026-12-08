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

void func_80008528(GObj *obj);

void func_80008590(GObj *obj, GObj *after);

void func_800085F8(GObj *obj) {
    GObj *p = D_8004A708[obj->dlLink];
    while (p != NULL && p->dlPrio < obj->dlPrio) {
        p = p->dlPrev;
    }
    func_80008590(obj, p);
}

