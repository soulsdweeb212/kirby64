#include "common.h"

typedef struct { char c[6]; } Buf6;
typedef struct { char p0[7]; u8 u7; char p1[0x30]; f32 u38; char p2[8]; s32 u44; } S7C0;
extern u32 *D_8004A7C4;
extern u16 D_800D6FEA;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E9560[];
extern u32 D_800EC2E0;
extern S7C0 D_8012E7C0;
extern Buf6 D_8022F67C;
extern f32 D_8022F9A4;
void func_80153984(void);
s32 func_80151E94(Buf6 *);
void func_800A7678(s32);
void func_8011ED68(void);
void func_80122B40(void);
void func_80122F6C(s32, s32);
void func_80122FB0(s32);

void func_802A2EA8(s32 arg0) {
    Buf6 buf = D_8022F67C;
    func_80153984();
    if (func_80151E94(&buf) == 0) {
        if (D_800D6FEA & 0x8000) {
            D_800E9560[*D_8004A7C4] = 2;
        } else if (D_800E9560[*D_8004A7C4] != 0) {
            D_800E9560[*D_8004A7C4]--;
        }
        if (D_800E8920[*D_8004A7C4] != 0) {
            D_800E3750[*D_8004A7C4] = 0.0;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = D_8022F9A4;
            func_800A7678(0x4C);
            if (D_800E9560[*D_8004A7C4] == 0) {
                if (D_800E64D0[*D_8004A7C4] == (f32)0.0) {
                    D_8012E7C0.u7 = 0;
                    func_80122F6C(7, 7);
                } else {
                    D_8012E7C0.u44 = 0;
                    if (D_8012E7C0.u7 == 0) {
                        func_80122B40();
                        func_80122F6C(1, 3);
                    } else {
                        D_8012E7C0.u38 = 0.0f;
                        func_80122F6C(2, 4);
                    }
                    func_80122FB0(1);
                }
            } else {
                func_80122B40();
                func_80122F6C(3, 5);
            }
        } else if (D_800E83E0[*D_8004A7C4] != 0) {
            D_800EC2E0 = 0x80000000;
            D_8012E7C0.u7 = 0;
            D_800E3210[*D_8004A7C4] = 8.0f;
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3C90[*D_8004A7C4] = 0.0f;
            func_80122F6C(5, 5);
        }
    } else {
        D_8012E7C0.u7 = 0;
    }
    func_8011ED68();
}
