#include "common.h"

typedef struct { s32 id; u8 pad[0x40]; s32 unk44; } GObjB;
void func_8000B758(GObjB *);
void func_8000B78C(GObjB *);
s32 func_800B1E08(s32, s32, s32);
extern s32 D_800DD8D0[];
extern s32 D_800DE510[];
extern s32 D_800DE890[];
extern s32 D_800DEA50[];
extern s32 D_800DEC10[];

void func_800B1C7C(GObjB *gobj) {
    s32 id = gobj->id;
    s32 *p = &D_800DD8D0[id];

    if ((*p & 0x80) && !(*p & 0x8000)) {
        func_8000B758(gobj);
        gobj->unk44 |= 1;
        *p |= 0x8000;
    } else if (!(*p & 0x80) && (*p & 0x8000)) {
        func_8000B78C(gobj);
        gobj->unk44 &= ~1;
        *p ^= 0x8000;
    } else {
        func_800B1E08(1, 0, id);
        func_800B1E08(2, D_800DE510[id], id);
        func_800B1E08(4, 0, id);
        func_800B1E08(8, 0, id);
        func_800B1E08(0x10, D_800DE890[id], id);
        func_800B1E08(0x20, D_800DEA50[id], id);
        switch (func_800B1E08(0x40, D_800DEC10[id], id)) {
            case 1:
                gobj->unk44 |= 1;
                break;
            case 2:
                gobj->unk44 &= ~1;
                break;
        }
    }
}
