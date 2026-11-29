#include "common.h"

typedef struct { u8 pad[0x10]; s32 f10; } Sub801E5DC8;
typedef struct { u8 pad[0x3C]; Sub801E5DC8 *f3C; } Obj801E5DC8;
typedef struct { u8 pad[0x68]; s32 f68; s32 f6C; s32 f70; } Ent801E5DC8;
extern s32 *D_8004A7C4;
extern Obj801E5DC8 *D_800DE350[];
extern Ent801E5DC8 *D_800E1B50[];
extern u8 D_800E7880[];
extern f32 D_800E7B20[];
extern u32 D_800EA1A0[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
extern f32 D_800EB160[];
extern u8 D_801F4508[];
extern void func_800A7678(s32);
extern void func_801E5D98(s32, void *);

void func_801E5DC8(void) {
    Obj801E5DC8 *obj;
    Ent801E5DC8 *ent;
    s32 sp1C;
    s32 *p;
    f32 d;

    obj = D_800DE350[*D_8004A7C4];
    ent = D_800E1B50[*D_8004A7C4];
    sp1C = obj->f3C->f10;
    ent->f70 = 2;
    ent->f68 = 0x15;
    ent->f6C = 1;
    D_800EA1A0[*D_8004A7C4] = 1;
    func_800A7678(0x1C9);
    p = D_8004A7C4;
    d = D_800EB160[*p] - D_800E7B20[*p];
    if (d < 1.0f) {
        d *= 2.0f;
    }
    if (D_800E7880[*p] == 6 || D_800E7880[*p] == 7) {
        D_800EA6E0[D_800EA520[*p]] -= d;
    }
    D_800EA6E0[D_800EA520[*p]] -= d;
    if (D_800EA6E0[D_800EA520[*p]] < 0.0f) {
        D_800EA6E0[D_800EA520[*p]] = 0.0f;
    }
    func_801E5D98(sp1C, D_801F4508);
}
