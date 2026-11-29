#include "common.h"

typedef struct Voice {
    u8 pad0[8];
    struct Voice *link;
    u8 padC[0x88 - 0xC];
    s32 unk88;
} Voice;

typedef struct {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad5[3];
    Voice *link;
    s32 unkC;
    u8 pad10[4];
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
} Chan;

typedef struct {
    s32 unk0;
    s32 unk4;
    s16 type;
    s32 unkC;
    s32 unk10;
} Evt;

typedef struct {
    u8 pad[0x28];
    s32 unk28;
} Drv;

void func_80027520(Voice *, s32, Evt *);
Evt *func_80029908(void);
s32 func_8002AAE0(Voice **, s16);
extern Drv *D_8003FB14;

s32 func_8002ABD0(Chan *arg0, s16 *arg1) {
    Voice *v;
    s32 ok;
    Evt *e;

    v = NULL;
    arg0->unk16 = arg1[0];
    arg0->unk1A = *(u8 *)(arg1 + 2);
    arg0->unkC = 0;
    arg0->unk18 = arg1[1];
    arg0->unk14 = 0;
    arg0->link = NULL;
    ok = func_8002AAE0(&v, arg1[0]);
    if (v) {
        if (ok) {
            v->unk88 = 0x200;
            v->link->link = NULL;
            v->link = (Voice *)arg0;
            arg0->link = v;
            e = func_80029908();
            if (e != NULL) {
                e->unk4 = D_8003FB14->unk28;
                e->type = 0xB;
                e->unkC = 0;
                e->unk10 = v->unk88 - 0x40;
                func_80027520(arg0->link, 3, e);
            }
            e = func_80029908();
            if (e != NULL) {
                e->unk4 = D_8003FB14->unk28 + v->unk88;
                e->type = 0xF;
                e->unk0 = 0;
                func_80027520(arg0->link, 3, e);
            }
        } else {
            v->unk88 = 0;
            v->link = (Voice *)arg0;
            arg0->link = v;
        }
    }
    return (u32)v != 0;
}
