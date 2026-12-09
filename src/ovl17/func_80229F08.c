#include "common.h"

typedef struct { char c[7]; } Buf10;
typedef struct { char pad0[7]; u8 unk7; char pad8[0x2C]; s32 unk34; } S7C0;
extern u32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern f32 D_800E64D0[];
extern S7C0 D_8012E7C0;
extern Buf10 D_8022F66C;
void func_80153984(void);
void func_800AECC0(f32);
void func_800AED20(f32);
s32 func_80151E94(Buf10 *);
void func_8011CF58(void);
s32 func_801215DC(void);
void func_80122F6C(s32, s32);
void func_8011ED68(void);

void func_80229F08(s32 arg0) {
    Buf10 buf = D_8022F66C;
    func_80153984();
    func_800AECC0(1.5f);
    func_800AED20(1.5f);
    if (func_80151E94(&buf) == 0) {
        if (D_800E64D0[*D_8004A7C4] == 0.0f && !(D_800D6FE8 & 0x300)) {
            func_8011CF58();
            D_8012E7C0.unk7 = 0;
            func_80122F6C(0, 1);
        } else if (func_801215DC() == 2) {
            D_8012E7C0.unk34 |= 1;
        }
        func_8011ED68();
    } else {
        func_8011CF58();
    }
}
