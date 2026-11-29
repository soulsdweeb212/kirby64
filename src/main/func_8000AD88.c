#include "common.h"

typedef struct GObjAD88 {
    u8 pad0[4];
    struct GObjAD88 *next;
    struct GObjAD88 *next2;
    u8 padC[8];
    u8 unk14;
    u8 unk15;
    u8 pad16[0x2E];
    s32 flags;
} GObjAD88;
GObjAD88 *func_8000ABAC(GObjAD88 *);
GObjAD88 *func_8000AC3C(GObjAD88 *);
extern GObjAD88 *D_8004A560[4];
extern GObjAD88 *D_8004A578[32];
extern s32 D_8004A7C4;
extern s32 D_8004A7D0;
extern s32 D_8004A7D4;

void func_8000AD88(void) {
    GObjAD88 **p;
    GObjAD88 *o;

    D_8004A7D4 = 0;
    D_8004A7C4 = 0;
    D_8004A7D0 = 0;
    for (p = D_8004A578; p < D_8004A578 + 32; p++) {
        o = *p;
        while (o != NULL) {
            if (!(o->flags & 0x40) && *(s32 *)&o->unk14 != 0) {
                o = func_8000ABAC(o);
            } else {
                o = o->next;
            }
        }
    }
    for (p = &D_8004A560[3]; p >= D_8004A560; p--) {
        o = *p;
        while (o != NULL) {
            if (o->unk15 == 0) {
                o = func_8000AC3C(o);
            } else {
                o = o->next2;
            }
        }
    }
}
