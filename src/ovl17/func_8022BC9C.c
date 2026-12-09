#include "common.h"

typedef struct { char s[7]; } Str7;
typedef struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x128];
    void *unk15C;
} Game;
extern Str7 D_8022F684;
extern s32 D_8022F68C;
extern s32 D_8022F698;
extern u32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern Game D_8012E7C0;
extern s32 D_8012E7F0;
extern u32 D_8012E7F4;
extern u8 D_801923DC[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
void func_80153984(void);
s32 func_80151E94(void *);
void func_80122B40(void);
void func_801230E8(s32, s32, s32);
void func_800AFA14(void);
void func_80122F6C(s32, s32);
s32 func_80121194(void);

void func_802A31B0(s32 a0);

void func_802A3138(s32 a0);

void func_802A32E4(s32 a0);

void func_8022BC9C(s32 a0) {
    s32 x = D_8022F698;
    func_80153984();
    if (func_80151E94(&x) == 0 && !(D_8012E7F4 & 1) && func_80121194() != 0) {
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.5f;
    }
    if (D_8012E7F0 != 0) {
        func_80122F6C(6, 6);
    }
}
