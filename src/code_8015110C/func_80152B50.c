#include "common.h"

typedef struct { s32 a, b; } E;
typedef struct { char p[0x40]; f32 f; } O;
extern E D_8015A8F8[];
extern s32 D_8015C698, D_800EA1A0[];
void func_800AA018(s32);
s32 func_800AF230(void);
void func_800A7678(s32);
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_80152B50(O *o, s32 i) {
    E *e = &D_8015A8F8[i];
    if (e->a != 0) func_800AA018(e->a);
    if (e->b != 0) func_800AA018(e->b);
    if (func_800AF230() == 0) {
        do {
            if (i == 0 && o->f == 28.0f) func_800A7678(0xE2);
            func_8000B6BC(1);
        } while (func_800AF230() == 0);
    }
    D_800EA1A0[D_8015C698] = 1;
    func_800AFA14();
}
