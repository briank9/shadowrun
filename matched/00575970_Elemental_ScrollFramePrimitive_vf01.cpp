// STATUS: 99.4% only the stack slot of the empty Finder differs (ours h slot +0xc, original id slot +8)
// Elemental::ScrollFramePrimitive::vf01: serialization. Maps the type id through the binary table, runs the base
// FramePrimitive::vf01, then for old records (h->version <= 0) reads the scroll fields.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(int key, void* table); };
extern void* DAT_01279ba4;

inline int MapId(int id) { Finder f; return f.Table_FindIndexBinary(id, DAT_01279ba4); }

namespace Elemental {
struct FramePrimitive {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x150];
};
struct ScrollFramePrimitive : FramePrimitive {
  int field_150;
  int field_154;
  int field_158;
  float field_15c;
  __int64 field_160;
  int field_168;
  void vf01(Stream* s, int id, Header* h);
};

// FUNCTION: 00575970
void ScrollFramePrimitive::vf01(Stream* s, int id, Header* h) {
  FramePrimitive::vf01(s, MapId(id), h);
  if (h->version <= 0) {
    int t;
    s->Read(&t, 4);
    field_150 = t;
    s->Read(&t, 4);
    field_154 = t;
    s->Read(&field_158, 4);
    s->Read(&field_160, 8);
    s->Read(&field_168, 4);
    field_15c = 0.0f;
  }
}
}
