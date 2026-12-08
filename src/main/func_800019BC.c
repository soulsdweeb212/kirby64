#include "common.h"

typedef struct W
{
  s32 type;
  u8 pad4[8];
  struct W *next;
  u8 pad10[0xC];
  s32 unk1C;
  s32 unk20;
  s32 unk24;
  s32 unk28;
  s32 unk2C;
  s16 unk30;
  s16 unk32;
  s16 unk34;
  s16 unk36;
  u8 pad38[0x50 - 0x38];
  s32 unk50;
  u8 pad54[0x68 - 0x54];
  u32 *unk68;
  s32 unk6C;
  u8 pad70[4];
  s32 unk74;
  u8 pad78[8];
  s32 unk80;
} W;
extern W *D_80048B80;
extern W *D_80048B84;
extern W *D_80048B8C;
extern W *D_80048B94;
extern W *D_80048B9C;
extern W *D_80048BA4;
extern s32 D_80048C50[];
extern u32 D_80048C5C;
extern s32 D_80048C60;
extern s32 D_80048C80[];
extern s32 D_80048C88;
extern s32 D_80048C8C;
extern s32 D_80048C90;
extern s32 D_80048CD0;
extern s32 D_80048CD4;
void func_80000CE4(W *);
void func_80000F78(s32, s32, s32, s32, s32, s32, s32);
void func_80001774(s32);
void func_8000189C(W *);
void func_80001924(W *);
void func_8002D2F0(s32, s32, s32);
void func_80030020(void *, s32);
void func_80033B90(void *, s32);
void func_80038CA0(void);
s32 func_800019BC(W *a)
{
  s32 ret = 0;
  s32 pad1;
  s32 pad2;
  W *n;
  W *m;
  W *v1;
  W *nx;
  s32 i;
  switch (a->type)
  {
    case 1:
      if (a->unk68 != NULL)
      {
        *a->unk68 |= D_80048C5C;
        func_80030020(a->unk68, 4);
      }
      if (a->unk50 == -1)
      {
        a->unk50 = D_80048C8C + D_80048C88;
        func_80030020(&a->unk50, 4);
      }
      if (a->unk74 == 1)
      {
        func_80033B90(D_80048C80, 8);
      }
      func_8000189C(a);
      ret = 1;
      break;

    case 2:
      func_80038CA0();
      func_80001924(a);
      ret = 1;
      break;

    case 3:
      {
        W **pp = &D_80048B80;
        W **t = (W **) a->unk24;
        *t = *pp;
        *pp = (W *) t;
      }
      if (a->unk20 != 0)
      {
        func_8002D2F0(a->unk20, a->unk1C, 0);
      }
      break;

    case 4:
      func_80000F78(a->unk24, a->unk28, a->unk2C, a->unk30, a->unk32, a->unk34, a->unk36);
      if (a->unk20 != 0)
      {
        func_8002D2F0(a->unk20, a->unk1C, 0);
      }
      break;

    case 5:
      for (i = 0; i < 3; i++)
      {
        D_80048C50[i] = (&a->unk24)[i];
      }
      if (a->unk20 != 0)
      {
        func_8002D2F0(a->unk20, a->unk1C, 0);
      }
      break;

    case 6:
      v1 = NULL;
      if (D_80048B8C != NULL && D_80048B8C->type == 1 && D_80048B8C->unk80 == a->unk28)
      {
        v1 = D_80048B8C;
      }
      for (m = D_80048B94; m != NULL; m = m->next)
      {
        if (m->type == 1 && m->unk80 == a->unk28)
        {
          v1 = m;
        }
      }
      for (m = D_80048B84; m != NULL; m = m->next)
      {
        if (m->type == 1 && m->unk80 == a->unk28)
        {
          v1 = m;
        }
      }
      if (D_80048BA4 != NULL && D_80048BA4->type == 1 && D_80048B8C->unk80 == a->unk28)
      {
        v1 = D_80048BA4;
      }
      for (m = D_80048B9C; m != NULL; m = m->next)
      {
        if (m->type == 1 && m->unk80 == a->unk28)
        {
          v1 = m;
        }
      }
      if (v1 != NULL)
      {
        v1->unk1C = a->unk1C;
        v1->unk20 = a->unk20;
        v1->unk6C = a->unk24;
      }
      else
      {
        if (a->unk24 != 0)
        {
          func_80001774(a->unk24);
        }
        if (a->unk20 != 0)
        {
          func_8002D2F0(a->unk20, a->unk1C, 0);
        }
      }
      break;

    case 7:
      if (a->unk20 != 0)
      {
        func_8002D2F0(a->unk20, a->unk1C, 0);
      }
      break;

    case 8:
      D_80048C8C = a->unk24;
      D_80048C90 = a->unk28;
      if (a->unk20 != 0)
      {
        func_8002D2F0(a->unk20, a->unk1C, 0);
      }
      break;

    case 9:
      D_80048CD0 = 1;
      D_80048CD4 = a->unk24;
      if (a->unk20 != 0)
      {
        func_8002D2F0(a->unk20, a->unk1C, 0);
      }
      break;

    case 10:
      D_80048CD0 = 0;
      if (a->unk20 != 0)
      {
        func_8002D2F0(a->unk20, a->unk1C, 0);
      }
      break;

    case 11:
      n = D_80048B84;
      while (n != NULL)
      {
        if (n->type == 1 || n->type == 4)
        {
          nx = n->next;
          func_80000CE4(n);
          n = nx;
        }
        else
        {
          n = n->next;
        }
      }
      D_80048C60 = 0;
      if (a->unk20 != 0)
      {
        func_8002D2F0(a->unk20, a->unk1C, 0);
      }
      break;
  }
  return ret;
}
