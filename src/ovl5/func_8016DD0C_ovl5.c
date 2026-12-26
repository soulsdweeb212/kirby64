#include "common.h"

typedef struct {
    u8 b[7];
} Bytes7;

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern f32 D_800E64D0[];
extern u8 D_8012E7C0[];
extern Bytes7 D_80196C5C;

void func_8011CF58(void);
void func_8011ED68(void);
s32 func_801215DC(void);
void func_80122F6C(s32, s32);
s32 func_80151E94_ovl5(u8 *);
s32 func_80153984_ovl5(void);

void func_8016DD0C_ovl5(s32 arg0) {
    Bytes7 sp18;

    sp18 = D_80196C5C;
    func_80153984_ovl5();
    func_8011CF58();
    if (func_80151E94_ovl5(sp18.b) == 0) {
        if (D_800E64D0[*D_8004A7C4] == 0.0f && !(D_800D6FE8 & 0x300)) {
            D_8012E7C0[7] = 0;
            func_80122F6C(0, 1);
        } else if (func_801215DC() == 2) {
            *(s32 *)(D_8012E7C0 + 0x34) |= 1;
        }
        func_8011ED68();
    }
}
