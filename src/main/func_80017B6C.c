#include "common.h"

typedef struct GObj80017B6C {
    u8 pad0[0xE];
    u8 unkE;
    u8 padF[0x11];
    struct GObj80017B6C *next;
    u8 pad24[8];
    void (*func)(struct GObj80017B6C *);
    u8 pad30[4];
    s32 unk34;
    u8 pad38[0xC];
    s32 flags;
} GObj80017B6C;
extern s32 D_8003DCA8;
extern s32 D_8003DE54;
extern GObj80017B6C *D_8004A680[];
extern GObj80017B6C *D_8004A7CC;

void func_80017B6C(GObj80017B6C *arg0, s32 link, s32 mode) {
    GObj80017B6C *obj = D_8004A680[link];

    while (obj != NULL) {
        if (!(obj->flags & 1)) {
            if ((mode == 0 && (arg0->unk34 & obj->unk34)) || (mode == 1 && arg0->unk34 == obj->unk34)) {
                D_8003DE54 = 4;
                D_8004A7CC = obj;
                obj->func(obj);
                D_8003DE54 = 3;
                obj->unkE = D_8003DCA8;
            }
        }
        obj = obj->next;
    }
}
