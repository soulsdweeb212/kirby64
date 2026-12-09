#include "common.h"

typedef struct {
    u8 pad0[0x13];
    u8 flags;
    u8 pad14[0x20 - 0x14];
    f32 x;
    f32 y;
} Sprite;

typedef struct {
    void *p[6];
} PtrArr6;

extern u32 *D_8004A7C4;
extern s32 D_800D6B88;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern PtrArr6 D_8015AA30;
extern PtrArr6 D_8015AA48;
extern u8 D_8015B054[];
extern f32 D_8015B074[][2];
extern s32 D_8015B3DC[][3][2];
extern s32 D_8015B46C[][3][2];
extern s32 D_8015C6DC;

void func_8000A5FC(s32, void (*)(void), s32, u32, s32);
void func_8000B6BC(s32);
void func_800AD1A0(void);
void func_800AFBB4(s32, u32 *);
void func_800B1434(void);
void func_800B1F68(s32, void (*)(void));
s32 func_80157250(void);
s32 func_80157258(s32, s32);
Sprite *func_8015C740(s32, void *);

void func_801572E4_filler1(void) {
}

s32 func_801572E4_filler2(s32 a, s32 b) {
    return a + b + 1;
}

void func_801572E4_filler3(void) {
    D_8015C6DC = 1;
}

void func_801572E4(s32 arg0, s32 arg1) {
    PtrArr6 defsA = D_8015AA30;
    PtrArr6 defsB = D_8015AA48;
    Sprite *s;
    s32 i;
    s32 pad;
    Sprite *sprA[6];
    Sprite *sprB[6];

    func_80157250();
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    s = func_8015C740(arg0, D_8015B054);
    s->x = D_8015B074[arg1][0];
    s->y = D_8015B074[arg1][1];
    for (i = 0; i < 6; i++) {
        sprA[i] = func_8015C740(arg0, defsA.p[i]);
        sprA[i]->x = D_8015B3DC[i][arg1][0];
        sprA[i]->y = D_8015B3DC[i][arg1][1];
        sprB[i] = func_8015C740(arg0, defsB.p[i]);
        sprB[i]->x = D_8015B46C[i][arg1][0];
        sprB[i]->y = D_8015B46C[i][arg1][1];
    }
    while (1) {
        if (arg1 == D_800D6B88 && D_8015C6DC == 1) {
            func_800AFBB4(1, D_8004A7C4);
            for (i = 0; i < 6; i++) {
                if (func_80157258(arg1, i)) {
                    sprA[i]->flags &= ~8;
                    sprB[i]->flags &= ~8;
                } else {
                    sprA[i]->flags |= 8;
                    sprB[i]->flags |= 8;
                }
            }
        } else {
            func_800AFBB4(0, D_8004A7C4);
        }
        func_8000B6BC(1);
    }
}
