#include "common.h"
typedef struct Obj { u8 p0[8]; struct Obj *next; u8 p1[0x18]; f32 f24; u8 p2[0x44]; s32 c6C; u8 p3[8]; s32 c78; u8 p4[0x50]; s32 cCC; u8 p5[8]; s32 cD8; } Obj;
typedef struct { s32 w[4]; } Q4;
typedef struct { s32 w[10]; } Q10;
extern Q4 D_80185FC0;
extern Q10 D_80185FD0;
extern u32 *D_8004A7C4;
extern s32 D_800E98E0[], D_800DEF90[], D_800DEC10[], D_800EA520[], D_800DF150[], D_800DDA90[], D_800E9AA0[];
extern u8 D_8018E1E0[];
extern s32 D_8018E030[];
extern void func_800B1434(void);
extern void func_80164174(void);
extern void func_800AD1A0(void);
void func_8000A5FC(s32, void *, s32, s32, s32);
void func_8000B6BC(s32);
s32 func_800A9AA8(s32, s32);
void func_800ACB7C(void *);
void func_800B1F68(s32, void *);
Obj *func_8015C740(s32, s32);
void func_80163CC0(s32 arg0, s32 arg1) {
    s32 s6, c1, c2, c3;
    Obj *o;
    Obj *ch;
    Obj *tens;
    Obj *ones;
    u8 n;
    Q4 a;
    Q10 b;
    a = D_80185FC0;
    b = D_80185FD0;
    D_800E98E0[*D_8004A7C4] = arg1;
    n = D_8018E1E0[arg1];
    s6 = D_800EA520[D_8018E030[arg1]];
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DF150[*D_8004A7C4] = (s32)func_80164174;
    D_800DDA90[*D_8004A7C4] = 0x26;
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    c1 = func_800A9AA8(0x3000F, 3);
    c2 = func_800A9AA8(0x30010, 3);
    c3 = func_800A9AA8(0x30011, 3);
    o = func_8015C740(arg0, a.w[arg1]);
    D_800E9AA0[*D_8004A7C4] = (s32)o;
    o->f24 = 205.0f;
    tens = func_8015C740(arg0, b.w[n / 10]); tens->f24 = 208.0f;
    ones = func_8015C740(arg0, b.w[n % 10]); ones->f24 = 208.0f;
    for (;;) {
        if (n != D_8018E1E0[arg1] || (s6 != D_800EA520[D_8018E030[arg1]] && D_800EA520[D_8018E030[arg1]] == 0xB)) {
            for (ch = o->next; ch != NULL; ch = ch->next) func_800ACB7C(ch);
            n = D_8018E1E0[arg1];
            tens = func_8015C740(arg0, b.w[n / 10]); tens->f24 = 208.0f;
            ones = func_8015C740(arg0, b.w[n % 10]); ones->f24 = 208.0f;
            o->cD8 = c2; o->cCC = c2; o->c78 = c2; o->c6C = c2;
            func_8000B6BC(3);
            if (n != D_8018E1E0[arg1]) continue;
            o->c6C = c3; o->c78 = c3; o->cCC = c3; o->cD8 = c3;
            func_8000B6BC(3);
            if (n != D_8018E1E0[arg1]) continue;
            o->c6C = c2; o->c78 = c2; o->cCC = c2; o->cD8 = c2;
            func_8000B6BC(3);
            if (n != D_8018E1E0[arg1]) continue;
            o->c6C = c3; o->c78 = c3; o->cCC = c3; o->cD8 = c3;
            func_8000B6BC(3);
            if (n != D_8018E1E0[arg1]) continue;
            o->c6C = c1; o->c78 = c1; o->cCC = c1; o->cD8 = c1;
            s6 = D_800EA520[D_8018E030[arg1]];
        } else {
            s6 = D_800EA520[D_8018E030[arg1]];
            func_8000B6BC(1);
        }
    }
}
