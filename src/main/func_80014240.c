#include "common.h"

/* identical to func_800141D4 (matched), with its names changed by decompdecomp */
extern s32 D_8004A3DC;
void func_800140FC(void *, s32 *);

void func_80014240(void *arg0) {
    func_800140FC(arg0, &D_8004A3DC);
}

extern s32 *D_8004ABA0[2];
extern s32 *D_8004ABA8;
extern s32 *D_8004ABAC;
extern s32 *D_8004ABB0;
extern s32 *D_8004ABB4;
extern s32 D_8004ABB8[];

void func_8001479C(void) {
    D_8004ABA0[0] = D_8004ABB8;
    D_8004ABA8 = D_8004ABB8;
    D_8004ABAC = D_8004ABB8;
    D_8004ABB0 = D_8004ABB8;
    D_8004ABB4 = D_8004ABB8;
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
    Obj14 *obj = arg0->unk3C;
    Entry14 *e;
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

typedef struct {
    u8 pad0[0x80];
    s32 unk80;
} Obj17;
typedef struct {
    u8 pad0[0x3C];
    Obj17 *unk3C;
} GObj17;
void func_80016940(s32, Obj17 *);
void func_800171E0(s32, Obj17 *);
void func_80017B40(Obj17 *, s32);
void func_80017E84(GObj17 *, s32);
void func_80017F78(Obj17 *);

void func_80017FEC(GObj17 *arg0, s32 arg1, s32 arg2) {
    Obj17 *s0 = arg0->unk3C;

    func_80016940(arg1, s0);
    func_800171E0(arg1, s0);
    func_80017B40(s0, arg2);
    func_80017E84(arg0, (s0->unk80 & 8) ? 1 : 0);
    func_80017F78(s0);
}
