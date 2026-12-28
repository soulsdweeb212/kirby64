#include "common.h"

typedef struct Obj { s32 id; } Obj;
typedef struct Thing { u8 pad[0x42]; s8 f42; u8 pad2[0x55]; void *f98; } Thing;
extern Obj *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern Thing *D_800E1B50[];
extern u8 D_8021CE44[];
extern u8 D_801CD21C[];
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_8021B58C_ovl8(void);
void func_8021B680_ovl8(void);

void func_8021B5D4_ovl8(s32 arg0) {
    Obj *p;
    s32 id;
    Thing *t;
    Thing **pt;

    p = D_8004A7C4;
    id = p->id * 4;
    *(void **)((u8 *)D_800DF150 + id) = func_8021B680_ovl8;
    pt = (Thing **)((u8 *)D_800E1B50 + id);
    if (1) {}
    t = *pt;
    D_800DDC50[p->id] = 0;
    t->f42 = 2;
    t->f98 = D_801CD21C;
    func_801A0D50(func_8021B58C_ovl8);
    func_800A447C(D_800DDC50[D_8004A7C4->id], 2, D_8021CE44);
}
