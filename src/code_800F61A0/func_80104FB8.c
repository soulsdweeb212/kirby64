#include "common.h"

typedef struct {
    char q[0xC];
    f32 fC;
    f32 f10;
    f32 f14;
} Sub;
typedef struct {
    char p[0x10];
    Sub sub;
} In;
typedef struct {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
} G;
G func_8012BD00;
extern f32 D_80128A7C;
extern f32 func_80035810(f32);
extern f32 func_8002D6E0(f32);
void func_80104FB8(In *arg0) {
    Sub *p = &arg0->sub;
    f32 c;
    f32 s;
    f32 k;
    k = arg0->sub.f14;
    s = func_80035810(k);
    k = arg0->sub.f14;
    c = func_8002D6E0(k);
    func_8012BD00.f4 = p->fC * c;
    func_8012BD00.f8 = p->fC * s;
    func_8012BD00.fC = p->f10 * c;
    func_8012BD00.f10 = p->f10 * s;
    if (p->fC > 0.0f) {
        func_8012BD00.f14 = c;
        func_8012BD00.f18 = s;
    } else {
        func_8012BD00.f14 = -c;
        func_8012BD00.f18 = -s;
    }
    k = D_80128A7C;
    func_8012BD00.f1C = -func_8012BD00.f14;
    func_8012BD00.f20 = -func_8012BD00.f18;
    func_8012BD00.f24 = (func_8012BD00.f14 * k) + func_8012BD00.f4;
    func_8012BD00.f28 = (func_8012BD00.f18 * k) + func_8012BD00.f8;
    func_8012BD00.f2C = (func_8012BD00.f1C * k) + func_8012BD00.fC;
    func_8012BD00.f30 = (func_8012BD00.f20 * k) + func_8012BD00.f10;
}
