#include "common.h"

typedef struct Node
{
  u8 pad0[0x14];
  struct Node *next;
  u8 pad18[4];
  f32 f1C;
  f32 f20;
  f32 f24;
  u8 pad28[8];
  f32 f30;
  f32 f34;
  f32 f38;
  u8 pad3C[4];
  f32 f40;
  f32 f44;
  f32 f48;
  u8 *unk4C;
} Node;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V3;
void func_80030C10(f32 *);
void func_8001B4AC(f32 *, f32, f32, f32);
void func_8001B6E4(f32 *, f32, f32, f32);
void func_8001BBAC(f32 *, f32, f32, f32);
void func_800340D0(f32 *, f32 *, f32 *);
void func_80034C50(f32 *, f32 *, f32 *);
void func_800A0558(V3 *out, V3 *vec, Node *n)
{
  f32 m[16];
  f32 t[16];
  f32 fx;
  f32 fy;
  f32 sp6C;
  s32 i;
  f32 (*new_var)[16];
  u8 *p;
  f32 *v1;
  f32 *s1;
  f32 *s0;
  f32 *t0;
  func_80030C10(m);
  do
  {
    if (((n->f40 != 1.0f) || (n->f44 != 1.0f)) || (n->f48 != 1.0f))
    {
      func_8001B4AC(t, n->f40, n->f44, n->f48);
      func_800340D0(m, t, m);
    }
    if (((n->f30 != 0.0f) || (n->f34 != 0.0f)) || (n->f38 != 0.0f))
    {
      func_8001BBAC(t, n->f30, n->f34, n->f38);
      func_800340D0(m, t, m);
    }
    new_var = &t;
    if (((n->f1C != 0.0f) || (n->f20 != 0.0f)) || (n->f24 != 0.0f))
    {
      func_8001B6E4(*new_var, n->f1C, n->f20, n->f24);
      func_800340D0(m, *new_var, m);
    }
    if (n->unk4C != NULL)
    {
      s1 = NULL;
      s0 = NULL;
      t0 = NULL;
      v1 = (f32 *) (n->unk4C + 4);
      i = 0;
      p = n->unk4C;
      do
      {
        switch (*p)
        {
          case 0:
            break;
          case 1:
            s1 = v1;
            v1 += 4;
            break;
          case 2:
            s0 = v1;
            v1 += 5;
            break;
          case 3:
            t0 = v1;
            v1 += 4;
            break;
        }
        i++;
        p++;
      }
      while (i != 3);
      if ((t0 != NULL) && (((t0[1] != 1.0f) || (t0[2] != 1.0f)) || (t0[3] != 1.0f)))
      {
        func_8001B4AC(*new_var, t0[1], t0[2], t0[3]);
        func_800340D0(m, *new_var, m);
      }
      fx = 0.0f;
      if (!n)
      {
      }
      if ((s0 != NULL) && (((s0[2] != fx) || (s0[3] != fx)) || (s0[4] != fx)))
      {
        func_8001BBAC(*new_var, s0[2], s0[3], s0[4]);
        func_800340D0(m, *new_var, m);
      }
      if ((s1 != NULL) && (((s1[1] != fx) || (s1[2] != fx)) || (s1[3] != fx)))
      {
        func_8001B6E4(*new_var, s1[1], s1[2], s1[3]);
        func_800340D0(m, *new_var, m);
      }
    }
    n = n->next;
  }
  while (n != ((Node *) 1));
  out->x = m[12];
  out->y = m[13];
  out->z = m[14];
  fy = vec->y;
  fx = vec->x;
  sp6C = vec->z;
  func_80034C50(&m[0], &m[4], &m[8]);
  func_80034C50(&m[1], &m[5], &m[9]);
  func_80034C50(&m[2], &m[6], &m[10]);
  vec->x = (m[0] * fx + m[4] * fy) + m[8] * sp6C;
  vec->y = (m[1] * fx + m[5] * fy) + m[9] * sp6C;
  vec->z = (m[2] * fx + m[6] * fy) + m[10] * sp6C;
}
