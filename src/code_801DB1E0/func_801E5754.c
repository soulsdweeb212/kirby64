#include "common.h"

typedef struct { u8 pad[0x18]; s32 f18; s32 f1C; } B;
typedef struct { u8 pad[0xC]; s32 fC; } C;
typedef struct { u8 pad[8]; C *f8; } D;
typedef struct { u8 pad[0x8C]; D *f8C; u8 pad2[4]; B *f94; } O;
extern s32 *D_8004A7C4;
extern O *D_800E1B50[];
extern s32 D_800DDFD0[];
extern f32 D_800E6A10[], D_800E64D0[], D_800E6690[], D_800E6850[];
extern void func_800A7678(s32), func_800AA018(s32), func_800AA864(s32, s32), func_800AFA14(void), func_800FD570(s32, s32, f32, s32, f32);
void func_801E5754(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 7;
    if (o->f94->f1C != 0x80000000) {
        func_800A7678(o->f94->f1C);
    }
    func_800FD570(0, o->f94->f18, 0.0f, o->f8C->f8->fC, 0.0f);
    D_800E6A10[*D_8004A7C4] = 1.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 8.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 8.0f;
    func_800AA018(0x10337);
    func_800AA864(0x10336, 1);
    func_800AA018(0x10333);
    func_800AA018(0x10332);
    func_800AFA14();
}
