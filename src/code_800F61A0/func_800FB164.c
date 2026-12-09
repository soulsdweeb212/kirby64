#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    s32 unk0[6];
    Vec3f unk18;
    Vec3f unk24;
    s32 unk30[3];
} Cam;
typedef struct {
    u8 pad0[0x1E];
    u8 unk1E;
    u8 pad1F[0x3D];
    f32 unk5C;
} CamTarget;
typedef struct {
    u8 pad0[0x3C];
    u8 *unk3C;
} Unk799C;

f32 func_8001870C(f32, f32);
void func_80018DEC(Vec3f *, Vec3f *, Vec3f *);
void func_800191F8(Vec3f *, void *, f32);
extern u16 D_80048F20;
extern Unk799C *D_800D799C;
extern f32 D_8012881C;
extern f32 D_80128820;

extern s32 D_801292E0;
extern f32 D_801293AC;
extern f32 D_801293B0;
extern f32 D_801293B4;
extern f32 D_801293B8;
extern f32 D_801293BC;
extern f32 D_801293C0;
extern f32 D_801293C4;
extern f32 D_801293C8;
extern f32 D_801293CC;

void func_800FB164(Cam *arg0, CamTarget *arg1, Cam *arg2) {
    u8 *ptr;
    s32 dx;
    s32 dy;
    f32 acc;
    f32 m;
    f32 k;
    f32 a;
    Vec3f v;

    ptr = D_800D799C->unk3C;
    if (D_8012881C == D_801292E0) {
        *arg0 = *arg2;
    }
    D_801293B4 = 8.0f;
    D_801293B8 = 8.0f;
    D_801293CC = 8.0f;
    D_801293C4 = 4.0f;
    D_801293C8 = 4.0f;
    dx = 0;
    if (D_80048F20 & 0x100) {
        dx = 1;
    }
    if (D_80048F20 & 0x200) {
        dx--;
    }
    dy = 0;
    if (D_80048F20 & 0x800) {
        dy = 1;
    }
    if (D_80048F20 & 0x400) {
        dy--;
    }
    if (dx != 0 && arg1->unk1E != 0) {
        acc = D_801293C4;
        if (dx > 0) {
            if (D_801293BC < 0.0f) {
                acc *= D_801293CC;
            }
            D_801293BC += acc;
            if (D_801293B4 <= D_801293BC) {
                D_801293BC = D_801293B4;
            }
        } else {
            if (D_801293BC > 0.0f) {
                acc *= D_801293CC;
            }
            D_801293BC -= acc;
            if (D_801293BC <= -D_801293B4) {
                D_801293BC = -D_801293B4;
            }
        }
        D_801293AC += D_801293BC;
    } else if (D_801293AC > 0.0f) {
        D_801293BC -= D_801293C4;
        if (D_801293BC <= -1.0f) {
            D_801293BC = -1.0f;
        }
        D_801293AC += D_801293BC;
        if (D_801293AC <= 0.0f) {
            D_801293AC = 0.0f;
            D_801293BC = 0.0f;
        }
    } else if (D_801293AC < 0.0f) {
        D_801293BC += D_801293C4;
        if (1.0f <= D_801293BC) {
            D_801293BC = 1.0f;
        }
        D_801293AC += D_801293BC;
        if (0.0f <= D_801293AC) {
            D_801293AC = 0.0f;
            D_801293BC = 0.0f;
        }
    } else {
        D_801293AC = 0.0f;
        D_801293BC = 0.0f;
    }
    if (arg1->unk5C <= D_801293AC) {
        D_801293AC = arg1->unk5C;
    }
    if (D_801293AC <= -arg1->unk5C) {
        D_801293AC = -arg1->unk5C;
    }
    if (dy != 0 && arg1->unk1E != 0) {
        acc = D_801293C8;
        if (dy > 0) {
            if (D_801293C0 < 0.0f) {
                acc *= D_801293CC;
            }
            D_801293C0 += acc;
            if (D_801293B8 <= D_801293C0) {
                D_801293C0 = D_801293B8;
            }
        } else {
            if (D_801293C0 > 0.0f) {
                acc *= D_801293CC;
            }
            D_801293C0 -= acc;
            if (D_801293C0 <= -D_801293B8) {
                D_801293C0 = -D_801293B8;
            }
        }
        D_801293B0 += D_801293C0;
    } else if (D_801293B0 > 0.0f) {
        D_801293C0 -= D_801293C8;
        if (D_801293C0 <= -1.0f) {
            D_801293C0 = -1.0f;
        }
        D_801293B0 += D_801293C0;
        if (D_801293B0 <= 0.0f) {
            D_801293B0 = 0.0f;
            D_801293C0 = 0.0f;
        }
    } else if (D_801293B0 < 0.0f) {
        D_801293C0 += D_801293C8;
        if (1.0f <= D_801293C0) {
            D_801293C0 = 1.0f;
        }
        D_801293B0 += D_801293C0;
        if (0.0f <= D_801293B0) {
            D_801293B0 = 0.0f;
            D_801293C0 = 0.0f;
        }
    } else {
        D_801293B0 = 0.0f;
        D_801293C0 = 0.0f;
    }
    k = D_80128820;
    m = arg1->unk5C * k;
    if (m <= D_801293B0) {
        D_801293B0 = m;
    }
    m = -arg1->unk5C * k;
    if (D_801293B0 <= m) {
        D_801293B0 = m;
    }
    func_80018DEC(&v, &arg2->unk18, &arg2->unk24);
    m = func_8001870C(v.z, -v.x);
    k = 3.1415927f;
    m = m / k * 180.0f;
    a = m;
    if (m < 0.0f) {
        a = m + 360.0f;
    }
    a += 90.0f;
    v.z = 0.0f;
    v.x = -D_801293AC;
    v.y = D_801293B0;
    func_800191F8(&v, ptr + 0x54, a * k / 180.0f);
    arg0->unk24.x = arg2->unk24.x;
    arg0->unk24.y = arg2->unk24.y;
    arg0->unk24.z = arg2->unk24.z;
    arg0->unk18.x = arg2->unk18.x - v.x;
    arg0->unk18.y = arg2->unk18.y - v.y;
    arg0->unk18.z = arg2->unk18.z - v.z;
}
