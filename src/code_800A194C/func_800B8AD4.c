#include "common.h"

typedef struct {
    u8 pad0[0x118];
    s32 unk118;
    u8 pad11C[0x164 - 0x11C];
    s16 unk164;
    u8 pad166[0x1B0 - 0x166];
    s32 unk1B0;
} S_800EC9F8;

extern S_800EC9F8 D_800EC9F8;
extern u8 D_800D5157[];
extern s32 D_800ECB10[];
extern s32 D_800ECBA8[];
extern s32 *D_8004A7C4;
extern f32 D_800E5510[];
extern f32 D_800E56D0[];
extern f32 D_800E5890[];
extern f32 D_800E5C10[];
void func_80004D34(u8, void *, s32);
void func_800B62AC(void);
void func_800B31B4(void);

void func_800B8AD4(s32 arg0) {
    func_80004D34(D_800D5157[arg0 * 2], (u8 *)&D_800EC9F8 + arg0 * 0x58 + 0x10, 0x58);
}

void func_800B91B8(void) {
    s32 *p;

    D_800EC9F8.unk1B0 = 0x97538642;
    D_800EC9F8.unk118 = 0x97538642;
    for (p = D_800ECB10; p != D_800ECBA8; p++) {
        *p = 0;
    }
    D_800EC9F8.unk164 = 3;
}

s32 func_800B922C(void) {
    s32 *p;
    s32 sum;

    D_800EC9F8.unk1B0 = sum = 0x97538642;
    D_800EC9F8.unk118 = sum;
    for (p = D_800ECB10; p != D_800ECBA8; p++) {
        sum += *p;
    }
    return sum;
}

void func_800B742C(void) {
    D_800E5890[*D_8004A7C4] = 0.0f;
    D_800E5C10[*D_8004A7C4] = D_800E5890[*D_8004A7C4];
    D_800E56D0[*D_8004A7C4] = D_800E5890[*D_8004A7C4];
    D_800E5510[*D_8004A7C4] = D_800E5890[*D_8004A7C4];
    func_800B62AC();
    func_800B31B4();
}
