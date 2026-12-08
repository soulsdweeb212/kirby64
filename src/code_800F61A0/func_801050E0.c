#include "common.h"

typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3f;
typedef struct 
{
  Vec3f pos;
  f32 x0;
  f32 z0;
  f32 x1;
  f32 z1;
  f32 y0;
  f32 y1;
} Sub28;
typedef struct 
{
  f32 unk0;
  Vec3f pos;
  f32 h10;
  f32 h14;
  f32 h18;
  u8 pad1C[0xC];
  Sub28 s;
} A;
typedef struct 
{
  f32 unk0;
  f32 x0;
  f32 z0;
  f32 x1;
  f32 z1;
} G;
extern G D_8012BD00;
void func_80104FB8(A *);
void func_801050E0(A *a)
{
  Sub28 *s;
  Sub28 *new_var;
  new_var = &a->s;
  a->s.pos.x = a->pos.x;
  a->s.pos.y = a->pos.y + a->h10;
  a->s.pos.z = a->pos.z;
  a->s.y0 = a->pos.y + a->h14;
  a->s.y1 = a->pos.y + a->h18;
  func_80104FB8(a);
  s = new_var;
  s->x0 = s->pos.x + D_8012BD00.x0;
  s->z0 = s->pos.z + D_8012BD00.z0;
  s->x1 = s->pos.x + D_8012BD00.x1;
  s->z1 = s->pos.z + D_8012BD00.z1;
}
