#include "common.h"

typedef struct GObj {
    s32 unk0;
    u8 pad4[0x3C - 4];
    struct GObj2 *unk3C;
} GObj;
typedef struct GObj2 { u8 pad[0x80]; void **unk80; } GObj2;
extern GObj *D_8004A7C4;
extern u32 D_800DD8D0[];
extern s32 D_800DF310[];
void func_8000B6BC(s32);
void func_8000984C(GObj2 *);
GObj2 *func_8000BE90(GObj2 *);
s32 func_800AF0F4(void);

s32 func_800AF230(void);

void func_800AF27C(void);

void func_800AF314(void) {
    GObj2 *o = D_8004A7C4->unk3C;

    while (o != NULL) {
        func_8000984C(o);
        o = func_8000BE90(o);
    }
    D_800DF310[D_8004A7C4->unk0] = 0;
    D_800DD8D0[D_8004A7C4->unk0] &= 0x3FFFFFFF;
}

