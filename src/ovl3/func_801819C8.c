#include "common.h"

typedef struct { s32 a, b, c, d, e, f; } E;
extern E D_80189FE8[];
extern u8 D_8018EDE1;
extern s32 func_801815BC(s32, s32, s32, s32);
extern void func_80181644(s32, u8, s32, s32);
void func_801819C8(s32 arg0, u8 arg1, s32 arg2) {
    E *e = &D_80189FE8[arg1];
    func_80181644(func_801815BC(arg0, arg2 / 100, e->a, e->b), arg1 == D_8018EDE1, arg1 == 0, 0);
    func_80181644(func_801815BC(arg0, (arg2 % 100) / 10, e->c, e->d), arg1 == D_8018EDE1, arg1 == 0, 1);
    func_80181644(func_801815BC(arg0, arg2 % 10, e->e, e->f), arg1 == D_8018EDE1, arg1 == 0, 2);
}
