#include "common.h"

typedef struct AObj {
    struct AObj *next;
    u8 index;
    u8 kind;
    u8 pad6[2];
    f32 rate;
    f32 time;
    f32 v0;
    f32 v1;
    f32 d0;
    f32 d1;
    void *unk20;
} AObj;

typedef union AnimCmd {
    struct {
        u32 op : 7;
        u32 flags : 10;
        u32 time : 15;
    } b;
    f32 f;
    u32 w;
    union AnimCmd *p;
} AnimCmd;

typedef struct AnimOwner {
    u8 pad0[0x40];
    f32 unk40;
    u8 pad44[4];
    void (*cb)(void *, s32, f32);
} AnimOwner;

typedef struct AnimObj {
    u8 pad0[4];
    AnimOwner *owner;
    u8 pad8[0x4C];
    u8 unk54;
    u8 unk55;
    u8 pad56[0x16];
    AObj *list;
    AnimCmd *cmds;
    f32 timer;
    f32 rate;
    f32 unk7C;
} AnimObj;

extern f32 D_800406B0;
extern f32 D_800406B4;
extern f32 D_800406B8;
extern f32 D_80040704;

AObj *func_800097E0(AnimObj *, u8);

void func_8000C3D8(AnimObj *obj) {
    AObj *aobjs[10];
    AObj *a;
    s32 i;
    u32 flags;
    f32 t;
    s32 op;

    if (obj->timer == D_800406B0) {
        return;
    }
    if (obj->timer == D_800406B4) {
        obj->timer = -obj->unk7C;
    } else {
        obj->timer -= obj->rate;
        obj->unk7C += obj->rate;
        obj->owner->unk40 = obj->unk7C;
        if (obj->timer > 0.0f) {
            return;
        }
    }
    for (i = 0; i < 10; i++) {
        aobjs[i] = NULL;
    }
    for (a = obj->list; a != NULL; a = a->next) {
        if (a->index > 0 && a->index < 11) {
            aobjs[a->index - 1] = a;
        }
    }
    do {
        if (obj->cmds == NULL) {
            for (a = obj->list; a != NULL; a = a->next) {
                if (a->kind != 0) {
                    a->time += obj->rate + obj->timer;
                }
            }
            obj->owner->unk40 = obj->unk7C = obj->timer;
            obj->timer = D_800406B8;
            return;
        }
        op = obj->cmds->b.op;
        switch (op) {
            case 8:
            case 9:
                t = obj->cmds->b.time;
                flags = obj->cmds++->b.flags;
                for (i = 0; i < 10; i++, flags >>= 1) {
                    if (flags == 0) {
                        break;
                    }
                    if (flags & 1) {
                        if (aobjs[i] == NULL) {
                            aobjs[i] = func_800097E0(obj, i + 1);
                        }
                        aobjs[i]->v0 = aobjs[i]->v1;
                        aobjs[i]->v1 = obj->cmds->f;
                        obj->cmds++;
                        aobjs[i]->d0 = aobjs[i]->d1;
                        aobjs[i]->d1 = 0.0f;
                        aobjs[i]->kind = 3;
                        if (t != 0.0f) {
                            aobjs[i]->rate = 1.0f / t;
                        }
                        aobjs[i]->time = -obj->timer - obj->rate;
                    }
                }
                if (op == 8) {
                    obj->timer += t;
                }
                break;
            case 3:
            case 4:
                t = obj->cmds->b.time;
                flags = obj->cmds++->b.flags;
                for (i = 0; i < 10; i++, flags >>= 1) {
                    if (flags == 0) {
                        break;
                    }
                    if (flags & 1) {
                        if (aobjs[i] == NULL) {
                            aobjs[i] = func_800097E0(obj, i + 1);
                        }
                        aobjs[i]->v0 = aobjs[i]->v1;
                        aobjs[i]->v1 = obj->cmds->f;
                        obj->cmds++;
                        aobjs[i]->kind = 2;
                        if (t != 0.0f) {
                            aobjs[i]->d0 = (aobjs[i]->v1 - aobjs[i]->v0) / t;
                        }
                        aobjs[i]->time = -obj->timer - obj->rate;
                        aobjs[i]->d1 = 0.0f;
                    }
                }
                if (op == 3) {
                    obj->timer += t;
                }
                break;
            case 5:
            case 6:
                t = obj->cmds->b.time;
                flags = obj->cmds++->b.flags;
                for (i = 0; i < 10; i++, flags >>= 1) {
                    if (flags == 0) {
                        break;
                    }
                    if (flags & 1) {
                        if (aobjs[i] == NULL) {
                            aobjs[i] = func_800097E0(obj, i + 1);
                        }
                        aobjs[i]->v0 = aobjs[i]->v1;
                        aobjs[i]->v1 = obj->cmds->f;
                        obj->cmds++;
                        aobjs[i]->d0 = aobjs[i]->d1;
                        aobjs[i]->d1 = obj->cmds->f;
                        obj->cmds++;
                        aobjs[i]->kind = 3;
                        if (t != 0.0f) {
                            aobjs[i]->rate = 1.0f / t;
                        }
                        aobjs[i]->time = -obj->timer - obj->rate;
                    }
                }
                if (op == 5) {
                    obj->timer += t;
                }
                break;
            case 7:
                flags = obj->cmds++->b.flags;
                for (i = 0; i < 10; i++, flags >>= 1) {
                    if (flags == 0) {
                        break;
                    }
                    if (flags & 1) {
                        if (aobjs[i] == NULL) {
                            aobjs[i] = func_800097E0(obj, i + 1);
                        }
                        aobjs[i]->d1 = obj->cmds->f;
                        obj->cmds++;
                    }
                }
                break;
            case 2:
                obj->timer += obj->cmds->b.time;
                obj->cmds++;
                break;
            case 10:
            case 11:
                t = obj->cmds->b.time;
                flags = obj->cmds++->b.flags;
                for (i = 0; i < 10; i++, flags >>= 1) {
                    if (flags == 0) {
                        break;
                    }
                    if (flags & 1) {
                        if (aobjs[i] == NULL) {
                            aobjs[i] = func_800097E0(obj, i + 1);
                        }
                        aobjs[i]->v0 = aobjs[i]->v1;
                        aobjs[i]->v1 = obj->cmds->f;
                        obj->cmds++;
                        aobjs[i]->kind = 1;
                        aobjs[i]->rate = t;
                        aobjs[i]->time = -obj->timer - obj->rate;
                        aobjs[i]->d1 = 0.0f;
                    }
                }
                if (op == 10) {
                    obj->timer += t;
                }
                break;
            case 14:
                obj->cmds++;
                obj->cmds = obj->cmds->p;
                obj->unk7C = -obj->timer;
                obj->owner->unk40 = obj->unk7C;
                if (obj->unk55 != 0 && obj->owner->cb != NULL) {
                    obj->owner->cb(obj, -2, 0);
                }
                break;
            case 1:
                obj->cmds++;
                obj->cmds = obj->cmds->p;
                if (obj->unk55 != 0 && obj->owner->cb != NULL) {
                    obj->owner->cb(obj, -2, 0);
                }
                break;
            case 12:
                t = obj->cmds->b.time;
                flags = obj->cmds++->b.flags;
                for (i = 0; i < 10; i++, flags >>= 1) {
                    if (flags == 0) {
                        break;
                    }
                    if (flags & 1) {
                        if (aobjs[i] == NULL) {
                            aobjs[i] = func_800097E0(obj, i + 1);
                        }
                        aobjs[i]->time += t;
                    }
                }
                break;
            case 13:
                obj->cmds++;
                if (aobjs[3] == NULL) {
                    aobjs[3] = func_800097E0(obj, 4);
                }
                aobjs[3]->unk20 = obj->cmds->p;
                obj->cmds++;
                break;
            case 0:
                for (a = obj->list; a != NULL; a = a->next) {
                    if (a->kind != 0) {
                        a->time += obj->rate + obj->timer;
                    }
                }
                obj->owner->unk40 = obj->unk7C = obj->timer;
                obj->timer = D_80040704;
                if (obj->unk55 != 0 && obj->owner->cb != NULL) {
                    obj->owner->cb(obj, -1, 0);
                }
                return;
            case 15:
                obj->unk54 = obj->cmds->b.flags;
                obj->timer += obj->cmds->b.time;
                obj->cmds++;
                break;
            case 16:
                if (obj->owner->cb != NULL) {
                    obj->owner->cb(obj, obj->cmds->b.flags >> 8, obj->cmds->b.flags & 0xFF);
                }
                obj->timer += obj->cmds->b.time;
                obj->cmds++;
                break;
            case 17:
                flags = obj->cmds->b.flags;
                obj->timer += obj->cmds->b.time;
                obj->cmds++;
                for (i = 4; i < 14; i++, flags >>= 1) {
                    if (flags == 0) {
                        break;
                    }
                    if (flags & 1) {
                        if (obj->owner->cb != NULL) {
                            obj->owner->cb(obj, i, obj->cmds->f);
                        }
                        obj->cmds++;
                    }
                }
                break;
            default:
                break;
        }
    } while (obj->timer <= 0.0f);
}
