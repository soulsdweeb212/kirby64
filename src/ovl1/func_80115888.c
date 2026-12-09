#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    void *unk10;
    s32 unk14;
    s32 unk18;
} S_1C;
extern S_1C D_80124E14[];
extern u16 D_800E77A0[];
extern s32 D_800DD8D0[];
extern void *D_800DEF90[];
extern s32 D_800E98E0[];
extern s32 *D_8004A7C4;
void func_80112B4C(void);

void func_80115888(s32 *arg0) {
    s32 id;
    S_1C *s;
    func_80112B4C();
    id = *arg0;
    if (D_800DD8D0[id] & 0x40000000) {
        s = &D_80124E14[D_800E77A0[id]];
        D_800E98E0[id] = 0;
        D_800DEF90[*D_8004A7C4] = s->unk10;
    }
}
