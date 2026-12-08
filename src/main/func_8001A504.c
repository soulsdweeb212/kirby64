#include "common.h"

typedef struct
{
    u8 col[3];
    s8 pad1;
    u8 colc[3];
    s8 pad2;
    s8 dir[3];
    s8 pad3;
    s32 pad4;
} Light_t;
typedef struct
{
    Light_t l[2];
} LookAt;
f32 sqrtf(f32);

#define MIN(a, b) (((a) < (b)) ? (a) : (b))
#define FTOFRAC8(x) ((s32) MIN(((x) * 128.0f), 127.0f) & 0xFF)

void func_8001A504(f32 mf[4][4], LookAt *l, f32 xEye, f32 yEye, f32 zEye, f32 xAt, f32 yAt, f32 zAt, f32 xUp, f32 yUp, f32 zUp)
{
    f32 len, xLook, yLook, zLook, xRight, yRight, zRight;

    xLook = xAt - xEye;
    yLook = yAt - yEye;
    zLook = zAt - zEye;

    len = -1.0f / sqrtf(xLook * xLook + yLook * yLook + zLook * zLook);
    xLook *= len;
    yLook *= len;
    zLook *= len;

    xRight = yUp * zLook - zUp * yLook;
    yRight = zUp * xLook - xUp * zLook;
    zRight = xUp * yLook - yUp * xLook;
    len = 1.0f / sqrtf(xRight * xRight + yRight * yRight + zRight * zRight);
    xRight *= len;
    yRight *= len;
    zRight *= len;

    xUp = yLook * zRight - zLook * yRight;
    yUp = zLook * xRight - xLook * zRight;
    zUp = xLook * yRight - yLook * xRight;
    len = 1.0f / sqrtf(xUp * xUp + yUp * yUp + zUp * zUp);
    xUp *= len;
    yUp *= len;
    zUp *= len;

    l->l[0].dir[0] = FTOFRAC8(xRight);
    l->l[0].dir[1] = FTOFRAC8(yRight);
    l->l[0].dir[2] = FTOFRAC8(zRight);
    l->l[1].dir[0] = FTOFRAC8(xUp);
    l->l[1].dir[1] = FTOFRAC8(yUp);
    l->l[1].dir[2] = FTOFRAC8(zUp);

    l->l[0].col[0] = 0x00;
    l->l[0].col[1] = 0x00;
    l->l[0].col[2] = 0x00;
    l->l[0].pad1 = 0x00;
    l->l[0].colc[0] = 0x00;
    l->l[0].colc[1] = 0x00;
    l->l[0].colc[2] = 0x00;
    l->l[0].pad2 = 0x00;
    l->l[1].col[0] = 0x00;
    l->l[1].col[1] = 0x80;
    l->l[1].col[2] = 0x00;
    l->l[1].pad1 = 0x00;
    l->l[1].colc[0] = 0x00;
    l->l[1].colc[1] = 0x80;
    l->l[1].colc[2] = 0x00;
    l->l[1].pad2 = 0x00;

    mf[0][0] = xRight;
    mf[1][0] = yRight;
    mf[2][0] = zRight;
    mf[3][0] = -(xEye * xRight + yEye * yRight + zEye * zRight);

    mf[0][1] = xUp;
    mf[1][1] = yUp;
    mf[2][1] = zUp;
    mf[3][1] = -(xEye * xUp + yEye * yUp + zEye * zUp);

    mf[0][2] = xLook;
    mf[1][2] = yLook;
    mf[2][2] = zLook;
    mf[3][2] = -(xEye * xLook + yEye * yLook + zEye * zLook);

    mf[0][3] = 0.0f;
    mf[1][3] = 0.0f;
    mf[2][3] = 0.0f;
    mf[3][3] = 1.0f;
}
