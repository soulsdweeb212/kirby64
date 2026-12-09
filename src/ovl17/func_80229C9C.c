#include "common.h"

typedef struct { char c[8]; } Buf8;
typedef struct { char pad0[0x34]; s32 unk34; f32 unk38; } S7C0;
typedef struct { char pad[0x40]; f32 unk40; } Arg;
extern u32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 D_800E9720[];
extern S7C0 D_8012E7C0;
extern Buf8 D_8022F664;
void func_80153984(void);
s32 func_80151E94(Buf8 *);
void func_801219C8(void);
s32 func_801210FC(void);
void func_80122F6C(s32, s32);
void func_8011ED68(void);

void func_80229C9C(Arg *arg0) {
    Buf8 buf = D_8022F664;
    func_80153984();
    if (func_80151E94(&buf) == 0) {
        func_801219C8();
        if (!(D_8012E7C0.unk34 & 1)) {
            if (func_801210FC() == 0) {
                if (!(D_800D6FE8 & 0x300)) {
                    if (D_800E9720[*D_8004A7C4] < 10) {
                        D_800E9720[*D_8004A7C4]++;
                    }
                }
            } else if (D_800D6FE8 & 0x300) {
                if (D_800E9720[*D_8004A7C4] > 0 && D_800E9720[*D_8004A7C4] < 7) {
                    D_8012E7C0.unk38 = arg0->unk40 * 0.5f;
                    if (D_8012E7C0.unk38 >= 25.0f) {
                        D_8012E7C0.unk38 = D_8012E7C0.unk38 - 25.0f;
                    }
                    func_80122F6C(2, 4);
                } else {
                    D_800E9720[*D_8004A7C4] = 0;
                }
            }
        } else {
            D_800E9720[*D_8004A7C4] = 0;
        }
    }
    func_8011ED68();
}
