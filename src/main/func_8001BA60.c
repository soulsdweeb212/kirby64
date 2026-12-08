#include "common.h"

/* identical to func_8001AFA4 (matched), with its names changed by decompdecomp */
typedef struct T { struct T *next; s32 priority; } T;
extern T *D_8003FD64;
u32 func_80035360(void);
void func_80035380(u32);
void func_80019C60(f32 *m, s32);
void func_80019C60(f32 *m, s32);
void func_8001C73C(f32 *m, f32 a, f32 b, f32 c);
void func_8001BBAC(f32 *m, f32 a, f32 b, f32 c);
void func_8001B5E4(f32 *m, f32 a, f32 b, f32 c);
void func_8001BA04(f32 *m, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g);

s32 func_80030410(void);

void func_8001C874(s32 arg0, f32 a, f32 b, f32 c);

void func_8001C2E4(f32 *m, f32 x, f32 y, f32 z, f32 a, f32 b, f32 c, f32 e, f32 f, f32 g);

void func_8001BA60(s32 arg0, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g) {
    f32 m[16];
    func_8001BA04(m, a, b, c, d, e, f, g);
    func_80019C60(m, arg0);
}
