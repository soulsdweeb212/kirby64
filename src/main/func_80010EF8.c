#include "common.h"

typedef struct 
{
  u8 p0[0x3C];
  f32 x;
  f32 y;
  f32 z;
} Cam;
typedef struct 
{
  u8 p0[0x3C];
  Cam *cam;
} CamObj;
typedef struct 
{
  u8 p0[0x1C];
  f32 x;
  f32 y;
  f32 z;
} DObj;
extern CamObj *D_8004A7C8;
extern f32 sqrtf(f32);
extern void func_80019C60(f32 (*)[4], void *);
void func_80010EF8(void *arg0, DObj *obj, s32 arg2)
{
  f32 m[4][4];
  f32 dx;
  f32 dy;
  f32 inv;
  f32 h;
  Cam *cam = D_8004A7C8->cam;
  dx = obj->x - cam->x;
  dy = obj->y - cam->y;
  h = sqrtf((dx * dx) + (dy * dy));
  m[0][3] = (m[1][3] = (m[2][3] = (m[2][0] = (m[2][1] = (m[0][2] = (m[1][2] = 0.0f))))));
  m[2][2] = (m[3][3] = 1.0f);
  if (h != 0.0f)
  {
    inv = 1.0f / h;
    dx *= inv;
    dy *= inv;
    m[0][0] = -dx;
    m[1][0] = dy;
    m[0][1] = -dy;
 m[1][1] = -dx; if (0) {
      m[0][1] = -dy;
    }
  }
  else
  {
    m[1][0] = (m[0][1] = 0.0f);
    m[0][0] = (m[1][1] = 1.0f);
  }
  if (arg2 != 0)
  {
    m[3][0] = obj->x;
    m[3][1] = obj->y;
    m[3][2] = obj->z;
  }
  else
  {
    m[3][0] = (m[3][1] = (m[3][2] = 0.0f));
  }
  func_80019C60(m, arg0);
}
