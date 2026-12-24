// STATUS: MATCH
// DOES: [Animation] Loads a set of animations of which one is picked at random from a file.
// NAME: Anim::AnimMultiHolder::Load
// Anim::AnimMultiHolder::vf01: serialization. Base vf01 with a mapped Id temporary, then for old records reads a
// flag byte (newer formats), the child count (clamped to capacity) and creates each child from the archive.
struct Table;
extern Table* DAT_012779cc;
extern int DAT_012779c4;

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

void* Archive_CreateClassInstance(Stream* s, Ctx* c, int desc);   // 0x004b85c0

namespace Anim {
struct BlenderNodeBase {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x004b4880
  int field_4;
};

struct Slots {
  void* d[5];
  unsigned count;      // +0x1c
  unsigned capacity;   // +0x20
  void SetCount(unsigned n) { if (n <= capacity) count = n; }
};

struct AnimMultiHolder : BlenderNodeBase {
  Slots slots;         // +0x08
  char f24;            // +0x24
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 004a3500
void AnimMultiHolder::vf01(Stream* s, const Id& id, Ctx* c)
{
  unsigned n;
  BlenderNodeBase::vf01(s, Id(id, DAT_012779cc), c);
  if (c->count <= 0) {
    if ((id.v & 0xfff00000) >= 0x200000)
      s->Read(&f24, 1);
    s->Read(&n, 4);
    slots.SetCount(n);
    for (int i = 0; i < (int)slots.count; i++)
      slots.d[i] = Archive_CreateClassInstance(s, c, DAT_012779c4);
  }
}
}
