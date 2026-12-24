// STATUS: MATCH
// DOES: [Animation] Loads a blender that mixes several animations from a file.
// NAME: Anim::AnimBlender::Load
// Anim::AnimBlender::vf01: serialization (see sister 004ae6f0). Base vf01 with a mapped Id, then two Vec3s
// (the second only in newer versions, else a copy), the child count (clamped) and the children; tracks the
// per-axis min (+0x6c) and max (+0x78) of the children's positions and a flag byte at +0x34.
struct Table;
extern Table* DAT_012779e8;
extern Table* DAT_01277a54;
extern int DAT_012779e0;

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct TypeInfo { bool IsA(Table* t); };   // 0x488ca0
struct Obj { int f0; TypeInfo* type; char pad8[0xc]; char f14; char pad15[0x1f]; char f34; };
struct Child { int f0; int f4; Obj* obj; Vec3 pos; };

void* Archive_CreateClassInstance(Stream* s, Ctx* c, int desc);   // 0x004b85c0

namespace Anim {
struct BlenderNodeBase {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x004b4880
  int field_4;
};

struct Slots {
  Child* d[9];
  unsigned count;      // +0x2c
  unsigned capacity;   // +0x30
  void SetCount(unsigned n) { if (n <= capacity) count = n; }
};

struct AnimBlender : BlenderNodeBase {
  Slots slots;         // +0x08
  char flag;           // +0x34
  char pad35[0x54 - 0x35];
  Vec3 a;              // +0x54
  Vec3 b;              // +0x60
  Vec3 mn;             // +0x6c
  Vec3 mx;             // +0x78
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 004a9ec0
void AnimBlender::vf01(Stream* s, const Id& id, Ctx* c)
{
  unsigned n;
  BlenderNodeBase::vf01(s, Id(id, DAT_012779e8), c);
  if (c->count <= 0) {
    s->Read(&a, 0xc);
    if ((id.v & 0xfff00000) >= 0x200000)
      s->Read(&b, 0xc);
    else
      b = a;
    s->Read(&n, 4);
    slots.SetCount(n);
    for (int i = 0; i < (int)slots.count; i++) {
      Child* ch = (Child*)Archive_CreateClassInstance(s, c, DAT_012779e0);
      float x = ch->pos.x;
      float y = ch->pos.y;
      float z = ch->pos.z;
      slots.d[i] = ch;
      if (x < mn.x) mn.x = x;
      if (y < mn.y) mn.y = y;
      if (z < mn.z) mn.z = z;
      if (x > mx.x) mx.x = x;
      if (y > mx.y) mx.y = y;
      if (z > mx.z) mx.z = z;
      Obj* o = ch->obj;
      if (o) {
        if (o->type->IsA(DAT_01277a54)) {
          if (i == 0) flag = o->f14;
        } else if (o->type->IsA(DAT_012779e8)) {
          if (i == 0) flag = o->f34;
          o->f34 = 0;
        }
      }
    }
  }
}
}
