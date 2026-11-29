#include "common.h"

extern s32 *D_8004ABA0[2];
extern s32 *D_8004ABA8[2];
extern s32 *D_8004ABB0[2];
extern s32 D_8004ABB8[];

void func_8001479C(void) {
    D_8004ABA0[0] = D_8004ABB8;
    D_8004ABA8[0] = D_8004ABB8;
    D_8004ABA8[1] = D_8004ABB8;
    D_8004ABB0[0] = D_8004ABB8;
    D_8004ABB0[1] = D_8004ABB8;
}

typedef struct { f32 thresh; s32 val; } Entry14;
typedef struct {
    u8 pad0[0x50];
    Entry14 *unk50;
    u8 unk54;
} Obj14;
typedef struct {
    u8 pad0[0x3C];
    Obj14 *unk3C;
} GObj14;
extern f32 D_8004AA94;
f32 func_80014B04(Obj14 *);
void func_800143D4(Obj14 *, s32);

void func_80014FA4(GObj14 *arg0) {
    Entry14 *e;
    s32 pad;
    Obj14 *obj = arg0->unk3C;
    f32 f;

    D_8004AA94 = 1.0f;
    if (obj->unk54 == 0) {
        e = obj->unk50;
        if (e != NULL) {
            f = func_80014B04(obj);
            while (f < e->thresh) {
                e++;
            }
            func_800143D4(obj, e->val);
        }
    }
}
