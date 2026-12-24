// STATUS: MATCH
// DOES: [Particles] Loads the settings of an effect that starts within another effect.
// NAME: PixelStorm::SubEffect::Load
// PixelStorm::SubEffect::vf01: serialization. Maps the type id, runs the base vf01, then for old records
// reads four fields (chained Read), creates the object at +0x50 and the node ref at +0xc.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual Stream* Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* DAT_0194218c;
extern void* DAT_01941a54;
extern void* DAT_01942188;
void* __cdecl ClassFactory_CreateObject(Stream* s, Header* h, void* cls);
void* __cdecl Serial_CreateObjectFromClass(Stream* s, Header* h, int n, void* cls);
struct NodeRef { void* p; void Handle_AssignNodeRef(void* o); };

namespace PixelStorm {
struct Base {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0xc];
};
struct SubEffect : Base {
  NodeRef field_c;
  int field_10;
  int field_14;
  int field_18;
  int pad_1c;
  char field_20[0x30];
  void* field_50;
  void vf01(Stream* s, unsigned* id, Header* h);
};

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_0194218c); }

// FUNCTION: 006dab70
void SubEffect::vf01(Stream* s, unsigned* id, Header* h) {
  Base::vf01(s, MapId(id), h);
  if (h->version <= 0) {
    s->Read(&field_10, 4);
    s->Read(field_20, 0x30)->Read(&field_14, 4)->Read(&field_18, 4);
    field_50 = ClassFactory_CreateObject(s, h, DAT_01941a54);
    if (h->version <= 0)
      field_c.Handle_AssignNodeRef(Serial_CreateObjectFromClass(s, h, 4, DAT_01942188));
  }
}
}
