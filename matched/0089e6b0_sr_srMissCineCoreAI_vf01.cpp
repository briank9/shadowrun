// STATUS: MATCH
// DOES: [AI] Loads the AI script of a mission or cut scene with the ids of its command lists.
// NAME: sr::srMissCineCoreAI::Load
struct Table;
extern Table* g_IdTable;   // 0x01959dd8

struct Id {
  unsigned v; unsigned pad;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct Item { unsigned a, b; Item() : a(0), b(0) {} };
struct Deque8 { void Deque8_PushBack(const Item& it); };   // 0x0051d060

namespace gaia {
struct MissCineCoreAI {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x005ba870
  char pad_4[0x37c];
};
}

namespace sr {
struct srMissCineCoreAI : gaia::MissCineCoreAI {
  Deque8 items;   // +0x380
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 0089e6b0
void srMissCineCoreAI::vf01(Stream* s, const Id& id, Ctx* c)
{
  gaia::MissCineCoreAI::vf01(s, Id(id, g_IdTable), c);
  if (c->count <= 0) {
    unsigned n = 0;
    s->Read(&n, 2);
    for (int i = 0; i < (unsigned short)n; i++) {
      __declspec(align(8)) Item it;
      s->Read(&it, 8);
      items.Deque8_PushBack(it);
    }
  }
}
}
