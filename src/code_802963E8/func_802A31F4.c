#include "common.h"

typedef struct {
    u8 pad0[0x30];
    s32 unk30;
} S_8012E7C0;
void func_8000B6BC(s32);
void func_800AA78C(s32, s32, f32);
void func_800AFA14(void);
void func_80120A28(void);
void func_801230E8(s32, s32, s32);
extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 D_800DDFD0[];
extern S_8012E7C0 D_8012E7C0;
extern void *D_8012E91C;
extern u8 D_80192444[];

void func_802A31F4(s32 arg0) {
    D_8012E7C0.unk30 = 0;
    D_800DDFD0[*D_8004A7C4] = 7;
    func_80120A28();
    D_8012E91C = D_80192444;
    func_800AA78C(0x2039E, 0x20069, 3.0f);
    func_801230E8(0x2039E, 0x2039F, 0);
    while (D_800D6FE8 & 0x400) {
        func_8000B6BC(1);
    }
    func_801230E8(0x203A0, 0x203A1, 1);
    D_8012E7C0.unk30++;
    func_800AFA14();
}
