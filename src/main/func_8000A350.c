#include "common.h"

typedef struct GObjProc {
    struct GObjProc *next;
} GObjProc;

typedef struct GObj {
    struct GObj *next;
    u8 pad4[8];
    u8 link;
    u8 padD[3];
    s32 order;
    u8 pad14[4];
    GObjProc *proc;
    s32 unk1C;
} GObj;

void func_800080C0(GObjProc *);
void func_800081C4(GObjProc *);
void func_800083CC(GObj *, GObj *);
void func_80008434(GObj *);
void func_800084A0(GObj *);
void func_80008528(GObj *);
void func_8002309C(const char *, ...);
extern char D_80040414[];
extern GObj *D_8004A7C4;

void func_8000A350(s32 kind, GObj *obj, u8 link, s32 order, GObj *other) {
    s32 pad;
    GObjProc *procs;
    GObjProc *p;
    GObjProc *next;

    if (link >= 0x20) {
        func_8002309C(D_80040414, link, obj->next);
        while (1) {
        }
    }
    if (obj == NULL) {
        obj = D_8004A7C4;
    }
    procs = obj->proc;
    obj->proc = NULL;
    obj->unk1C = 0;
    for (p = procs; p != NULL; p = p->next) {
        func_800081C4(p);
    }
    func_80008528(obj);
    obj->link = link;
    obj->order = order;
    switch (kind) {
    case 0:
        func_80008434(obj);
        break;
    case 1:
        func_800084A0(obj);
        break;
    case 2:
        func_800083CC(obj, other);
        break;
    case 3:
        func_800083CC(obj, *(GObj **)((u8 *)other + 8));
        break;
    }
    p = procs;
    while (p != NULL) {
        next = p->next;
        func_800080C0(p);
        p = next;
    }
}
