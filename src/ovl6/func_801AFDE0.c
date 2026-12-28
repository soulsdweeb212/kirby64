#include "common.h"

typedef struct {
    u8 pad0[0x98];
    void *unk98;
} Obj;

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern Obj *D_800E1B50[];
extern s32 D_800E8920[];
void func_800AFA14(void);
void func_800B3520(void);

extern s32 D_801CD384;

void func_801AFDE0(s32 arg0) {
    Obj *o = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 2;
    o->unk98 = &D_801CD384;
    D_800E8920[*D_8004A7C4] = 1;
    func_800B3520();
    func_800AFA14();
}
