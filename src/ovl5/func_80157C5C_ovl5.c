#include "common.h"

typedef struct {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[0xB0 - 5];
    u8 unkB0;
    u8 padB1[0x154 - 0xB1];
    s32 unk154;
    s32 pad158;
    void *unk15C;
} Unk8012E7C0;

extern s32 *D_8004A7C4;
extern void *D_800E0490[];
extern Unk8012E7C0 D_8012E7C0;
extern s32 D_801926E8;
extern s32 D_80196D48[];
s32 func_800AA888(s32 arg0);
void func_8011CF58(void);
void func_8011DC5C(void);
void func_8011E0E8(void);
void func_80122F08(s32 arg0);

extern s32 D_80190358;
extern s32 D_801903E0;
extern s32 D_80192704;

void func_80157C5C_ovl5(s32 arg0) {
    func_8011CF58();
    if (func_800AA888(D_80196D48[D_8012E7C0.unk4]) == 0) {
        func_80122F08(D_80196D48[D_8012E7C0.unk4]);
        D_8012E7C0.unk154 = 2;
    }
    if (D_8012E7C0.unk4 == 1) {
        D_8012E7C0.unk15C = &D_801903E0;
    } else {
        D_8012E7C0.unk15C = &D_80190358;
    }
    if (D_8012E7C0.unk4 == 1) {
        D_800E0490[*D_8004A7C4] = &D_80192704;
    } else {
        D_800E0490[*D_8004A7C4] = &D_801926E8;
    }
    D_8012E7C0.unkB0 = 0;
    func_8011DC5C();
    func_8011E0E8();
}
