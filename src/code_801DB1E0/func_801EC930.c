#include "common.h"

typedef struct {
    u8 pad0[0x3C];
    u8 unk3C;
    u8 pad3D[0x98 - 0x3D];
    void *unk98;
} S_801EC930;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern S_801EC930 *D_800E1B50[];
extern s32 D_801F4148[];
void func_800B67A8(void);
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AEFFC(s32);
void func_800B3520(void);

void func_801EC930(s32 arg0) {
    S_801EC930 *s = D_800E1B50[*D_8004A7C4];

    D_800DEF90[*D_8004A7C4] = func_800B67A8;
    D_800DDFD0[*D_8004A7C4] = 1;
    s->unk98 = D_801F4148;
    func_800AA018(0x102B4);
    func_800AA018(0x102B5);
    func_800B3520();
    func_800AEFFC(2);
    while (s->unk3C != 0) {
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 2;
}
