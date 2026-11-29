#include "common.h"

typedef struct O { u8 p[0x14]; u8 mode; u8 p2[7]; struct P *sub; } O;
typedef struct P { u8 p[0x1B8]; s32 v; } P;
extern O *D_8004A7D0;
extern s32 D_8004A7D4;
extern void (*D_8004A550)(s32);
extern void (*D_8004A558)(O *);
void func_80007FB8(P *);
void func_8000803C(s32);
void func_80008198(O *);
void func_80008210(O *);
void func_8000B6BC(s32);
void func_8002DB90(void *);

void func_80008DA8(O *arg0) {
    if (arg0 == 0 || arg0 == D_8004A7D0) {
        D_8004A7D4 = 1;
        if (D_8004A7D0->mode == 0 || D_8004A7D0->mode == 2) {
            func_8000B6BC(1);
        }
    } else {
        if (D_8004A558 != 0) {
            D_8004A558(arg0);
        }
        switch (arg0->mode) {
        case 1:
            break;
        case 0:
            func_8002DB90((u8 *)arg0->sub + 8);
            func_8000803C(arg0->sub->v - 8);
            func_80007FB8(arg0->sub);
            break;
        case 2:
            func_8002DB90((u8 *)arg0->sub + 8);
            if (D_8004A550 != 0) {
                D_8004A550(arg0->sub->v);
            }
            func_80007FB8(arg0->sub);
            break;
        }
        func_80008210(arg0);
        func_80008198(arg0);
    }
}
