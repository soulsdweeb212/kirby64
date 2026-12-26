#include "common.h"

typedef struct Obj { s32 id; } Obj;
typedef struct Thing { u8 pad[0x98]; void *f98; } Thing;
extern Obj *D_8004A7C4;
extern s32 D_800DDFD0[];
extern Thing *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern u8 D_801CC7FC[];
extern f32 D_8021DB94;
void func_800A9EA4(s32);
void func_800AFA14(void);

void func_8020BDC8_ovl8(s32 arg0) {
    Thing *t = D_800E1B50[D_8004A7C4->id];

    D_800DDFD0[D_8004A7C4->id] = 0;
    t->f98 = D_801CC7FC;
    func_800A9EA4(0x1006E);
    D_800E6690[D_8004A7C4->id] = 0.0f;
    D_800E64D0[D_8004A7C4->id] = D_800E6690[D_8004A7C4->id];
    D_800E6850[D_8004A7C4->id] = D_8021DB94;
    func_800AFA14();
}
