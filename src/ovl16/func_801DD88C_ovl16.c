#include "common.h"

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
} DFBD0;

typedef struct {
    u8 pad0[0x4C];
    u8 *unk4C;
} E98E0;

extern s32 *D_8004A7C4;
extern DFBD0 *D_800DFBD0[];
extern E98E0 *D_800E98E0[];
void func_800B2340(f32 *, s32, s32);

void func_801DD88C_ovl16(s32 arg0) {
    E98E0 *p = D_800E98E0[*D_8004A7C4];
    s32 a1 = D_800DFBD0[*D_8004A7C4]->unk14;

    if (p != NULL) {
        if (p->unk4C != NULL) {
            func_800B2340((f32 *)(p->unk4C + 4), a1, 0xFFFF);
        }
    }
}
