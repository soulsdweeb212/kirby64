#include "common.h"

/* identical to func_8017CA90 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x24]; u8 f24; u8 p25[3]; s32 f28; s32 f2C; s32 f30; s32 f34; u8 p38[4];
    s32 f3C; s32 f40; s32 f44; s32 f48; u8 p4C[0x10]; u8 f5C; u8 f5D; u8 f5E; u8 f5F;
    u8 p60[4]; f32 f64; f32 f68; f32 f6C; f32 f70;
} S;
extern S D_8018EDEC;
extern s32 D_800D6B24, D_800D71E0, D_800E98E0[];
extern f32 D_80189224;
extern void func_80185CA4(void);
extern s32 func_800AEC70(s32, s32, s32);

void func_80185CDC(s32 a) {
    if (D_800D6B24 == 0) {
        if (D_8018EDEC.f24 != 0) {
            func_80185CA4();
        }
    }
}



