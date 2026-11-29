#include "common.h"

extern s32 *D_8004A7C4;
extern char D_801F3F28[], D_801F3F70[], D_801F3EE0[];
extern s32 D_800E8920[];
extern void func_80111550(s32);
extern s32 func_80111C88(void *, s32);
extern void func_80111ECC(s32);
typedef struct { u8 a, b; char pad[10]; s32 x; char pad2[0xC]; } B;
typedef struct { u8 a, b; char pad[10]; s32 x; char pad2[0x14]; } B1;
extern s32 func_80110150(void *);
extern void func_80169430(s32, u8, u8, s32);
extern void func_800A7678(s32);

s32 func_801EEED4(s32 arg0) {
    B1 b;
    func_80111550(*D_8004A7C4);
    func_80111ECC(func_80111C88(D_801F3F28, *D_8004A7C4));
    if (func_80110150(&b) != 0) {
        func_80169430(b.x, b.a, b.b, 4);
        return 1;
    }
    return 0;
}

s32 func_801EEF4C(s32 arg0) {
    B b;
    func_80111550(*D_8004A7C4);
    func_80111ECC(func_80111C88(D_801F3F70, *D_8004A7C4));
    if (func_80110150(&b) != 0) {
        func_80169430(b.x, b.a, b.b, 5);
        func_800A7678(0x1EE);
        return 1;
    }
    return 0;
}

s32 func_801EEE44(s32 arg0) {
    B b;
    func_80111550(*D_8004A7C4);
    func_80111ECC(func_80111C88(D_801F3EE0, *D_8004A7C4));
    if (func_80110150(&b) != 0 && D_800E8920[b.x] == 1) {
        func_80169430(b.x, b.a, b.b, 3);
        return 1;
    }
    return 0;
}
