#include "common.h"

typedef struct GObj {
    u8 pad0[0x20];
    struct GObj *next;
    u8 pad24[0x2C - 0x24];
    void (*func)(struct GObj *);
    u8 pad30[0x44 - 0x30];
    s32 flags;
} GObj;

typedef struct {
    s8 unk0;
    u8 pad1[0x13];
} S_8004A7F8;

extern s32 D_8003DCA8;
extern s32 D_8003DE54;
extern GObj *D_8004A700;
extern GObj *D_8004A7C8;
extern s32 D_8004A7CC;
extern S_8004A7F8 D_8004A7F8[32];

void func_8000AAE0(void) {
    GObj *obj;
    s32 i;

    D_8004A7C8 = NULL;
    D_8004A7CC = 0;
    for (i = 0; i < 32; i++) {
        D_8004A7F8[i].unk0 = D_8003DCA8 - 1;
    }
    obj = D_8004A700;
    while (obj != NULL) {
        if (!(obj->flags & 1)) {
            D_8003DE54 = 3;
            D_8004A7C8 = obj;
            obj->func(obj);
            D_8003DE54 = 0;
        }
        obj = obj->next;
    }
}
