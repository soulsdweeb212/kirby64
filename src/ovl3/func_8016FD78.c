#include "common.h"

typedef struct { s32 a; s32 b; } Pair8;
typedef struct { u8 pad[0xD]; u8 unkD; } S_8016FD78;
void func_8000A888(S_8016FD78 *, u8, s32);
void func_8000C0AC(S_8016FD78 *);
void func_8000E324(S_8016FD78 *);
void func_800A9864(s32, s32, s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
void func_800AFA14(void);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_80187CF4[];
extern Pair8 D_80187D04[];
extern u8 D_8018ECD8;

void func_8016FD78(S_8016FD78 *arg0) {
    if (D_8018ECD8 == 3) {
        func_800A9864(D_80187CF4[D_8018ECD8], 45, 16);
    } else {
        func_800A9864(D_80187CF4[D_8018ECD8], 99999, 16);
    }
    if (D_8018ECD8 == 3) {
        if (D_80187D04[D_8018ECD8].a != 0) {
            func_800AA018(D_80187D04[D_8018ECD8].a);
        }
        if (D_80187D04[D_8018ECD8].b != 0) {
            func_800AA018(D_80187D04[D_8018ECD8].b);
        }
    } else {
        if (D_80187D04[D_8018ECD8].a != 0) {
            func_800A9F98(D_80187D04[D_8018ECD8].a, (u32)D_8018ECD8);
        }
        if (D_80187D04[D_8018ECD8].b != 0) {
            func_800A9F98(D_80187D04[D_8018ECD8].b, (u32)D_8018ECD8);
        }
        if (D_8018ECD8 == 0) {
            func_8000E324(arg0);
        }
        func_8000C0AC(arg0);
    }
    D_800E25D0[*D_8004A7C4] = 0.0f;
    D_800E2790[*D_8004A7C4] = 0.0f;
    D_800E2950[*D_8004A7C4] = 0.0f;
    func_8000A888(arg0, arg0->unkD, 20);
    func_800AFA14();
}
