#include "common.h"

typedef struct { s32 a, b, c, d; } Q;
typedef struct N { struct N *next; u8 pad[0x24]; Q m1[8]; Q m2[8]; } N;
typedef struct { u32 unk0; s32 unk4; f32 f8, fC, f10; } G;
extern N *D_8012B990;
extern G D_8012B998;
extern N D_80129490[];
extern Q D_80124640[];
extern u32 D_800DE350[], D_800DE510[], D_800DE6D0[], D_800DEC10[];
extern u32 *D_8004A7C4;
s32 func_800A8BAC(s32);
s32 func_800AEC08(s32, s32, s32);
void func_80008DA8(u32);
void func_800AF9B8(s32, s32);

void func_800FF2C8(void) {
    u32 *saved;
    u32 i;
    s32 idx;
    s32 j;
    s32 k;
    N *n;
    Q *p1;
    Q *p2;
    Q tmp;

    saved = D_8004A7C4;
    D_8012B998.unk4 = func_800A8BAC(0x20004);
    idx = func_800AEC08(0x23, 0x3C, 0x50);
    D_8012B998.unk0 = D_800DE350[idx];
    func_80008DA8(D_800DE6D0[idx]);
    func_80008DA8(D_800DE510[idx]);
    func_80008DA8(D_800DEC10[idx]);
    D_8004A7C4 = (u32 *)D_8012B998.unk0;
    func_800AF9B8(0x29, 0x10);
    D_8004A7C4 = saved;
    D_8012B998.f8 = 0.0f;
    D_8012B998.f10 = 0.0f;
    D_8012B998.fC = -1.0f;
    n = D_80129490;
    D_8012B990 = n;
    for (i = 0; i < 31; i++) {
        D_80129490[i].next = &D_80129490[i + 1];
    }
    D_80129490[i].next = NULL;
    for (i = 0; i < 32; i++) {
        p1 = n->m1;
        p2 = n->m2;
        for (j = 0; j < 8; j++, p1++, p2++) {
            tmp = D_80124640[j];
            *p2 = tmp;
            *p1 = tmp;
        }
        n++;
    }
}
