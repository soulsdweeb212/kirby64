#include "common.h"

extern char D_80186A80[];
typedef struct
{
  u32 w0;
  u32 w1;
} G;

void func_8016FA8C(G **a);

extern s32 D_800D6B24;
extern s32 D_8018E260;
extern u16 D_80048F20[];
extern s32 D_800BE4F0;
extern s32 D_800D6B68;
void D_8016CB14(void);
void func_8016F730(void);

void func_8016F770(s32 arg0) {
    if (D_800D6B24 == 0) {
        if (D_8018E260 != 0) {
            if (--D_8018E260 == 0 || (D_80048F20[1] & 0x9000)) {
                D_800D6B68 = D_800BE4F0;
                D_800BE4F0 = 0x20;
                D_8016CB14();
                func_8016F730();
            }
        }
    }
}

typedef struct { s32 a, b; } P;
extern P D_8018ECB8[];


extern s32 D_8018E478[][82];
extern f32 D_800E2950[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
s32 func_80172B10(void);
s32 func_8016FF88(s32);

