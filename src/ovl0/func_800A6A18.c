#include "common.h"

typedef struct GObjX { s32 unk0; struct GObjX *next; u8 pad[0x3C]; s32 unk44; } GObjX;
void func_8000B78C(GObjX *);
void func_800B1C7C(s32);
extern GObjX *D_8004A578[32];
extern s32 D_800DD710[112];
extern s32 D_800DD8D0[112];
extern s32 D_800DE350[112];

void func_800A6A18(void) {
    GObjX *o, *next;
    s32 i;

    for (i = 0; i < 32; i++) {
        o = D_8004A578[i];
        while (o != NULL) {
            next = o->next;
            func_8000B78C(o);
            o->unk44 &= ~0x40;
            o = next;
        }
    }
    for (i = 0; i < 112; i++) {
        if (D_800DD710[i] != -1) {
            D_800DD8D0[i] &= 0xFFFF00FF;
            func_800B1C7C(D_800DE350[i]);
        }
    }
}
