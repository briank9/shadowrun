// STATUS: MATCH
// DOES: [Animation] Loads the parts of a chain of close combat strikes.
// NAME: sr::MeleeComboHolder::Load
struct Table;
extern Table* g_IdTable;   // 0x01959e5c
extern int g_ClassDesc;    // 0x01959e58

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
}

struct Slots {
  void* d[5];
  unsigned count;      // +0x1c
  unsigned capacity;   // +0x20
  void SetCount(unsigned n) { if (n <= capacity) count = n; }
};

namespace sr {
struct MeleeComboHolder : Anim::BlenderNodeBase {
  Slots slots;         // +0x08
  char f24;            // +0x24
  char f25;            // +0x25
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 008c09a0
void MeleeComboHolder::vf01(Stream* s, const Id& id, Ctx* c)
{
  unsigned n;
  Anim::BlenderNodeBase::vf01(s, Id(id, g_IdTable), c);
  if (c->count <= 0) {
    s->Read(&f24, 1);
    if ((id.v & 0xfff00000) >= 0x300000)
      s->Read(&f25, 1);
    s->Read(&n, 4);
    slots.SetCount(n);
    for (int i = 0; i < (int)slots.count; i++)
      slots.d[i] = Archive_CreateClassInstance(s, c, g_ClassDesc);
  }
}
}
