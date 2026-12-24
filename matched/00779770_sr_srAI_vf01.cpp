// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Loads the settings of an AI from the game data: weapons, magic, tech, load-out preferences and dialogue.
// NAME: sr::srAI::Load
#define _SECURE_SCL 0
#include <vector>
struct Table;
extern Table* g_IdTable;   // 0x019541bc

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

struct Item { unsigned a, b; Item() : a(0), b(0) {} };
struct Deque8 { char pad[0x14]; void Deque8_PushBack(const Item& it); };   // 0x0051d060

typedef std::vector<Item> Vec;
struct WString { wchar_t* text; };
void Stream_ReadWString(Stream*, WString*);
struct Registry { void Table_AddRefEntry(unsigned); };
Registry* Global_GetDat01959DE8();
struct Range { float lo, hi; };
struct Params { Range range; float values[4]; int mode; };

namespace gaia {
struct MoverAI {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  char pad_4[0x304 - 4];
};
}

namespace sr {
struct srAI : gaia::MoverAI {
  unsigned slot;
  Item item308;
  char pad310[0x344 - 0x310];
  Vec links;
  char pad354[0x36c - 0x354];
  Item item36c, item374;
  char pad37c[0x390 - 0x37c];
  Range distance, distanceSquared;
  int f3a0;
  char pad3a4[0x3b0 - 0x3a4];
  Params a, b;
  Vec vec3e8;
  int f3f8;
  Deque8 items;
  Item item410, item418;
  char pad420[8];
  Vec vec428;
  WString name;
  int f43c;
  Item item440;
  char pad448[0x470 - 0x448];
  int f470, f474, f478, f47c, f480, f484, f488;
  virtual void vf01(Stream*, const Id&, Ctx*);
};

// FUNCTION: 00779770
void srAI::vf01(Stream* s, const Id& id, Ctx* c)
{
  gaia::MoverAI::vf01(s, Id(id, g_IdTable), c);
  if (c->count > 0) return;

  int n;
  s->Read(&n, 4);
  for (int i = 0; i < n; ++i) {
    __declspec(align(8)) Item it;
    s->Read(&it, 8);
    items.Deque8_PushBack(it);
  }
  s->Read(&n, 4);
  for (int i = 0; i < n; ++i) {
    __declspec(align(8)) Item it;
    s->Read(&it, 8);
    vec3e8.push_back(it);
  }
  s->Read(&item410, 8);
  if ((id.v & 0xfff00000) >= 0x200000)
    s->Read(&item418, 8);
  s->Read(&item440, 8);
  s->Read(&n, 4);
  for (int i = 0; i < n; ++i) {
    __declspec(align(8)) Item it;
    s->Read(&it, 8);
    vec428.push_back(it);
  }
  Stream_ReadWString(s, &name);
  if ((id.v & 0xfff00000) >= 0x300000) {
    s->Read(&n, 4);
    for (int i = 0; i < n; ++i) {
      __declspec(align(8)) Item it;
      s->Read(&it, 8);
      links.push_back(it);
    }
  } else {
    __declspec(align(8)) Item it;
    s->Read(&it, 8);
    links.push_back(it);
  }

  s->Read(&slot, 4);
  s->Read(&item308, 8);
  if (Global_GetDat01959DE8())
    Global_GetDat01959DE8()->Table_AddRefEntry(slot);
  s->Read(&f470, 4);
  s->Read(&f474, 4);
  s->Read(&f478, 4);
  s->Read(&f488, 4);
  s->Read(&a.range, 8);
  s->Read(&a.values, 16);
  s->Read(&a.mode, 4);
  s->Read(&b.range, 8);
  s->Read(&b.values, 16);
  s->Read(&b.mode, 4);
  s->Read(&item36c, 8);
  s->Read(&distance, 8);
  distanceSquared.lo = distance.lo * distance.lo;
  distanceSquared.hi = distance.hi * distance.hi;
  s->Read(&item374, 8);
  s->Read(&f3a0, 4);
  s->Read(&f47c, 4);
  s->Read(&f480, 4);
  s->Read(&f484, 4);
}
}
