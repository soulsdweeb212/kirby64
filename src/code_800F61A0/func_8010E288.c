#include "common.h"

typedef struct { u32 f : 1; u32 rest : 31; } BF;
typedef struct { BF b; u8 pad[0x3C]; s32 n; } C2;
extern C2 D_8012BD00;
void func_8010DD8C(void);

void func_8010E288(u8 *a, u8 b) {
    if (a != NULL) {
        a[7] = b;
    }
}

typedef struct { u8 pad0[2]; u8 flags; u8 pad3; s32 val; u8 pad8[0xB0]; } It;
extern s32 D_80129410;
extern s32 *D_8012BD48;
extern u32 D_8012D940;
extern It D_8012D948[];
void func_8010DDA4(s32, s32);

typedef struct { void *a; u8 p1[0x58]; void *b; u8 p2[0x58]; void *c; u8 p3[0x58]; void *d; u8 p4[0x58]; } Node;
extern void *D_8012BD4C, *D_8012BD50, *D_8012BDAC, *D_8012BE08;
extern Node D_8012BE64[];
extern u8 D_8012BEC0[], D_8012BF1C[], D_8012BF78[], D_8012BFD4[], D_8012C9E4[];
