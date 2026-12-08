#include "common.h"

typedef struct Obj4C { u8 pad0[0x2A]; u16 refCount; } Obj4C;
typedef struct Parent { u8 pad0[4]; u16 id; u8 pad6[0x46]; Obj4C *unk4C; } Parent;
typedef struct Node {
  struct Node *next; u16 id; u16 flags; u8 kind; u8 pad9; u8 unkA; u8 unkB; u8 unkC; u8 padD[3];
  u16 unk10; u16 unk12; u16 unk14; u16 unk16; s32 unk18; u16 unk1C; u16 unk1E; u16 pad20; u16 unk22;
  f32 unk24; f32 unk28; f32 unk2C; f32 unk30; f32 unk34; f32 unk38; f32 unk3C; f32 unk40; f32 unk44;
  u8 pad48[4]; u8 unk4C; u8 unk4D; u8 unk4E; u8 unk4F; u8 pad50[4]; u8 unk54; u8 unk55; u8 unk56; u8 unk57;
  u8 pad58[4]; Parent *parent; Obj4C *unk60;
} Node;
extern u16 D_800BE3E8;
extern Node *D_800D69C0;
extern Node *D_800D69C8[];
extern u16 D_800D6AE0;
extern u16 D_800D6AE6;
Node *func_8009BA74(Node **list, s32 kind, s32 flags, u16 arg3, s32 arg4, s32 arg5, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i, s32 arg15, Parent *parent)
{
  Node *node;
  node = D_800D69C0;
  if (node == NULL) {
    return NULL;
  }
  D_800D6AE0++;
  if (D_800D6AE6 < D_800D6AE0) {
    D_800D6AE6 = D_800D6AE0;
  }
  if (parent != NULL) {
    node->id = parent->id;
  } else {
    node->id = ++D_800BE3E8;
  }
  if (parent != NULL) {
    node->unk60 = parent->unk4C;
    if (node->unk60 != NULL) {
      node->unk60->refCount++;
    }
  } else {
    node->unk60 = NULL;
  }
  D_800D69C0 = node->next;
  if (list == NULL) {
    node->next = D_800D69C8[kind >> 3];
    D_800D69C8[kind >> 3] = node;
  } else {
    node->next = *list;
    *list = node;
  }
  node->kind = kind;
  node->flags = flags;
  node->unkA = arg3;
  node->unk24 = a;
  node->unk28 = b;
  node->unk2C = c;
  node->unk30 = d;
  node->unk34 = e;
  node->unk38 = f;
  node->unk44 = g;
  node->unk3C = h;
  node->unk40 = i;
  node->unk22 = arg5 + 1;
  node->unk1C = node->unk1E = 0;
  node->unk18 = arg4;
  if (arg15 != 0) {
    node->flags |= 0x10;
  }
  if (arg4 != 0) {
    node->unk10 = 1;
  } else {
    node->unk10 = 0;
  }
  node->unk4C = node->unk4D = node->unk4E = node->unk4F = node->unkC = 0xFF;
  node->unk54 = node->unk55 = node->unk56 = node->unk57 = node->unkB = 0;
  node->unk57 = 0;
  node->unk12 = node->unk14 = node->unk16 = 0;
  node->parent = parent;
  return node;
}
