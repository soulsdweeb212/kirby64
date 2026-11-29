#include "common.h"

typedef struct {
    u8 pad0[0x20];
    f32 x;
    f32 y;
    u8 pad28[0x6C - 0x28];
    s32 unk6C;
    u8 pad70[0x78 - 0x70];
    s32 unk78;
    u8 pad7C[0xCC - 0x7C];
    s32 unkCC;
    u8 padD0[0xD8 - 0xD0];
    s32 unkD8;
} Sprite;

typedef struct {
    u8 pad0[0x10];
    u8 unk10;
    u8 pad11[3];
    void *unk14;
    u8 pad18[0x34 - 0x18];
} Entry8018C30C;

extern u32 *D_8004A7C4;
extern u8 D_800D6C10[];
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern u8 D_8018A6D0[];
extern u8 D_8018A6F0[];
extern f32 D_8018A71C[][2];
extern void *D_8018A844[];
extern f32 D_8018A864[];
extern f32 D_8018C008[];
extern f32 D_8018C150[];
extern f32 D_8018C158[];
extern void *D_8018C160[];
extern Entry8018C30C D_8018C30C[];
extern s32 D_8018EE20[];
extern s32 D_8018EE50;
extern s32 D_8018EE54;

void func_8000A5FC(s32, void (*)(void), s32, u32, s32);
void func_8000B6BC(s32);
void func_800AD1A0(void);
void func_800AFA14(void);
void func_800B1434(void);
void func_800B1F68(s32, void (*)(void));
Sprite *func_8015C740(s32, void *);
s32 func_80183C00(s32);
s32 func_80183C2C(s32);

void func_80183C54_filler1(void) {
}

s32 func_80183C54_filler2(s32 a, s32 b) {
    return a + b + 1;
}

void func_80183C54(s32 arg0, s32 arg1, s32 arg2) {
    Sprite *spr;
    Sprite *s;
    s32 normal;
    s32 blink;

    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_8018EE20[arg1] = *D_8004A7C4;
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    if (func_80183C2C(arg2) == 0) {
        s = func_8015C740(arg0, D_8018A6F0);
        s->x = D_8018A71C[arg1][0];
        s->y = D_8018A71C[arg1][1];
        func_800AFA14();
    }
    spr = func_8015C740(arg0, D_8018A6D0);
    normal = D_8018EE50;
    if (func_80183C00(arg2) != 0) {
        blink = D_8018EE54;
    }
    spr->unk6C = normal;
    spr->unk78 = normal;
    spr->unkCC = normal;
    spr->unkD8 = normal;
    spr->x = D_8018A71C[arg1][0];
    spr->y = D_8018A71C[arg1][1];
    s = func_8015C740(arg0, D_8018C30C[arg2].unk14);
    s->x = D_8018A71C[arg1][0] + D_8018C008[0];
    s->y = D_8018A71C[arg1][1] + D_8018C008[1];
    s = func_8015C740(arg0, D_8018C160[(arg2 + 1) % 10]);
    s->x = D_8018A71C[arg1][0] + D_8018C150[0];
    s->y = D_8018A71C[arg1][1] + D_8018C150[1];
    if (arg2 + 1 >= 10) {
        s = func_8015C740(arg0, D_8018C160[(arg2 + 1) / 10]);
        s->x = D_8018A71C[arg1][0] + D_8018C158[0];
        s->y = D_8018A71C[arg1][1] + D_8018C158[1];
    }
    if (D_8018C30C[arg2].unk10 != 0) {
        s = func_8015C740(arg0, D_8018A844[D_8018C30C[arg2].unk10]);
        s->x = D_8018A71C[arg1][0] + D_8018A864[0];
        s->y = D_8018A71C[arg1][1] + D_8018A864[1];
    }
    while (1) {
        if (D_800D6C10[arg2] == 1) {
            func_8000B6BC(6);
            spr->unk6C = blink;
            spr->unk78 = blink;
            spr->unkCC = blink;
            spr->unkD8 = blink;
            func_8000B6BC(6);
            spr->unk6C = normal;
            spr->unk78 = normal;
            spr->unkCC = normal;
            spr->unkD8 = normal;
        } else {
            func_8000B6BC(1);
        }
    }
}
