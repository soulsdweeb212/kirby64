#include "common.h"

typedef struct { s32 w[10]; } Tbl;
extern Tbl D_80189CE8;
extern s32 *func_8015C740(s32, s32);
s32 *func_801815BC(s32 a0, s32 a1, f32 a2, f32 a3) {
    Tbl t = D_80189CE8;
    s32 *p = func_8015C740(t.w[a1], a1);
    *(f32 *)&p[8] = a2;
    *(f32 *)&p[9] = a3;
    return p;
}

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern s32 D_8018A104;
extern void func_80181E58(void);
extern void func_800A9864(s32, s32, s32);
extern void func_800AFA14(void);
void func_80181DF8(s32 a0) {
    D_800DF150[*D_8004A7C4] = func_80181E58;
    func_800A9864(D_8018A104, 0x1869F, 0x10);
    func_800AFA14();
}

extern u8 func_8018EDC4[];
extern s32 D_800D6B50;
void func_80181FD8(void) {
    *(u8 *)(func_8018EDC4 + 0x1C) = 0;
    *(s32 *)(func_8018EDC4 + 0x20) = 0;
    *(s32 *)(func_8018EDC4 + 0x24) = 0;
    *(u8 *)(func_8018EDC4 + 0x1D) = 0;
    *(s32 *)(func_8018EDC4 + 0x30) = 0x1869F;
    *(s32 *)(func_8018EDC4 + 0x34) = 0x1869F;
    *(s32 *)(func_8018EDC4 + 0x38) = D_800D6B50;
}

extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern void func_80182414(void);
extern void func_801825E8(void);
extern void func_80182700(void);
extern void func_80182804(s32, s32);
extern void func_8018293C(void);
extern void func_80182A1C(void);
void func_80182360(void) {
    s32 i = *D_8004A7C4;
    switch (D_800E98E0[i]) {
    case 0: func_80182414(); break;
    case 1: func_801825E8(); break;
    case 2: func_80182700(); break;
    case 3: func_80182804(0, D_800E9AA0[i]); break;
    case 4: func_8018293C(); break;
    case 5: func_80182A1C(); break;
    }
}
