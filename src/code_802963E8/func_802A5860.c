#include "common.h"

typedef struct { u8 pad[8]; s32 unk8; } ObjB;
typedef struct { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } Cam;
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
} Game;
extern s32 *D_8004A7C4;
extern ObjB *D_800DFBD0[];
extern f32 D_800E2790[];
extern Cam *D_8022FAB0;
extern s32 D_800DDC50[];
extern s32 D_800DF150[];
extern u8 D_8022F970[];
extern s32 D_800DDC54;
extern f32 D_800E64D0[];
extern f32 D_800E6850[];
extern s32 D_800E6310[];
extern Game D_8012E7C0;
extern s32 D_800BE4F8;
void func_800B2340(f32 *, s32, s32);
void func_800A4270(void *, s32);
void func_800AFA14(void);
void func_800AEC08(s32, s32, s32);
void func_80153984(void);

void func_802A5E2C(s32 a0);

void func_802A5A44(s32 a0);

void func_802A59E8(s32 a0, s32 a1, f32 a2);

void func_802A5860(s32 a0) {
    func_80153984();
    D_800E64D0[*D_8004A7C4] = 6.0f;
    D_800E6850[*D_8004A7C4] = 6.0f;
    if (D_8012E7C0.unk2C-- == 0 || D_800E6310[*D_8004A7C4] != 0) {
        D_8012E7C0.unk2C = 0x7FFFFFFF;
        D_800BE4F8 = 2;
    }
}
