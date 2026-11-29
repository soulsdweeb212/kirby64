#include "common.h"

typedef struct { u8 pad[0x20]; f32 f20; f32 f24; u8 pad2[0x44]; s32 f6C; u8 pad3[8]; s32 f78; u8 pad4[0x50]; s32 fCC; u8 pad5[8]; s32 fD8; } S801569F0;
void func_8000A5FC(s32, void (*)(void), s32, u32, s32);
void func_8000B6BC(s32);
s32 func_800A9AA8(s32, s32);
void func_800AFBB4(s32, s32 *);
void func_800B1F68(s32, void (*)(void));
s32 func_801555AC(s32);
S801569F0 *func_8015C740(s32, void *);
void func_800AD1A0(void);
void func_800B1434(void);
extern s32 *D_8004A7C4;
extern s32 D_800D6B88;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern u8 D_8015AB70[];
extern f32 D_8015AB90[][2];
extern s32 D_8015C6DC;
extern s32 D_8015C6F0;

void dummy_pad(s32 *p) { p[0] = 0; p[1] = 0; p[2] = 0; }

void func_801569F0(s32 arg0, s32 arg1) {
    S801569F0 *s;
    s32 a;
    s32 b;
    s32 c;
    s32 v;

    D_8015C6F0 = *D_8004A7C4;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x16, 0x80000000, 0x16);
    s = func_8015C740(arg0, D_8015AB70);
    a = func_800A9AA8(0x30001, 3);
    b = s->f6C;
    c = func_800A9AA8(0x30002, 3);
    s->f20 = D_8015AB90[arg1][0];
    s->f24 = D_8015AB90[arg1][1];
    while (1) {
        if (arg1 != D_800D6B88 || D_8015C6DC == 0) {
            func_800AFBB4(1, D_8004A7C4);
            if (func_801555AC(arg1) != 0) {
                if (arg1 == D_800D6B88) {
                    v = b;
                } else {
                    v = a;
                }
            } else {
                v = c;
            }
            s->f6C = v;
            s->f78 = v;
            s->fCC = v;
            s->fD8 = v;
        } else {
            func_800AFBB4(0, D_8004A7C4);
        }
        func_8000B6BC(1);
    }
}
