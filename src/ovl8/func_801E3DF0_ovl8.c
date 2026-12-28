#include "common.h"

typedef struct Obj { u8 pad[0x8C]; void *unk8C; u8 pad2[0x8]; void *unk98; } Obj;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern Obj *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E2CD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800B33F4(void);

extern s32 D_801C86AC;
extern s32 D_801CBAC4;

void func_801E3DF0_ovl8(s32 arg0) {
    s32 i;

    D_800E6A10[*D_8004A7C4] = 1.0f;
    D_800DDFD0[*D_8004A7C4] = 0;
    D_800E1B50[*D_8004A7C4]->unk8C = &D_801C86AC;
    D_800E1B50[*D_8004A7C4]->unk98 = &D_801CBAC4;
    func_800B33F4();
    while (D_800E98E0[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    D_800E64D0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] * 4.0f;
    D_800E6850[*D_8004A7C4] = 4.0f;
    func_800A7678(0xA4);
    for (i = 0; i < 10; i++) {
        if (D_800E2CD0[*D_8004A7C4] != D_800E2790[*D_8004A7C4]) {
            break;
        }
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 1;
}
