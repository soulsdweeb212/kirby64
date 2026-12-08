#include "common.h"

typedef struct { s32 w[10]; } Tbl;
extern Tbl D_80189CE8;
extern s32 *func_8015C740(s32, s32);
s32 *func_801815BC(s32 a0, s32 a1, f32 a2, f32 a3);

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

extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern void func_80182414(void);
extern void func_801825E8(void);
extern void func_80182700(void);
extern void func_80182804(s32, s32);
extern void func_8018293C(void);
extern void func_80182A1C(void);
