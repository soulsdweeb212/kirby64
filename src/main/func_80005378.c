#include "common.h"

extern u32 *D_80049308;
void func_80005378(u32 **arg0) {
    u32 *p;
    D_80049308 = *arg0 + 1;
    p = *arg0;
    *arg0 = p + 2;
    p[1] = 0;
    p[0] = 0xDB06003C;
}

extern s16 D_8004A444;
extern s16 D_8004A446;
void func_800053B4(s16 a, s16 b) {
    D_8004A444 = a;
    D_8004A446 = b;
}

typedef struct V16 { s32 a, b, c, d; } V16;
extern V16 D_8004A3F8;
extern s32 D_8004A450;
extern V16 D_8004A468[];
extern void func_80007830(V16 *);
void func_80005430(void) {
    D_8004A3F8 = D_8004A468[D_8004A450];
    func_80007830(&D_8004A3F8);
}
