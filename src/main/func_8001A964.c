#include "common.h"

typedef struct { f32 x, y, z; } V3;
void func_800191F8(V3 *, V3 *, f32);
f32 sqrtf(f32);

#define FTOFRAC8(x) ((s32)(((x) * 128.0f < 127.0f) ? (x) * 128.0f : 127.0f) & 0xFF)

void func_8001A964(f32 mf[4][4], u8 *l, f32 xEye, f32 yEye, f32 zEye, f32 xAt, f32 yAt, f32 zAt, f32 roll, f32 xUp, f32 yUp, f32 zUp) {
    f32 len;
    V3 look;
    V3 right;

    look.x = xAt - xEye;
    look.y = yAt - yEye;
    look.z = zAt - zEye;
    len = -1.0f / sqrtf(look.x * look.x + look.y * look.y + look.z * look.z);
    look.x *= len;
    look.y *= len;
    look.z *= len;
    right.x = yUp * look.z - zUp * look.y;
    right.y = zUp * look.x - xUp * look.z;
    right.z = xUp * look.y - yUp * look.x;
    len = 1.0f / sqrtf(right.x * right.x + right.y * right.y + right.z * right.z);
    right.x *= len;
    right.y *= len;
    right.z *= len;
    func_800191F8(&right, &look, roll);
    xUp = look.y * right.z - look.z * right.y;
    yUp = look.z * right.x - look.x * right.z;
    zUp = look.x * right.y - look.y * right.x;
    len = 1.0f / sqrtf(xUp * xUp + yUp * yUp + zUp * zUp);
    xUp *= len;
    yUp *= len;
    zUp *= len;
    l[8] = FTOFRAC8(right.x);
    l[9] = FTOFRAC8(right.y);
    l[10] = FTOFRAC8(right.z);
    l[24] = FTOFRAC8(xUp);
    l[25] = FTOFRAC8(yUp);
    l[26] = FTOFRAC8(zUp);
    l[0] = 0;
    l[1] = 0;
    l[2] = 0;
    l[3] = 0;
    l[4] = 0;
    l[5] = 0;
    l[6] = 0;
    l[7] = 0;
    l[16] = 0;
    l[17] = 0x80;
    l[18] = 0;
    l[19] = 0;
    l[20] = 0;
    l[21] = 0x80;
    l[22] = 0;
    l[23] = 0;
    mf[0][0] = right.x;
    mf[1][0] = right.y;
    mf[2][0] = right.z;
    mf[3][0] = -(xEye * right.x + yEye * right.y + zEye * right.z);
    mf[0][1] = xUp;
    mf[1][1] = yUp;
    mf[2][1] = zUp;
    mf[3][1] = -(xEye * xUp + yEye * yUp + zEye * zUp);
    mf[0][2] = look.x;
    mf[1][2] = look.y;
    mf[2][2] = look.z;
    mf[3][2] = -(xEye * look.x + yEye * look.y + zEye * look.z);
    mf[0][3] = 0.0f;
    mf[1][3] = 0.0f;
    mf[2][3] = 0.0f;
    mf[3][3] = 1.0f;
}
