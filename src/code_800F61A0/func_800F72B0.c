#include "common.h"

typedef struct { u8 pad[8]; s32 id; u8 p2[8]; s32 mode; s32 *args; } B;
typedef struct { s32 a; s32 b; } Pair;
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern void (*D_800DEF90[])(void);
extern s32 D_800DFA10[];
extern B *D_800DF4D0[];
extern Pair *D_801290D8;
void func_800B1434(void);
void func_800B491C(void);
void func_800B1F68(s32, void (*)(void));
void func_800AF980(s32);
s32 func_800A9864(s32, s32, s32);
void func_800A2550(s32, B *);
void func_800AA018(s32);
s32 func_800AFA14(void);

s32 func_800F72B0(s32 arg0) {
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DEF90[*D_8004A7C4] = func_800B491C;
    func_800AF980(8);
    func_800A9864(D_801290D8->b, 0x26, 0x10);
    switch (D_800DF4D0[*D_8004A7C4]->id) {
    default:
        func_800A2550(D_800DFA10[*D_8004A7C4], D_800DF4D0[*D_8004A7C4]);
        break;
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
        break;
    }
    switch (D_800DF4D0[*D_8004A7C4]->mode) {
    case 2:
        func_800AA018(D_800DF4D0[*D_8004A7C4]->args[1]);
    case 1:
        func_800AA018(D_800DF4D0[*D_8004A7C4]->args[0]);
    case 0:
        break;
    }
    return func_800AFA14();
}
