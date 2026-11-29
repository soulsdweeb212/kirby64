#include "common.h"

extern s32 func_8011E244(void);
extern void func_8011E4E4(s32);
extern void func_8011E504(void);
extern void func_800FB914(s32);
extern void func_800B4924(s32 *);
extern void func_8011AE6C(void);
extern void func_8011B0A4(void);
extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern f32 D_800E3050[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];

typedef struct { u8 pad[0x4C]; u8 *p; } A4C;

void func_8011B050(s32 *arg0) {
    D_800E3050[*arg0] = 0.0f;
    func_800B4924(arg0);
    D_800DEF90[*D_8004A7C4] = func_800B4924;
}

void func_8011AEF0(A4C *a) {
    u8 *p = a->p;
    if (func_8011E244() == *p) {
        func_8011E4E4(0x52);
        D_800DEF90[*D_8004A7C4] = func_8011AE6C;
    }
}

void func_8011AF50(A4C *a) {
    u8 *p = a->p;
    if (func_8011E244() == *p) {
        func_8011E4E4(0x53);
        D_800DEF90[*D_8004A7C4] = func_8011AE6C;
    }
}

void func_8011B188(s32 *arg0) {
    s32 i = *arg0;
    func_800B4924(arg0);
    if (D_800E98E0[i] != 0) {
        if (--D_800E98E0[i] == 0) {
            func_800FB914(4);
        }
    }
    if (--D_800E9AA0[i] <= 0) {
        func_8011E504();
        D_800DEF90[*D_8004A7C4] = func_8011B0A4;
    }
}
