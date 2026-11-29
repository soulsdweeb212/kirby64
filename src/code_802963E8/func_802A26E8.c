#include "common.h"

typedef struct { char c[6]; } Buf6;
typedef struct { char p0[0x30]; s32 u30; char p1[0x34]; u16 u68; char p2[0x62]; f32 uCC; char p3[2]; u16 uD2; char p4[0x10]; s32 uE4; } S7C0;
typedef struct { char pad[0x3C]; char *u3C; } Arg;
extern u32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E83E0[];
extern S7C0 D_8012E7C0;
extern char D_801924AC[];
extern char D_80196524[];
extern Buf6 D_8022F674;
extern f32 D_8022F994;
void func_80153984(void);
s32 func_80151E94(Buf6 *);
s32 func_8015449C(char *, s32);
void func_8016854C(char *, void *, f32);
void func_800BB468(s32, s32);
void func_8011EBD4(void);
void func_8011ED68(void);
void func_80122F6C(s32, s32);

void func_802A26E8(Arg *arg0) {
    Buf6 buf = D_8022F674;
    func_80153984();
    if (func_80151E94(&buf) == 0) {
        if (D_8012E7C0.uE4 != 0) {
            D_800E3210[*D_8004A7C4] = 0.0f;
            if (D_8012E7C0.u68 == 0) {
                if (func_8015449C(D_80196524, 0) != 0) {
                    D_800E3210[*D_8004A7C4] = 0.0f;
                }
            }
            func_800BB468(0xB, 0xA);
        } else if (D_8012E7C0.u30 != 0) {
            func_80122F6C(6, 6);
        } else {
            if (D_8012E7C0.uD2 == 0) {
                func_8011EBD4();
            }
            if ((D_800E83E0[*D_8004A7C4] & 0xFFFF) == 2) {
                D_800E3750[*D_8004A7C4] = 0.0f;
                D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
                D_800E3C90[*D_8004A7C4] = D_8022F994;
                func_800BB468(0xB, 0xA);
                func_80122F6C(6, 6);
            } else if (D_8012E7C0.uCC < D_800E3210[*D_8004A7C4]) {
                func_8016854C(D_801924AC, *(void **)(arg0->u3C + 0x10), 1.0f);
            }
        }
        func_8011ED68();
    }
}
