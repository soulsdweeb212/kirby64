#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    void *unk10;
    s32 unk14;
    s32 unk18;
} S_80124E14;

typedef struct {
    u8 pad[0x2C];
    s32 unk2C;
} S_800D7098;

extern s32 *D_8004A7C4;
extern S_800D7098 D_800D7098;
extern void *D_800DEF90[];
extern u16 D_800E77A0[];
extern S_80124E14 D_80124E14[];
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AF980(s32);

void func_80117834(void *arg0) {
    u8 *p = *(u8 **)((u8 *)arg0 + 0x4C);
    S_80124E14 *s = &D_80124E14[D_800E77A0[*D_8004A7C4]];

    p[2] |= 4;
    func_800AF980(0x17);
    func_800A9864(s->unk4, 99999, 0x10);
    D_800DEF90[*D_8004A7C4] = s->unk10;
    func_8000B6BC(8);
    while (D_800D7098.unk2C == 0) {
        func_8000B6BC(1);
    }
}
