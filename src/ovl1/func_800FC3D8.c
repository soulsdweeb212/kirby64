#include "common.h"

typedef struct { s32 w[0x18]; } S60;
typedef struct { s32 w[0xF]; } S3C;
typedef struct {
    s32 pad0[2];
    s32 f8;
    s32 padC[5];
    S60 cur;
    S60 saved;
} StateA;
typedef struct {
    s32 pad0[6];
    S3C cur;
    s32 pad54;
    s32 f58[0x10];
    S3C saved;
} StateB;
extern StateA func_80129130;
extern StateB func_80129258;
extern s32 D_800D7088;
void func_800FA438(s32, S60 *);
void func_800FA5C0(s32, S60 *, S3C *);
void func_800FA608(s32, S60 *, S3C *);
void func_800FA7EC(s32, S60 *, S3C *);
void func_800FA92C(s32, S60 *, S3C *);
void func_800FAC74(void *, S60 *, S3C *);
s32 func_800FC164(S60 *);

void func_800FC3D8(void) {
    S60 *a = &func_80129130.saved;
    S3C *b = &func_80129258.saved;

    func_80129130.cur = *a;
    func_80129258.cur = *b;
    func_800FA438(func_80129130.f8, a);
    func_800FA5C0(func_80129130.f8, a, b);
    func_800FA608(func_80129130.f8, a, b);
    func_800FA7EC(func_80129130.f8, a, b);
    func_800FA92C(func_80129130.f8, a, b);
    func_800FAC74(func_80129258.f58, a, b);
    if (func_800FC164(a)) {
        D_800D7088 = 2;
    }
}
