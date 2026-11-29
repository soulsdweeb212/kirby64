#include "common.h"

typedef struct Obj { s32 id; } Obj;
void func_800AA018(s32);
void func_800AFA14(void);
extern Obj *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];

void func_801E5364(s32 arg0) {
    D_800DDFD0[D_8004A7C4->id] = 5;
    if (D_800E6A10[D_8004A7C4->id] == 1.0f) {
        func_800AA018(0x1031B);
        func_800AA018(0x1031A);
    } else {
        func_800AA018(0x10319);
        func_800AA018(0x10318);
    }
    D_800E64D0[D_8004A7C4->id] = D_800E6A10[D_8004A7C4->id] * 5.0f;
    D_800E6690[D_8004A7C4->id] = 0.0f;
    D_800E6850[D_8004A7C4->id] = 5.0f;
    func_800AFA14();
}
