#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
extern s32 D_800E93A0[];
extern s32 D_800E9E20[];
extern void *D_800E1B50[];
extern char D_801F4564;
void func_800A447C(s32, s32, void *);
s32 func_801A0D74(s32);
void func_801E6030(void);
void func_8019BE9C(s32);
s32 D_801ACCA0(s32, s32, f32, s32);
void func_800A7678(s32);
void func_800FD570(s32, s32, f32, s32, f32);
void func_801A3E80(s32);
void func_800AECC0(f32);

void func_801E8184(s32 arg0);

void func_801EB20C(s32 a, s32 b, f32 c);

typedef struct { char pad[0x18]; s32 f18; s32 f1C; } Q801EB9DC;
typedef struct { char pad0[0x10]; s32 *f10; } S801EB9DC;
typedef struct { char pad[0x40]; u8 f40; char pad2[0x47]; S801EB9DC *f88; char pad3[0x8]; Q801EB9DC *f94; } O801EB9DC;

void func_801EB9DC(s32 a);

void func_801E46FC(s32 a, s32 b, f32 c) {
    if (b == 0 && (s32)c == 2) {
        func_800AECC0(0.0f);
        D_800E9E20[*D_8004A7C4] = 1;
    }
}
