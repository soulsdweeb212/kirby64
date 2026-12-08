#include "common.h"

/* identical to func_800141D4 (matched), with its names changed by decompdecomp */
extern s32 D_8004A3D4;
void func_800140FC(void *, s32 *);

void func_800141F8(void *arg0) {
    func_800140FC(arg0, &D_8004A3D4);
}

extern s32 *D_8004ABA0[2];
extern s32 *D_8004ABA8;
extern s32 *D_8004ABAC;
extern s32 *D_8004ABB0;
extern s32 *D_8004ABB4;
extern s32 D_8004ABB8[];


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

